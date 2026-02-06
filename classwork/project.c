#include <stdio.h>

int main(){

    char choose;
    int pattern_type , width ;

    printf("Do you want to draw a pattern? (y/n): ");
    scanf(" %c", &choose); 

    while (choose == 'y'){

        do{
        printf("choose the pattern type (1-8): ");
        scanf("%d" , &pattern_type );

        if(pattern_type < 1 || pattern_type > 8){
            printf("invalid choice! please enter between 1-8.\n");
        }
    }while(pattern_type < 1 || pattern_type > 8);


    do{
        printf("enter the width: ");
        scanf("%d" , &width );

        if(width % 2 == 0){
            printf("please enter an odd number !!\n");
        }
    }while(width % 2 == 0);


    switch(pattern_type){
        case 1:
        for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= i ; j++){
                printf("%s" , "*");
            }
            printf("\n");
        }
        break;

        case 2:
        for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= width - i ; j++){
                printf(" ");
            }
            for(int k = 1 ; k <= i ; k++){
                printf("%s" , "*");
            }
            printf("\n");
        }
        break;

        case 3:
        for(int i = 1 ; (2 * i) - 1 <= width ; i++){
            for(int j = 1 ; j <= width - i ; j++){
                printf(" ");
            }
            for(int k = 1 ; k <= (2 * i) - 1 ; k++){
                printf("%s" , "*");
            }
            printf("\n");
        }
        break;

        case 4:
        for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= i ; j++){
                printf("%s" , "*");
            }
            printf("\n");
        }for(int i = 1 ; i < width ; i++){
            for(int j = width-1 ; i <= j ; j-- ){
                printf("%s" , "*");
            }
            printf("\n");
        }
        break;

        case 5:
        for(int i = 1 ; (2 * i) - 1 <= width ; i++){
            for(int j = 1 ; j <= width - i ; j++){
                printf(" ");
            }
            for(int k = 1 ; k <= (2 * i) - 1 ; k++){
                printf("%s" , "*");
            }
            printf("\n");
        }
        for(int i = width / 2 ; 1 <= i ; i--){ 
            for(int j = 1 ; j <= width - i ; j++){
                printf(" ");
            }for(int k = 1 ; k <= (2 * i) - 1 ; k++){
                printf("%s" , "*");
            }
            printf("\n");
        }
        break;

        case 6:
        for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= width - i ; j++){
                printf(" ");
            }for(int k = 1 ; k <= width ; k++){
                printf("%s" , "*");
            }
            printf("\n");
        }
        break;

        case 7:
        for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= width-i ; j++){
                printf(" ");
            }for(int k = 1 ; k <= width ; k++){
                if(i == 1 || i == width || k == 1 || k == width){
                    printf("*");
                }else{
                    printf(" ");
                }
            }
            printf("\n");
        }
        break;

        case 8:
        for(int i = 1 ; i <= width ; i++){
            for(int j = 1 ; j <= width ; j++){
                if(i == 1 || i == width || j == 1 || j == width){
                    printf("%s" , "*");
                }else{
                    printf(" ");
                }
            }
            printf("\n");
        }
        break;
    
    }

    printf("Do you want to draw another pattern? (y/n): ");
    scanf(" %c", &choose);

    }

    printf("Goodbye");

}