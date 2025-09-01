#ifndef SHAPES_H
#define SHAPES_H

#define PI 3.14

enum shapes {
        SHAPE_SQUARE,
        SHAPE_RECTANGLE,
        SHAPE_CIRCLE,
        SHAPE_TRIANGLE
    };


struct shape {
    enum shapes type;
    int Length;
    int Width;
    double Area;
    };


double calculateShapeArea(struct shape s);

#endif 
