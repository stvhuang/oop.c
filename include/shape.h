#ifndef SHAPE_H
#define SHAPE_H

typedef struct Shape_t Shape_t;

typedef struct {
    void (*print)(const Shape_t* self);
    Shape_t* (*add)(const Shape_t* self, const Shape_t* other);
    void (*free)(Shape_t* self);
} ShapeVTable_t;

struct Shape_t {
    const ShapeVTable_t* vtable;
};

void Shape_print(const Shape_t* self);
Shape_t* Shape_add(const Shape_t* self, const Shape_t* other);
void Shape_free(Shape_t* self);

#endif
