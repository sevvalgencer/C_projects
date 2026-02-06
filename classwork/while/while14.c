#include <stdio.h> 

int main() {

  int counter=1;
  int average = 0;
  int sum = 0;
  int grade = 1 ;

  while(counter<=10){

    printf("enter %d. grade" , counter); ///burası önemli
    scanf("%d" , &grade);

    sum = sum + grade;

    counter++;

  }

  average = sum / 10;
  printf("average is %d" , average);


}
