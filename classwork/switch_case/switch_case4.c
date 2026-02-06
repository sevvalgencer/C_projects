#include <stdio.h>
int main(){
    char *dayName ;
    int day , numberOfProduct ;

    printf("enter a number of day");
    scanf("%d" , &day);

    switch(day){
        case 7: numberOfProduct += 25;
        if( day == 7){
            dayName = "pazar";
        }
         case 6: numberOfProduct += 19;
        if( day == 7){
            dayName = "cumartesi";
        }
         case 5: numberOfProduct += 15;
        if( day == 7){
            dayName = "cuma";
        }
         case 4: numberOfProduct += 10;
        if( day == 7){
            dayName = "perşembe";
        }
         case 3: numberOfProduct += 7;
        if( day == 7){
            dayName = "çarşamba";
        }
         case 2: numberOfProduct += 5;
        if( day == 7){
            dayName = "salı";
        }
         case 1: numberOfProduct += 2;
        if( day == 7){
            dayName = "pazartesi";
        }

    }
    printf("%s gün sonunda toplamda %d ürün satışı yapıldı\n\n" , dayName , numberOfProduct);

}