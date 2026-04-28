#include <bits/stdc++.h>
using namespace std;
    //SELECTION SORT(select minimums and swap)
/*  
    Divides into sorted and unsorted and performs n-1 itrs on the unsorted part of array to move smallest unsorted number to correct position(iteration wise)
    itr1: swap at index 0, run itr for min-index from 1 to n-1
    itr2: swap at index 1, run itr for min-index from 2 to n-1 and so on
    itr n-2: swap at index n-2, run itr for min-index from n-2 to n-1
    
    */
void selection(int a[],int n){
    for(int i=0;i<=n-2;i++){
        int min_index=i;//initialize min_index to be the first term of the unsorted portion
        for(int j=i+1;j<n;j++){
            if(a[j]<a[min_index]) min_index=j;
        }
        if(min_index!=i){
            int t=a[i];
            a[i]=a[min_index];
            a[min_index]=t;
        }
    }
}
    //BUBBLE SORT(pushes max to the end by adjacent swaps)
/*  
    itr1:n-1 iterations of swap/no-swap to push the largest value to the end 
    itr2: 0 to n-2 and so on
    itr n-1 : 0 to 1
    */
void bubble(int a[],int n){
    for(int i=0;i<n-1;i++){
        int didSwap=0;
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
                didSwap=1;
            }
        
        }
        if(didSwap==0)break;
    }
}
   //INSERTION SORT(compares element to all the previous elements and swaps if necessary: nested loop 0 to element)

void insertion_sort_swapping(int a[],int n){
    for(int i=1;i<n;i++){//loop starts from i=1:there needs to be something to compare with
        int j=i;
        while(j>0 && a[j]<a[j-1]){
            int t=a[j];
            a[j]=a[j-1];
            a[j-1]=t;
            j--;
        }
    }
}
void insertion_sort_shifting(int arr[],int len){
    for(int i=1;i<len;i++){
        int temp=arr[i];
        int j=i-1;
        while(j>0 && arr[j]>temp){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}
void insertion_sort(vector<int>&arr){
    for(int i=1;i<arr.size();i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

//MERGE SORT(divide and merge: uses recursion)
void merge(vector<int>&a,int low,int mid,int high){//merge step
    vector<int>temp;
    int left=low;
    int right=mid+1;
    while(left<=mid && right<=high){
        if(a[left]<=a[right]){
            temp.emplace_back(a[left]);
            left++;
        }
        else{
            temp.emplace_back(a[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.emplace_back(a[left]);
        left++;
    }
    while(right<=high){
        temp.emplace_back(a[right]);
        right++;
    }
    for(int i=low;i<=high;i++){
        a[i]=temp[i-low];
    }
}
void ms(vector<int>&a,int low,int high){//recursive splitting and then using the merge function
    if(low>=high) return;
    int mid=(low+high)/2;
    ms(a,low,mid);
    ms(a,mid+1,high);
    merge(a,low,mid,high);
}
void merge_sort(vector<int>&a,int n){//driver function
    ms(a,0,n-1);
}
//time_complexity for recursive splitting: O(log2(N)) and merging: O(n) , so overall tc: O(N*log2(N))
//space_complexity(additional space used): temp vector used in merge function, worst case O(N)

//QUICK SORT tc:O(NlogN),sc:O(1) divide and conquer 
//step1: pick a pivot(can be anything but take first preferrably), put smaller on the left and larger on the right, by the end of this step the pivot is at its correct place
//repeat step 1 on the individual left and right arrays and sort them accordingly
//take low and high pointers and iterators i and jproceed to look for numbers greater than pivot at the right of low pointer and lessser than pivot at the left of high pointer and just swap them 
//keep proceeding forward until i and j are crisscrossed, then the terrritory to the left is smaller than pivot and right larger than pivot.
//this sorted pivot is now at the partition index with either sides unsorted. smaller unsorted array (low,partition-1) and larger unsorted array(partition+1,high)
int pivot(vector<int>&arr,int low,int high){
   int pivot=arr[low];
   int i=low;
   int j=high;
   while(i<j){
    while(arr[i]>=pivot && i<=high)i++;
    while(arr[j]<=pivot && j>=low)j--;
    if(i<j){
        int t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
    }
   }
   int temp=arr[low];
   arr[low]=arr[j];
   arr[j]=temp;
}
void qs(vector<int>&arr,int low,int high){
    if(low<high){
        int partition_index=pivot(arr,low,high);
        qs(arr,low,partition_index-1);
        qs(arr,partition_index+1,high);

    }
}




