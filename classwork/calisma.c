#include <stdio.h> 
 
int main() { 
    int matrix[4][2] = {{1, 2},{3, 4},{5, 6},{7, 8}}; 
 
    int a = 0; 
    int b = 0; 
 
    for (int i = 0; i < 4; i++) { 
        a += matrix[i][0]; 
        b += matrix[i][1]; 
    } 
 
    printf("%.2f\n", (a / 4.0) - (b / 4.0)); 
    return 0; 
} 