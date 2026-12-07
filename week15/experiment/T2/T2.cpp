#include <iostream>
double add(double a, double b){return a+b;}
double subtract(double a, double b){return a-b;}
double multiply(double a, double b){return a*b;}
double divide(double a, double b){return a/b;}
int main(){
    double a,b;
    std::cout<<"请输入两个数：";
    std::cin>>a>>b;
    std::cout<<"加法结果："<<add(a,b)<<'\n';
    std::cout<<"减法结果："<<subtract(a,b)<<'\n';
    std::cout<<"乘法结果："<<multiply(a,b)<<'\n';
    std::cout<<"除法结果："<<divide(a,b)<<'\n';
}