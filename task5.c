
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stddef.h>

// Simulates calloc using malloc and zero-initialization
void *my_calloc(size_t count, size_t size)
{
    // Check for zero values
    if (count == 0 || size == 0)
    {
        return NULL;
    }

    // Check for size_t multiplication overflow
    if (count > SIZE_MAX / size)
    {
        return NULL;
    }

    // Calculate the total memory size
    size_t total_size = count * size;

    // Allocate memory using malloc
    void *ptr = malloc(total_size);

    // Check if memory allocation failed
    if (ptr == NULL)
    {
        return NULL;
    }

    // Initialize all allocated bytes to zero
    unsigned char *byte_ptr = (unsigned char *)ptr;

    for (size_t i = 0; i < total_size; i++)
    {
        byte_ptr[i] = 0;
    }

    // Return the allocated memory
    return ptr;
}

int main(void)
{
    // Allocate memory for 5 integers
    int *arr = (int *)my_calloc(5, sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Print the initialized array
    printf("Array elements:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    // Test zero count
    if (my_calloc(0, sizeof(int)) == NULL)
    {
        printf("Zero count test: NULL\n");
    }

    // Test zero size
    if (my_calloc(5, 0) == NULL)
    {
        printf("Zero size test: NULL\n");
    }

    // Test multiplication overflow
    if (my_calloc(SIZE_MAX, 2) == NULL)
    {
        printf("Overflow test: NULL\n");
    }

    // Free allocated memory
    free(arr);

    return 0;
}
