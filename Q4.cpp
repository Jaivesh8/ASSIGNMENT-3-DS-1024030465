#include <bits/stdc++.h>
using namespace std;
int precedence(char op) {
    if(op == '^') return 3;
    if(op == '*' || op == '/') return 2;
    if(op == '+' || op == '-') return 1;
    return 0;
}

int main() {

    string output="";
    string s;
    char stack[100];
    int top=-1;
    cout<<"enter function to convert";
    getline(cin,s);
    for( auto c:s){
        if(c>='A' && c<='Z'|| (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')){
            output+=c;
        }
        if(c=='('){
            top++;
            stack[top]=c;
        }
        if(c==')'){
            
            while(top >= 0 && stack[top] != '(') {
                output += stack[top--];
                    }
                    top--; 

        
        }
        if(c=='+'||c=='-'||c=='^'||c=='*'||c=='/'){
            while(top >= 0 && precedence(stack[top]) >= precedence(c)) {
                 if(c == '^' && stack[top] == '^') {
                    break;  
                 }
                 
                output += stack[top];
                top--;
            }
            stack[++top] = c;
        }
    }
    while(top >= 0) {
    output += stack[top--];
    }
    cout << "Postfix: " << output << endl;

    return 0;
}