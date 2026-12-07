#include "dynamic_array.h"

void dynamic_array_init(dynamic_array *arr) {
  arr->data = malloc(4 * sizeof(int));
  arr->size = 0;
  arr->capacity = 4;
}
