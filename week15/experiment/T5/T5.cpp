#include <iostream>
const double pi=3.14159265358979323846;
double cylinderVolume(double radius = 1.0, double height = 1.0){
    return pi*radius*radius*height;
}
int main(){
    printf("cylinderVolume() = %.5lf\n", cylinderVolume());
    printf("cylinderVolume(2.0) = %.5lf\n", cylinderVolume(2.0));
    printf("cylinderVolume(2.0, 3.0) = %.5lf\n", cylinderVolume(2.0, 3.0));
}