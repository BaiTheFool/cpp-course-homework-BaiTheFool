#include <cstdio>
#include <cmath>
bool solveQuadratic(double a, double b, double c, double &root1, double &root2){
    double delta=b*b-4*a*c;
    if(delta<0)return 0;
    if(a==0){
        root1=root2=-c/b;
        return 1;
    }
    root1=(-b+std::sqrt(delta))/(2*a);
    root2=(-b-std::sqrt(delta))/(2*a);
    return 1;
}
int main(){
    double a,b,c,sol1,sol2;
    printf("请输入方程的三个系数：");
    scanf("%lf%lf%lf",&a,&b,&c);
    if(!solveQuadratic(a,b,c,sol1,sol2)){
        printf("方程无实根");
        return 0;
    }
    printf("根：x1=%g,x2=%g",sol1,sol2);
}