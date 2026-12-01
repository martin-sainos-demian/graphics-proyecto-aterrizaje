#ifndef MATRIX_H_	// include guard
#define MATRIX_H_

#include <cmath>
#include "graphics.h"

#define PI 3.14159265358979323846

typedef struct {
    Vertex v_0;
    Vertex v_1;
} Matrix2;

Vertex dot(Vertex v, Matrix2 m);
Vertex transpose(Vertex v, Vertex t);

#endif  // MATRIX_H_