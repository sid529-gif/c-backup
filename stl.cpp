#include <bits/stdc++.h>
using namespace std;
//components of Standard Template Library(STL):Containers,Algorithms,Functors,Iterators
void explainPair(){//part of <utility> header
    pair<float,int> p={1.5,3};
    cout<<p.first<<" "<<p.second<<endl;
    pair<int,pair<int,int>> a={1,{2,3}};
    cout<<a.first<<a.second.first<<a.second.second<<endl;
    pair<int,int> arr[]={{1,2},{3,4},{5,6}};//pair array
}
void explainVector(){//container,underlying data structure:dynamic array,elements stored in contiguous memory
    vector <int> v(5);//size changeable
    v.push_back(1);
    v.emplace_back(2);//faster

    vector <pair<int,int>>v1;
    v1.push_back({1,2}); 
    v1.emplace_back(1,2);
    vector <int> v2(5,100);//{100,100,100,100,100}
    vector <int> v3(v2);//copy

    vector<int>::iterator it=v.begin();//points to the memory address
    it++;
    cout<<*(it)<<" ";
    vector<int>::iterator it1=v.end();//points to address after the last element
    vector<int>::reverse_iterator it2=v.rend();//reverse-end: so basically address right before the first element
    vector<int>::reverse_iterator it3=v.rbegin();//reverse-begin: points to the last element

    cout<<v[0]<<" ";
    cout<<v.back()<<" "<<endl;//prints last element

    for(auto it:v){//auto assigns the data type as int: elements of the vector
        it+=2;
        cout<<it<<" ";//for each loop: for(data_type variable_name: container_name){code executed for each element}
    }
    cout<<endl;
    for(vector<int>::iterator it=v.begin();it!=v.end();it++) cout<<*(it)<<" ";
    cout<<endl;
    for(auto &it:v){//using reference declaration to modify the elements of the vector instead of their copies
        it+=3;
        cout<<it<<" ";
    }
    cout<<endl;
    for(auto it=v.begin();it!=v.end();it++) cout<<*(it)<<" ";//auto assingns the data type as vector<int>::iterator
    cout<<endl;

    v.erase(v.begin()+1);
    v.erase(v.begin()+2,v.begin()+4);//erases 3th and 4th elements

    vector<int> vec(2,100);//{100,100}
    vec.insert(vec.begin(),300);
    vec.insert(vec.begin()+1,3,10);
    vector<int>copy(2,50);
    vec.insert(vec.begin(),copy.begin(),copy.end());//{50,50,300,10,10,10,100,100}

    cout<<vec.size()<<endl;
    vec.pop_back();//last element removed
    vec.swap(v);
    vec.clear();
    cout<<vec.empty()<<endl;//prints a boolean value: here 1(TRUE)
}

void explainList(){//container, underlying data structure: doubly linked-list,elements stored in non-contiguous memory,fast insertion and deletion
    list<int> ls;
    ls.push_back(2);
    ls.emplace_back(2);
    ls.push_front(5);//faster than using insert
    ls.emplace_front(1);
    for(auto it: ls) cout<<it<<" ";
    ls.pop_front();
    //rest of the functions are the same as vector: begin,end,rbegin,rend,clear,insert,size,swap
}

void explainDeque(){
    deque<int>dq;
    //similar to lists varies in time complexity thats: all functions hold true
}

void explainStack(){//Last in first out(LIFO),no indexing in stacks,all operations at O(1)
    stack<int>st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.emplace(5);//{5,3,2,1}
    cout<<st.top()<<endl;
    st.pop();//{3,2,1} last one popped
    cout<<st.empty(); //0
    stack<int> st1,st2;
    st1.swap(st2);
}

void explainQueue(){//First in first out(FIFO),O(1)
    queue<int>q;
    q.push(1);
    q.push(2);
    q.emplace(3);
    q.back()+=5;//3 is referred not 1
    cout<<q.front();//1
    q.pop();//{2,8} first one popped
}

void explainPQ(){//a tree structure is maintained inside and the largest value stays at the top. push,pop O(logN);top O(1)
    //max heap
    priority_queue<int>pq;
    pq.push(5);
    pq.push(8);
    pq.emplace(3);
    cout<<pq.top();//8
    //min heap: smallest value stays at the top
    priority_queue<int,vector<int>,greater<int>> pq1;
    pq1.push(6);
    pq1.push(3);
    pq1.push(8);
    cout<<pq1.top()<<endl;//3
}

void explainSet(){//sorted and unique
    set<int>st;
    st.insert(1);
    st.emplace(2);
    st.emplace(2);//doesn't work, only unique stuff, a set in math basically
    st.insert(3);
    st.insert(4);
    //all the elements are sorted again because a tree structure is maintained inside 
    auto it=st.find(3);//returns an iterator(a pointer)
    auto ite=st.find(6);//element is not in the set so it returns st.end()
    st.erase(1);//also takes a range of iterators [first,last) O(logN)
    auto it1=st.lower_bound(3);//returns an iterator to the first element that is not less than given value(3)
    auto it2=st.upper_bound(3);//returns an iterator to the first element that is strictly greater than given value
    cout<<*(it1)<<" "<<*(it2)<<endl;
}

void explainMultiset(){//sorted but not unique
    multiset<int>ms;
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.erase(1);//all 1s erased
    int count=ms.count(1);
    ms.erase(ms.find(1));//1st 1 erased
    //ms.erase(ms.find(1),ms.find(1)+2); 
}

void explainUset(){//unique but not sorted
    unordered_set<int>us;
    //lower bound and upper bound functions don't work, rest same as sets
    //better complexity than sets in most cases except some when collisions occur
}

void explainMap(){//key value pairs; keys are unique and of any datatype,stored in sorted order, O(logN)
    map<int,int>mpp;
    map<int ,pair<int,int>> m;//key int,value pair
    map<pair<int,int>,int>mp;//key pair,value int
    mpp[1]=5;
    mpp.insert({2,3});
    mpp.emplace(3,4);
    for(auto it: mpp) cout<<it.first<<" "<<it.second<<endl;
    cout<<mpp[3];
    cout<<mpp[5]<<endl;//0
    auto it=mpp.find(3);//iterator points to address of key value pair with key 3
    cout<<(*it).second<<endl;//dot higher preceedence
    auto it1=mpp.find(5);//points to mpp.end()
    auto it2=mpp.lower_bound(3);
    auto it3=mpp.upper_bound(3);//points to mpp.end() here
    cout<<(*it2).second<<" "<<(*it3).second<<endl;
}

void explainMultimap(){
    //same as map but can contain duplicate keys, mpp[key] cannot be used here
    multimap<int,int>mmp;
}

void explainUnorderedmap(){
    //unique keys, not sorted; O(1) mostly
    unordered_map<int,int>ump;
}

bool comp(pair<int,int>p1,pair<int,int>p2){//comparator
        if(p1.second<p2.second) return true;
        else if(p1.second>p2.second) return false;
        else{
            if(p1.first>p2.first) return true;
            else return false;
        }
    }

void basicAlgos(){
    // sort(a,a+n);//array
    // sort(v.begin(),v.end());//vector
    // sort(a+2,a+4);//a part of array/vector
    // sort(a,a+n,greater<int>);//descending order
    //custom sorting algorithm
    pair<int,int> a[]={{1,2},{2,1},{4,1}};
    //sort it according to the second element in ascending order, if its the same then sort it according to the first in descending
    sort(a,a+3,comp);
    cout<<a[0].first<<endl;
    int num=7;//111
    int count=__builtin_popcount(num);//3 set bits
    string s="213";//print all its permutations
    sort(s.begin(),s.end());//need to sort it(123) to get all permutations
    do{
        cout<<s<<endl;
    }while(next_permutation(s.begin(),s.end()));

    char max=*(max_element(s.begin(),s.end()));//max_element returns the pointer to largest
    cout<<max;//3

}

int main(){
    explainPair();
    explainVector();
    explainList();
    explainDeque();
    explainStack();
    explainQueue();
    explainPQ();
    explainSet();
    explainMap();
    basicAlgos();
}