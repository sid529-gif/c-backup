#include <bits/stdc++.h>
using namespace std;
bool freqsort(pair<int,int> a,pair<int,int> b){
    return a.second>b.second; //If it returns true, it places a before b.
}
int main(){
    // int n;
    // cin>>n;
    // int arr[n];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }
    // //precompute using arrays:size cannot be greater than 10^6 inside main and 10^7 globally
    // int hash[13]={0};
    // for(int i=0;i<n;i++){
    //     hash[arr[i]]+=1;
    // }
    // //precompute using map: map<key(number),value(frequency)> WAY MORE EFFICIENT
    // map<int,int>mpp;
    // for(int i=0;i<n;i++){
    //     mpp[arr[i]]++;
    // }
    // int q;
    // cout<<"enter number of test cases: ";
    // cin>>q;
    // while(q--){//runs the loop q times and post decrements
    //     int number;
    //     cin>>number;
    //     //fetch
    //     //cout<<hash[number]<<endl;
    //     cout<<mpp[number]<<endl;
    // }
    // //hashing strings
    // string s;
    // cin>>s;
    // //precompute with arrays
    // int hashh[26]={0};
    // for(int i=0;i<s.size();i++){
    //     hashh[s[i]-'a']++;
    // }
    // //precompute with map
    // map<char,int>cmap;
    // for(int i=0;i<s.size();i++){
    //     cmap[s[i]]++;
    // }
    // int qu;
    // cout<<"enter number of test cases: ";
    // cin>>qu;
    // while(qu--){
    //     char c;
    //     cin>>c;
    //     //fetch
    //     // cout<<hashh[c-'a']<<endl;
    //     cout<<cmap[c]<<endl;
    // }

//iterating in the map
// for(auto it: mpp){
//     cout<<it.first<<"->"<<it.second;
// }

//map takes O(logN) for storing and fetching
//unordered map takes O(1) for storing and fetching but in the worst case(very rarely) can take O(N) due to internal collisions
//prefer unordered map and switch to map only if time-limit exceeds
//HASHING: division method(arr[i]%10),folding method,midsquare method
//collisions: every number goes to the same hash space after division method, unorderedmap is quite ineffective here O(N)
//pair,vector etc can be the datatype of key for maps but not unordered maps(limited to int,char,double etc)

//finding key with highest freq in an integer array using hash map
int num;
cin>>num;
vector<int>a(num);
unordered_map<int,int>nmap;
for(int i=0;i<num;i++){
    cin>>a[i];
    nmap[a[i]]++;
}
vector<pair<int, int>> freqVec(nmap.begin(), nmap.end());//each key,value pair in the hash map is now a vector pair, because unordered_map/map cannot be sort(by values) by itself
sort(freqVec.begin(),freqVec.end(),freqsort);
if(!freqVec.empty()){
    int key=freqVec[0].first;
    cout<<key;
}
}