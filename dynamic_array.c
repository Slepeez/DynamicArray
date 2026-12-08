#include "dynamic_array.h"
#include <stdint.h>

void dynamic_array_init(dynamic_array *arr) {
  arr->data = malloc(4 * sizeof(int));
  arr->size = 0;
  arr->capacity = 4;
}
static bool dynamic_array_resize(dynamic_array *arr) {
  if (arr->capacity == SIZE_MAX / (2 * sizeof(int))) {
    return false; // Prevent overflow
  }
  size_t new_capacity = arr->capacity * 2;
  int *temp = realloc(arr->data, new_capacity * sizeof(int));
  if (temp == NULL) {
    return false;
  }
  arr->data = temp;
  arr->capacity = new_capacity;
  return true;
}
void dynamic_array_push(dynamic_array *arr, int value) {
  if (arr->size >= arr->capacity) {
    if (!dynamic_array_resize(arr)) {
      return; // Failed to resize
    }
  }
  arr->data[arr->size++] = value;
}
void dynamic_array_remove(dynamic_array *arr, size_t value) {
  if (value >= arr->size) {
    return; // Index out of bounds
  }
  memmove(&arr->data[value], &arr->data[value + 1],
          (arr->size - value - 1) * sizeof(int));
  arr->size--;
}
void dynamic_array_set(dynamic_array *arr, size_t index, int value) {
  if (index >= arr->size) {
    return; // Index out of bounds
  }
  arr->data[index] = value;
}
int dynamic_array_get(dynamic_array *arr, size_t index) {
  if (index >= arr->size) {
    fprintf(stderr, "Index out of bounds\n");
    abort();
  }
  return arr->data[index];
}
size_t dynamic_array_size(dynamic_array *arr) { return arr->size; }
void free_array(dynamic_array *arr) {
  free(arr->data);
  arr->data = NULL;
  arr->size = 0;
  arr->capacity = 0;
}
