#include <assert.h>
#include "dynamic_array.h"

int main(void) {
    dynamic_array arr;
    dynamic_array_init(&arr);

    // Push 6 elements (triggers realloc: 4 -> 8)
    for (int i = 0; i < 6; i++)
        dynamic_array_push(&arr, i * 10);

    assert(dynamic_array_size(&arr) == 6);
    printf("Size: %zu\n", dynamic_array_size(&arr));

    // Get by index
    assert(dynamic_array_get(&arr, 0) == 0);
    assert(dynamic_array_get(&arr, 5) == 50);
    printf("get(0)=%d, get(5)=%d\n",
           dynamic_array_get(&arr, 0),
           dynamic_array_get(&arr, 5));

    // Get out of bounds (should return -1)
    assert(dynamic_array_get(&arr, 99) == -1);

    // Set at index
    dynamic_array_set(&arr, 2, 999);
    assert(dynamic_array_get(&arr, 2) == 999);
    printf("set(2, 999) -> get(2)=%d\n", dynamic_array_get(&arr, 2));

    // Set out of bounds (should not crash)
    dynamic_array_set(&arr, 99, 0);

    // Remove at index 1 (value 10 shifts down)
    dynamic_array_remove(&arr, 1);
    assert(dynamic_array_size(&arr) == 5);
    assert(dynamic_array_get(&arr, 1) == 20); // 20 shifted to index 1
    printf("After remove(1): size=%zu, get(1)=%d\n",
           dynamic_array_size(&arr),
           dynamic_array_get(&arr, 1));

    // Remove out of bounds (should not crash)
    dynamic_array_remove(&arr, 99);

    // Print array
    printf("Final: [");
    for (size_t i = 0; i < dynamic_array_size(&arr); i++)
        printf("%d%s", dynamic_array_get(&arr, i),
               i + 1 < dynamic_array_size(&arr) ? ", " : "");
    printf("]\n");

    free_array(&arr);
    printf("OK\n");
    return 0;
}
