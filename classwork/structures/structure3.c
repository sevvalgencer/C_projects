#include <stdio.h>
#include <math.h>

struct point {
    int x;
    int y;
};

typedef struct point point2d ;
float calcEuclideanDist(point2d p1, point2d p2);

int main(){
    point2d p1 , p2 ;

    p1.x = 0 ;
    p1.y = 0;

    p2.x = 6 ; 
    p2.y = 8;

    printf("coordinates of p1: (%d , %d)\n" , p1.x , p1.y );
    printf("coordinates of p2: (%d , %d)\n" , p2.x , p2.y );
    printf("The distance between p1 and p2 is : %f \n", calcEuclideanDist(p1,p2));

}

float calcEuclideanDist(point2d p1, point2d p2){

    return sqrt(pow((p1.x - p2.x) , 2) + pow((p1.y - p2.y) , 2));
}