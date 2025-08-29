#include <bits/stdc++.h>
using namespace std;

int main() {
    int stack[100];
    int top = -1;
    string s;
    cout << "enter postfix expression";
    getline(cin, s);

    for (char c : s) {
        if (c >= '0' && c <= '9') {
            top++;
            stack[top] = c - '0';
        }
        else if (c == '+') {
            int a = stack[top]; top--;
            int b = stack[top]; top--;
            int res = b + a;
            top++;
            stack[top] = res;
        }
        else if (c == '-') {
            int a = stack[top];
             top--;
            int b = stack[top];
             top--;
            int res = b - a;
            top++;
            stack[top] = res;
        }
        else if (c == '*') {
            int a = stack[top];
             top--;
            int b = stack[top];
             top--;
            int res = b * a;
            top++;
            stack[top] = res;
        }
        else if (c == '/') {
            int a = stack[top];
            top--;
            int b = stack[top]; 
            top--;
            int res = b / a;
            top++;
            stack[top] = res;
        }
        else if (c == '^') {
            int a = stack[top]; top--;
            int b = stack[top]; top--;
            int res = pow(b, a);
            top++;
            stack[top] = res;
        }
    }
    cout << "Result: " << stack[top] << endl;
    return 0;
}
