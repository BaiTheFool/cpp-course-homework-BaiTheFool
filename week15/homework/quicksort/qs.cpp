#include<iostream>
#include<utility>
#include<vector>
int* Part(int* start,int* end){//分区
    int pivot=*start;//确定基准数值
    while(start<end){
        //从右往左，找到比基准小的元素
        while(start<end && *end >= pivot)
            end--;
        *start = *end;//把这个比基准大的值与基准交换
        //从左往右，找到比基准大的元素
        while(start<end && *start <= pivot)
            start++;
        *end = *start;//与基准交换
    }//运行完毕后，基准左边都比基准小，右边都比基准大
    *start = pivot;//将基准位置的值复原
    return start; //返回基准的值
}
void QuickSort(int* start,int* end){//排序
    if(start < end){
        int* pivot = Part(start,end);//分区并得到基准
        //分治，两边分别再进行更小的分区
        QuickSort(start,pivot-1);
        QuickSort(pivot+1,end);
    }
}
int main(){
    std::vector<int> vec;
    int n;
    std::cin>>n;
    for(int i=0;i<n;i++){
        int val;
        std::cin>>val;
        vec.push_back(val);
    }
    QuickSort(&vec[0],&vec[n-1]);
    for(int i=0;i<n;i++){
        std::cout<<vec[i]<<" ";
    }
    
}