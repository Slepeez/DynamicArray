#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H
#include <stdio.h>
#include <stdlib.h>
typedef struct {
  int *data;
  size_t length;
  size_t capacity;
} dynamic_array;
void init(dynamic_array *arr);
void push(dynamic_array *arr, int value);
void remove(dynamic_array *arr, int value);
int get(dynamic_array *arr, size_t index);
void set(dynamic_array *arr, size_t index, size_t value);
size_t size(dynamic_array *arr);
void free_array(dynamic_array *arr);
#endif // DYNAMIC_ARRAY_H
