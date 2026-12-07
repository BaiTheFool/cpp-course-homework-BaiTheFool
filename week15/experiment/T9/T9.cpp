#include <iostream>
#include <cstdio>

void displayMenu(){
    std::cout<<"===简单计算器===\n1.加法运算\n2.减法运算\n3.乘法运算\n4.除法运算\n5.退出\n=============="<<'\n';
}

double calculate(double a,double b){return a+b;}
double calculate(double a,double b,double c){return a+b+c;}

double add(double a,double b){return a+b;}
double subtract(double a,double b){return a-b;}
double multiply(double a,double b){return a*b;}
double divide(double a,double b){return a/b;}

void inputNumber(const char* prompt,double &x){
    std::cout<<prompt;
    std::cin>>x;
}

void displayResult(double value){
    printf("结果：%g\n",value);
}

int main(){
    int choice;
    do{
        displayMenu();
        std::cout<<"请选择：";
        if(!(std::cin>>choice))break;
        if(choice==5)break;
        double a,b;
        inputNumber("请输入第一个数：",a);
        inputNumber("请输入第二个数：",b);
        switch(choice){
            case 1:displayResult(add(a,b));break;
            case 2:displayResult(subtract(a,b));break;
            case 3:displayResult(multiply(a,b));break;
            case 4:displayResult(divide(a,b));break;
            default:std::cout<<"无效的选择，请重新输入\n";break;
        }
        std::cout<<'\n';
    }while(true);
    return 0;
}
