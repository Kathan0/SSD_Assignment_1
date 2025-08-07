#include "point.h"
#include "stdio.h"
#include "math.h"

double distance(Point p1, Point p2){
    return sqrt(pow(p1.x - p2.x, 2) + pow(p1.y-p2.y, 2));
}

int main(){
    Point p1, p2;
    p1.x = 0;
    p1.y = 3;

    p2.x = 4;
    p2.y = 0;
    printf("%lf", distance(p1, p2));
    return 0;
}