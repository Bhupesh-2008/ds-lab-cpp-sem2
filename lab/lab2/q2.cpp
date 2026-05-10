// Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k. A subarray is a contiguous non-empty sequence of elements within an array. 
// Example 1: 
// Input: nums = [1,1,1], k = 2 
// Output: 2 
// Example 2: 
// Input: nums = [1,2,3], k = 3 
// Output: 2

# include<iostream>
using namespace std;

int main(){
    int n=0;
    int nums[n]={0};

    cout<<"Enter the size of your array: ";
    cin>>n;

    cout<<"Enter the elements in your array:";
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }

    int k=0;
    cout<<"Enter the target :";
    cin>>k;

    int count=0;

    int i=0, j=i+1;
    
    while(j<n){
        if(nums[i]+nums[j]==k){
            count++;
            j++;
        }
        else if(nums[i]+nums[j]>k){
            i++;
        }
    }

    cout<<count;
    
}