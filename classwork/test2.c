#include <stdio.h>
int main() {
    
 int dividend , divisor , quotient , remainder;

  printf("enter dividend:");
  scanf("%d" , &dividend);

  printf("enter divisor:");
  scanf("%d" , &divisor);

  quotient = dividend / divisor;
  remainder = dividend % divisor;

  printf("dividend = %d\n" , dividend);
  printf("divisor = %d\n" , divisor);
  printf("quotient = %d\n" , quotient);
  printf("remainder = %d\n" , remainder);
} 