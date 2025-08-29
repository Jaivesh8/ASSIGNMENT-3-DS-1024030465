#include <bits/stdc++.h>
using namespace std;
int main() {
    int top=-1;
    string s;
    cout<<"enter string";
    getline(cin,s);
    char stack[1000];
    string rev;
    for(char c:s){
        top++;
        stack[top]=c;
    }
    while(top!=-1){
        rev+=stack[top--];
    }
    cout << "Reversed string: " << rev;

    return 0;
}
   