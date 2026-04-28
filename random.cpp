#include <bits/stdc++.h>
using namespace std;
void print(int n,string name){
    if(n<=0) return;
    else{
        cout<<name<<endl;
        print(n-1,name);
    }
}
void num_backtrack(int i){
    if(i<1) return;
    else{
        num_backtrack(i-1);
        cout<<i;
    }
}
void rev(int i){
    if(i<1) return;
    else{
        cout<<i;
        rev(i-1);
    }
}
void rev_backtrack(int i,int n){
    if(i>n)return;
    else{
        rev_backtrack(i+1,n);
        cout<<i;
    }
}
void num(int i,int n){
    if(i>n) return;
    else{
        cout<<i;
        num(i+1,n);
    }
}
int sum=0;
int sum(int n){
    if(n<1) return 0;
    else{
        
    }
}
int main(){
    int n;
    cin>>n;
    num(1,n);
    cout<<endl;
    num_backtrack(n);
    cout<<endl;
    rev(n);
    cout<<endl;
    rev_backtrack(1,n);
}