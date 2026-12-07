#include <cstdio>
void swapByValue(int a, int b)
{
    int c;
    c=b;b=a;a=c;
}
void swapByReference(int &a, int &b)
{
    int c;
    c=b;b=a;a=c;
}
int main(){
    int x,y;
    printf("输入两个数:");
    scanf("%d%d",&x,&y);
    printf("原始值：x=%d,y=%d\n",x,y);
    swapByValue(x,y);
    printf("值传递交换后：x=%d,y=%d\n",x,y);
    swapByReference(x,y);
    printf("引用传递交换后：x=%d,y=%d\n",x,y);
    return 0;
}
