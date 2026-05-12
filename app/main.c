#include "../include/shape.h"
#include "../include/vector.h"
#include <stdlib.h>

int main(void)
{
    Shape_t* v1 = (Shape_t*)Vector_new(1, 2);
    Shape_t* v2 = (Shape_t*)Vector_new(-1, 3);

    Shape_print(v1);
    Shape_print(v2);

    Shape_t* v3 = Shape_add(v1, v2);
    Shape_print(v3);

    Shape_free(v1);
    Shape_free(v2);
    Shape_free(v3);

    return EXIT_SUCCESS;
}
