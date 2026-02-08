#include <iostream>
using namespace std;

void combine(int data[],int start,int center,int end){
    int size1=center-start+1;
    int size2=end-center;
    int first[size1],second[size2];

    for(int a=0;a<size1;a++){
        first[a]=data[start+a];
    }
    for(int b=0;b<size2;b++){
        second[b]=data[center+1+b];
    }
    int a=0,b=0,c=start;
    while(a<size1&&b<size2){
        if(first[a]<=second[b]){
            data[c++]=first[a++];
        }
        else{
            data[c++]=second[b++];
        }
    }
    while(a<size1){
        data[c++]=first[a++];
    }
    while(b<size2){
        data[c++]=second[b++];
    }
}
void divideSort(int data[],int start,int end){
    if(start<end){
        int center=start+(end-start)/2;
        divideSort(data,start,center);
        divideSort(data,center+1,end);
        combine(data,start,center,end);
    }
}
int main(){
    int values[]={12,11,13,5,6,7};
    int total=6;

    divideSort(values,0,total-1);
    cout<<"Sorted array: ";
    for(int i=0;i<total;i++){
        cout<<values[i]<<" ";
    }
    cout<<endl;
    return 0;
}
