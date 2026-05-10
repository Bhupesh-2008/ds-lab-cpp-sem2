#include<iostream>
#include<vector>
#include<stack>

using namespace std;

class MyQueue{
    stack<int>s,s1;

    public:
        void push(int x){
            s.push(x);
        }

        int pop(){
            if(s1.empty()){
                while(!s.empty()){
                    s1.push(s.top());
                    s.pop();
                }
            }
            int ans= s1.top();
            s1.pop();
            return ans;
        }

        int peek(){
            if(s1.empty()){
                while(!s.empty()){
                    s1.push(s.top());
                    s.pop();
                }
            }
            return s1.top();
        }

        bool empty(){
            if(s1.empty() && s.empty()){
                return true;
            }
            return false;
        }
};


int main(){
    int n=0;
    cout<<"no of operation:";
    cin>>n;
    MyQueue Queue1;

    for(int i=0; i<n; i++){
        string op;
        cin>>op;

        if(op=="push"){
            int x;
            cin>>x;
            Queue1.push(x);
            cout<<"Null"<<endl;
        }
        if(op=="peek"){
            cout<<Queue1.peek()<<endl;
        }
        if(op=="pop"){
            int a= Queue1.pop();
            cout<<a<<endl;
        }
        if(op=="empty"){
            cout<<Queue1.empty()<<endl;
        }
    }

    return 0;

}