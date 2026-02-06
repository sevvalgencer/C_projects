#include <stdio.h>
int main(){
 char harf;

 printf("lütfen bir harf girin=");
 scanf(" %c" , &harf );

 switch(harf){
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':

    printf("girdiğiniz harf bir sesli harftir");
    break;

    default:
    printf("girdiğiniz harf bir sessiz harftir");

}

}