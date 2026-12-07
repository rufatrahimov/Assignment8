
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>

// Returns the byte at the specified index (0-3)
uint8_t get_byte_at(uint32_t value, size_t byte_index)
{
    // Check if the byte index is out of range
    if (byte_index >= 4)
    {
        return 0;
    }

    // Cast the address of value to a byte pointer
    uint8_t *ptr = (uint8_t *)&value;

    // Return the byte at the specified index
    return *(ptr + byte_index);
}

// Sets the byte at the specified index (0-3)
uint32_t set_byte_at(uint32_t value, size_t byte_index, uint8_t byte_val)
{
    // Check if the byte index is out of range
    if (byte_index >= 4)
    {
        return 0;
    }

    // Cast the address of value to a byte pointer
    uint8_t *ptr = (uint8_t *)&value;

    // Change the byte at the specified index
    *(ptr + byte_index) = byte_val;

    // Return the modified 32-bit value
    return value;
}

int main(void)
{
    uint32_t value = 0x12345678;

    // Test get_byte_at()
    printf("Original value: 0x%08X\n", value);

    printf("Byte at index 0: 0x%02X\n", get_byte_at(value, 0));
    printf("Byte at index 1: 0x%02X\n", get_byte_at(value, 1));
    printf("Byte at index 2: 0x%02X\n", get_byte_at(value, 2));
    printf("Byte at index 3: 0x%02X\n", get_byte_at(value, 3));

    // Test set_byte_at()
    uint32_t modified = set_byte_at(value, 1, 0xAA);

    printf("\nModified value: 0x%08X\n", modified);

    // Test out-of-range indexes
    printf("\nOut of range get: 0x%02X\n", get_byte_at(value, 4));
    printf("Out of range set: 0x%08X\n", set_byte_at(value, 4, 0xFF));

    return 0;
}
