#include <cstdio>
#include <cmath>

const double pi = 3.14159265358979323846;

double calculateArea(double radius) {
    return pi * radius * radius;
}

double calculateArea(double length, double width) {
    return length * width;
}

double calculateArea(double a, double b, double c) {
    if (a + b <= c || a + c <= b || b + c <= a) {
        return 0.0; 
    }
    double p = (a + b + c) / 2.0;
    return std::sqrt(p * (p - a) * (p - b) * (p - c));
}

int main() {
    printf("圆面积（半径2）：%g\n", calculateArea(2.0));
    printf("矩形面积（3×4）：%g\n", calculateArea(3.0, 4.0));
    printf("三角形面积（3,4,5）：%g\n", calculateArea(3.0, 4.0, 5.0));
    return 0;
}