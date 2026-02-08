#include <iostream>

using namespace std;

int findMaxSum(int data[],int size){
    int best=INT_MIN;
    int temp=0;
    for(int i=0;i<size;i++){
        temp=temp+data[i];
        if(temp>best){
            best=temp;
        }
        if(temp<0){
            temp=0;
        }
    }
    return best;
}

int main(){
    int values[]={-2,-5,6,-2,-3,1,5,-6};
    int total=sizeof(values)/sizeof(values[0]);
    cout<<findMaxSum(values,total)<<endl;
    return 0;
}
