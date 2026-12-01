#include "ship.h"
#include "entity.h"

Ship:: Ship () { }

Ship::Ship (Game *game) : Entity (game) {
    skeleton = {
        {SHIP_V_N, temp_v}
        , {SHIP_L_N, temp_l}
    };
}

void Ship::tick() {

}