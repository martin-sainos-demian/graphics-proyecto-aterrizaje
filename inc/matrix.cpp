#include "matrix.h"

Vertex dot(Vertex v, Matrix2 m) {
    return {
        v.x * m.v_0.x + v.y * m.v_0.y,
        v.x * m.v_1.x + v.y * m.v_1.y
    };
}

Vertex transpose(Vertex v, Vertex t) {
    return {
        v.x + t.x,
        v.y + t.y
    };
}
