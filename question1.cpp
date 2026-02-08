#include<iostream>
using namespace std;

int findValue(int data[],int size,int key){
    int start=0;
    int end=size-1;

    while(start<end) {
        int center=(start+end) / 2;

        if(data[center]==key) {
            return 1;
        }
        else if(data[center]<key) {
            end=center-1;
        }
        else{
            start=center+1;
        }
    }
    return -1;
}
int main() {
    int numbers[]={2,5,8,12,16,23,38,56,72,91};
  cout<<findValue(numbers,10,16);

    return 0;
}
