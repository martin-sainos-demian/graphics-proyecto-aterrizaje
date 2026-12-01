#include "entity.h"

#include "../game/game.h"

Entity::Entity () { }

Entity::Entity (Game *game) {
    this->game = game;
}

void Entity::setupSkeletonR() {
    skeletonR.lines.n = skeleton.lines.n;
    skeletonR.lines.l = skeleton.lines.l;
    skeletonR.nodes.n = skeleton.nodes.n;

    skeletonR.nodes.v = (Vertex*) malloc(sizeof(Vertex) * skeleton.nodes.n);

        // find centre
    double x_max = 0;
    double y_max = 0;
    Vertex v;

    for (int i = 0; i < skeleton.nodes.n; i++) {
        v = skeleton.nodes.v[i];
        if (x_max < v.x)
            x_max = v.x;
        if (y_max < v.y)
            y_max = v.y;
    }

    centre = { x_max / 2, y_max / 2 };
    centre_minus = {-centre.x, -centre.y};
}

void Entity::tick(){
    
        // angle restrictions
    while (angle >= 360)
        angle -= 360;
    while (angle < 0)
        angle += 360;

        // calculate trigonometry
    double s = std::sin((PI / 180) * angle);
    double c = std::cos((PI / 180) * angle);
    
    matrix_r = {
        {c, -s},
        {s, c}
    };

        // calculate render skeleton
    for(int i = 0; i < skeleton.nodes.n; i++){
        skeletonR.nodes.v[i] = transpose(skeleton.nodes.v[i], centre_minus);
        skeletonR.nodes.v[i] = dot(skeletonR.nodes.v[i], matrix_r);
        skeletonR.nodes.v[i] = transpose(skeletonR.nodes.v[i], centre);
        skeletonR.nodes.v[i] = transpose(skeletonR.nodes.v[i], trans);
    }
}

void Entity::render() {
    game->g.renderSkeleton(&skeletonR);
}