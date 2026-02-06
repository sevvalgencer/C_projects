#include <stdio.h>

int main() {
    
    int arr[] = {10, 20, 30, 40, 50};
    
   
    int *ptr = arr;  // int *ptr = &arr[0];
    
    
    printf("Original pointer value: %p\n", ptr);
    printf("First element: %d\n", *ptr);
    
    //ptr = ptr + 1; Ne Anlama Geliyor?
    //Bu işlem, pointer'ı bellekte bir sonraki elemana taşır.
    //int tipi 4 byte ise, bu komut adresi 4 byte ileri taşır ve pointer artık dizinin ikinci elemanını (20 değerini) gösterir.
    ptr = ptr + 1;  // or ptr++
    printf("After adding 1 to pointer:\n");
    printf("Pointer value: %p\n", ptr);
    printf("Second element: %d\n", *ptr);
    
    // Adding larger integer offset
    ptr = arr + 3;  // Moves to 4th element
    printf("After adding 3 to base pointer:\n");
    printf("Pointer value: %p\n", ptr);
    printf("Fourth element: %d\n", *ptr);

     // Subtracting an integer from a pointer
    int *ptr2 = ptr - 1;  
    printf("Subtracting 1 to the ptr:\n");
    printf("Pointer value: %p\n", ptr2);
    printf("Third element: %d\n", *ptr2);
    
    return 0;
}