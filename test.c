#include "unity.h"
#include "shapes.h"

void setUp(void){};
void tearDown(void){};

void test_AreaOfSquare(void) {

    struct shape square = {
        .type = SHAPE_SQUARE,
        .Width = 5,
        .Length =5
    };
    square.Area = calculateShapeArea(square);
    TEST_ASSERT(square.Area == 25.0);

}
void test_AreaOfRectangle(void) {

    struct shape rectangle = {
        .type = SHAPE_RECTANGLE,
        .Width = 5,
        .Length = 10
    };
    rectangle.Area = calculateShapeArea(rectangle);
    
    TEST_ASSERT(rectangle.Area == 50.0);
}
void test_AreaOfCircle(void) {
    struct shape circle = {
        .type = SHAPE_CIRCLE,
        .Width = 5,
        .Length = 5
    };
    circle.Area = calculateShapeArea(circle);
    TEST_ASSERT(circle.Area == 78.5);
}
int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_AreaOfSquare);
    RUN_TEST(test_AreaOfRectangle);
    RUN_TEST(test_AreaOfCircle);
    return UNITY_END();
}
