#include "../include/shape.h"

void Shape_print(const Shape_t* self) { self->vtable->print(self); }

Shape_t* Shape_add(const Shape_t* self, const Shape_t* other) { return self->vtable->add(self, other); }

void Shape_free(Shape_t* self) { self->vtable->free(self); }
