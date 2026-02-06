#include <stdio.h>

int main() {
   
    int arr[] = {10, 20, 30, 40, 50};
    
    int *ptr = arr;
    
    // Pre-increment (++ptr)
    printf("Pre-increment:\n");
    printf("Original value: %d\n", *ptr);
    ++ptr;  // Moves to next element
    printf("After ++ptr: %d\n", *ptr);
    
    // Reset pointer
    ptr = arr;
    
    // Post-increment (ptr++)
    printf("\nPost-increment:\n");
    printf("Original value: %d\n", *ptr);
    ptr++;  // Moves to next element
    printf("After ptr++: %d\n", *ptr);
    
    // Pre-decrement (--ptr)
    printf("\nPre-decrement:\n");
    --ptr;  // Moves back to previous element
    printf("After --ptr: %d\n", *ptr);
    
    // Post-decrement (ptr--)
    printf("\nPost-decrement:\n");
    ptr--;  // Moves back to previous element
    printf("After ptr--: %d\n", *ptr);
    
    return 0;
}