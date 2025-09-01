#include "shapes.h"

double coefficientLUT[] = {1.0,1.0,PI,2.0};

double calculateShapeArea(struct shape s) {
    return coefficientLUT[s.type] * s.Length * s.Width;
    }


