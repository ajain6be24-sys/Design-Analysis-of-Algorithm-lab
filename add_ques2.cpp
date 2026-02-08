#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    vector<int>A(N);
    for(int i=0;i<N;i++)cin>>A[i];
    sort(A.begin(),A.end());
    int l=0,ans=1;
    for(int r=0;r<N;r++){
        while(A[r]-A[l]>10)l++;
        ans=max(ans,r-l+1);
    }
    cout<<ans;
    return 0;
}