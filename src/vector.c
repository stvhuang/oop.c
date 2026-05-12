#include "../include/vector.h"
#include "../include/shape.h"

#include <stdio.h>
#include <stdlib.h>

struct Vector_t {
    Shape_t base;
    int64_t x1;
    int64_t x2;
};

static void vectorPrint(const Shape_t* self)
{
    const Vector_t* v = (const Vector_t*)self;
    printf("Vector(%lld, %lld)\n", (long long)v->x1, (long long)v->x2);
}

static Shape_t* vectorAdd(const Shape_t* self, const Shape_t* other)
{
    const Vector_t* a = (const Vector_t*)self;
    const Vector_t* b = (const Vector_t*)other;

    return (Shape_t*)Vector_new(a->x1 + b->x1, a->x2 + b->x2);
}

static void vectorFree(Shape_t* self) { free(self); }

static const ShapeVTable_t VECTOR_VTABLE = {
    .print = vectorPrint,
    .add = vectorAdd,
    .free = vectorFree,
};

Vector_t* Vector_new(int64_t x1, int64_t x2)
{
    Vector_t* ret = malloc(sizeof(*ret));
    if (ret == NULL) {
        return NULL;
    }

    ret->base.vtable = &VECTOR_VTABLE;
    ret->x1 = x1;
    ret->x2 = x2;

    return ret;
}
