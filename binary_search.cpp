#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;cin>>t;
    while(t--){
    int n;cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    vector<int> odd;
    long long total=0;
    for (int x:arr) {
        if (x % 2 == 0) total += x;
        else odd.push_back(x);
    }
    // Sort odds descending
    sort(odd.begin(), odd.end(), greater<int>());
    //2 pointer method for toggling behaviour:left(greatest when mower off and smallest when mower on)
    int left=0,right=odd.size()-1;
    bool mower=false;
    for(int i=0;i<odd.size();i++){
        if(!mower){
            total+=odd[left];
            left++;
        }
        else right--;
        mower=!mower;
    }
    if(odd.size())cout << total << endl;
    else cout<<0<<endl;
    }
    return 0;
}
