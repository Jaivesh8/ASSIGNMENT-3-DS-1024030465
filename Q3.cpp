#include <bits/stdc++.h>
using namespace std;

int main() {
    int top=-1;
    string s;
    cout<<"enter string";
    getline(cin,s);
    char stack[1000];
    int flag=0;
    for(char c:s){
        if(c=='('|| c=='{'||c=='['){
            top++;
            stack[top]=c;
        }
        if(c==')'|| c=='}'||c==']'){
            if(top==-1){
            cout<<"unbalanced";
            break;
        }
        char temp=stack[top];
        top--;
            if  ((c == ')' && temp != '(') ||
                (c == '}' && temp != '{') ||
                (c == ']' && temp != '[')) {
                    flag=1;
                    break;
                }
        }
    }
    if(top==-1 && flag==0){
            cout<<"balanced";
        }
        else{
            cout<<"unbalanced";
        }
    return 0;
}