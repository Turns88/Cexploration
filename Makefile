CC= gcc
CFLAGS =  -Wall
DEPS = stdio.h shapes.h unity.h unity_internals.h

all: main.c shapes.c
	$(CC) -o shapeExample main.c shapes.c $(CFLAGS)
test: main.c shapes.c unity.c test.c
	$(CC) $(CFLAGS) shapes.c unity.c test.c -o test_shapes

clean:
	rm -f shapeExample *.o

