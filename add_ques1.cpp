#include<iostream>
using namespace std;
bool divisible(vector<int>&A,int N,int M,int X){
    int cnt=1;
    int cur=0;
    for(int i=0;i<N;i++){
        if((cur|A[i])<=X){
            cur|=A[i];
        }else{
            cnt++;
            cur=A[i];
            if(cnt>M)return false;
        }
    }
    return true;
}
int main(){
    int N,M;
    cin>>N>>M;
    vector<int>A(N);
    for(int i=0;i<N;i++)cin>>A[i];

    int low=0,high=0;
    for(int i=0;i<N;i++)high|=A[i];

    int ans=high;
    while(low<=high){
        int mid=(low+high)/2;
        if(divisible(A,N,M,mid)){
            ans=mid;
            high=mid-1;
        }else{
            low=mid+1;
        }
    }
    cout<<ans;
    return 0;
}