#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
  int *data;
  size_t size;
  size_t capacity;
} dynamic_array;
void dynamic_array_init(dynamic_array *arr);
static bool dynamic_array_resize(dynamic_array *arr);
void dynamic_array_push(dynamic_array *arr, int value);
void dynamic_array_remove(dynamic_array *arr, size_t index);
int dynamic_array_get(dynamic_array *arr, size_t index);
void dynamic_array_set(dynamic_array *arr, size_t index, int value);
size_t dynamic_array_size(dynamic_array *arr);
void free_array(dynamic_array *arr);
#endif // DYNAMIC_ARRAY_H
