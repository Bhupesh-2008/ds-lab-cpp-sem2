# include<iostream>
#include<vector>
using namespace std;

void quickSort(vector<int>&v,int s,int e){
    if(s>=e)return ;

    int cnt=0;
    for(int i=s+1;i<=e;i++){
        if(v[i]<v[s]){ 
            cnt++;
        }
    }

    int pivotIndex =s+cnt;
    swap(v[s],v[pivotIndex]);

    int left=s, right=e;
    while(left<pivotIndex && right>pivotIndex){
        while(v[left]<v[pivotIndex]){
            left++;
        }
        while(v[right]>v[pivotIndex]){
            right--;
        }
        if(s<pivotIndex && e>pivotIndex){
            swap(v[left],v[right]);
            left++;
            right--;
        }
    }

    quickSort(v,s,pivotIndex-1); 
    quickSort(v,pivotIndex+1,e);

}

int main(){
    int n=0;
    cin>>n;
    vector<int> v(n,0);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }

    quickSort(v,0,n-1);
    for(int i=0; i<n;i++){
        cout<<v[i]<<" ";
    }

    return 0;
}