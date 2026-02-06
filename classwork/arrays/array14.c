#include <stdio.h>

void printArray(int a[][3]){ //ilk boyutun (satır sayısı) yazılması zorunlu değildir, ancak sonraki 
    //tüm boyutların (sütun sayısı) belirtilmesi şarttır. Buradaki 3, dizinin her bir satırının 3 elemandan oluştuğunu derleyiciye söyler.

    for(size_t i = 0 ; i<=1 ; i++){
        for(size_t j = 0 ; j<=2 ; j++){
            printf("%d" , a[i][j]);
        }
        printf("\n");
    }
}


int main(void){

    int array1[2][3] = {{1 , 2 , 3} , {4 , 5 , 6}};
    puts("values in array1 by row are:");
    printArray(array1);

    int array2[2][3] = {{1 , 2 , 3} , {4 , 5}};
    puts("values in array2 by row are:");
    printArray(array2);

    int array3[2][3] = {{1 , 2} , {4}};
    puts("values in array3 by row are:");
    printArray(array3);
}