#include<bits/stdc++.h>
using namespace std;

void partition(vector<int>&v, int s, int e, int pivot){
    int pivotIndex=-1;
    for(int i=s; i<=e; i++){
        if(v[i]==pivot){
            pivotIndex=i;
            break;
        }
    }

    int cnt=0;
    for(int i=s;i<=e;i++){
        if(v[i]<pivot){ 
            cnt++;
        }
    }
    int correcti= s+cnt;
    swap(v[correcti], v[pivotIndex]);
    pivotIndex=correcti;

    int l=s; int r=e;
    while(l<pivotIndex && r>pivotIndex){
        while(v[l]<pivot) l++;
        while(v[r]>pivot) r--;
        if(l<pivotIndex && r>pivotIndex){
            swap(v[l],v[r]);
            l++;
            r--;
        }
    }
}

int main(){
    int n=0; 
    cin>>n;

    vector<int>v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }

    int pivot=0;
    cin>>pivot;

    partition(v,0,n-1,pivot);

    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }cout<<endl;

    return 0;
}