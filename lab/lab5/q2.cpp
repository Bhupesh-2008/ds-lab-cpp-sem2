#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int>nextGreater(vector<int>nums1,vector<int>nums2,int n1,int n2){
    vector<int>v;

    for(int i=0; i<n1; i++){
        int element=nums1[i];
        int nextG=-1;
        int j=0;
        while(j<n2 &&nums2[j]!=element){
            j++;
        }

        for(int k=j+1;k<n2;k++){
            if(nums2[k]>element){
                nextG=nums2[k];
                break;
            }
        }

        v.push_back(nextG);
    }

    return v;
}

int main(){
    int n1, n2;
    cout<<"Enter the size of first vector: ";
    cin>>n1;
    cout<<"Enter the size of second vector: ";
    cin>>n2;

    vector<int>nums1(n1,0);
    vector<int>nums2(n2,0);

    cout<<"Enter elements of nums1: ";
    for(int i=0; i<n1;i++){
        cin>>nums1[i];
    }
    cout<<"Enter elements of nums2: ";
    for(int i=0; i<n2;i++){
        cin>>nums2[i];
    }

    vector<int>ans=nextGreater(nums1,nums2,n1,n2);

    cout<<"Array of next greater elements of nums1 in nums2 is: ";
    for(int i=0; i<n1;i++){
        cout<<ans[i]<<" ";
    } cout<<endl;

    return 0;
}