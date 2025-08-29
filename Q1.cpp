#include <bits/stdc++.h>
using namespace std;
    bool isEmpty(int top) { return top == -1; }
    bool isFull(int top,int MAX) { return top == MAX - 1; }
int main() {
    int MAX=5;
    int stack[5];
    int top=-1;
    

    while(true){
        int x;
        cout<<"Choose operation to perform on Stack"<<endl;
        cout<<"1.Push"<<endl;
        cout<<"2.POP"<<endl;
        cout<<"3.Peek"<<endl;
        cout<<"4.Display"<<endl;
        cout<<"5.Exit"<<endl;

        cin>>x;
        switch(x){
           case 1:int el;
            if(isFull(top, MAX)){
            cout<<"stack is full";
            break;
        }
        else{
            cout<<"enter element to push";
            cin>>el;
            top++;
            stack[top]=el;
            break;
        }
         case 2:if(isEmpty(top)){
                cout<<"stack is empty";
                break;
            }
            else{
                cout << "Popped: " << stack[top] << endl;
                top--;
                break;
                
            }
            case 3:if (isEmpty(top)) {
             cout<<"stack is empty";
             break;
            }
        else{
            cout<<stack[top]<<endl;
            break;
        }
        case 4:if(isEmpty(top)){
            cout<<"stack is empty";
            break;
        }
        else{
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--) {
    cout << stack[i] << endl;
        }
        break;

        }
    
        case 5:
        return 0;
        default:
        cout<<"invalid";  
        
    }
}
    return 0;

}