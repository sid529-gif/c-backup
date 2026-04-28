#include <bits/stdc++.h>
using namespace std;
int nthroot(int n,int m){
    int low=1,high=m;
    while(low<=high){
       int mid=(low+high)/2;
       long long test=pow(mid,n);
       if(test==m) return mid;
       else if(test<m)low=mid+1;
       else high=mid-1;
    }
    return -1;
}
int main(){
    int n,m;
    cin>>n>>m;
    
}