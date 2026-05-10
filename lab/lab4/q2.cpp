#include <iostream>
#include <string>
using namespace std;

int main() {
    string s,p;
    cin>>s>>p;

    int n=p.size();
    string result ="";

    for (int i=0; i<s.size(); i++) {
        result.push_back(s[i]);

        if(result.size()>= n){
            bool ans=true;
            for(int j=0; j<n; j++) {
                if(result[result.size()-n+j]!=p[j]) {
                    ans=false;
                    break; 
                }
            }
            if(ans==true){
                for(int j=0;j<n;j++) {
                    result.pop_back();
                }
            }
        }
    }

    if(result.empty()){
        cout<<"empty"<<endl;
    }else{
        cout<<result <<endl;
    }

    return 0;
}