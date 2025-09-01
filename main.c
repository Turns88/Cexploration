#include <stdio.h>
#include "shapes.h"

int main(){

    struct shape square = {
        .type = SHAPE_SQUARE,
        .Width = 5,
        .Length =5
    };

    struct shape rectangle = {
        .type = SHAPE_RECTANGLE,
        .Width = 5,
        .Length = 10
    };

    square.Area = calculateShapeArea(square);
    rectangle.Area = calculateShapeArea(rectangle);

    struct shape myShapes[] = {square,rectangle};

    for (int i=0; i<2; i++) {
        printf("Length: %d, Width: %d, Area: %d\n" , myShapes[i].Length, myShapes[i].Width, myShapes[i].Area);
    }

    return 0;
}



