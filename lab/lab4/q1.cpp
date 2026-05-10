#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n;
    cout<<"No. of buildings in total: ";
    cin>>n;

    vector<int> v(n,0);
    cout<<"Enter the heights of buildings: ";
    for(int i=0; i<n;i++){
        cin>>v[i];
    }

    for(int i=0; i<n; i++){
        int cnt=0;
        for(int j=i+1; j<n; j++){
            if(v[i]<v[j]){
                cnt++;
            }
        }
        v[i]= cnt;
    }

    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }

    return 0;
}