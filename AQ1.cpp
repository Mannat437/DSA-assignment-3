//Assignment question 1
//1024240023
//assuming stack of positive integers
#include <iostream>
using namespace std;
#define Max 5
class stack{
    int arr[Max];
    int top;
public:
    stack(){
        top=-1;
    }
    
    bool isEmpty(){
        return (top==-1);
    }
    bool isFull(){
        return (top==Max-1);
    }
    void push(int el){
        if (isFull()){
            cout<<"stack is full,Overflow\n";
            return;
        }
        arr[++top]=el;
        cout<<"element "<<el<<" pushed\n";
    }
    int pop(){
        if (isEmpty()){
            cout<<"an empty stack,underflow\n";
            return -1;
        }
        return arr[top--];
    }
    void display(){
        if(isEmpty()){
            cout<<"empty stack\n";
            return;
        }
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<"\t";
        }
        cout<<"\n";
        
    }
    int peek(){
        if (isEmpty()){
            cout<<"empty stack\n";
            return -1;
        }
        return arr[top];
    }
};
int main(){
    stack s;
    int choice;
    do{
        cout<<"\n\tMENU\t\n";
        cout<<"1. push\n";
        cout<<"2. pop\n";
        cout<<"3. isEmpty\n";
        cout<<"4. isFull\n";
        cout<<"5. display\n";
        cout<<"6. peek\n";
        cout<<"7. Exit\n";
        cout<<"enter your choice(1-7):";
        cin>>choice;
        switch (choice){
            case 1:{
                cout<<"enter the element to be pushed:";
                int el;
                cin>>el;
                s.push(el);
                break;
            }
            case 2:{
                int val=s.pop();
                if (val!=-1){
                    cout<<val<<endl;
                }
                break;
            }
            case 3:{
                if (s.isEmpty()){
                    cout<<"empty stack\n";
                }
                else{
                    cout<<"stack is not empty\n";
                }
                break;
            }
            case 4:{
                if (s.isFull()){
                    cout<<" stack is full\n";
                }
                else{
                    cout<<"stack is not full\n";
                }
                break;
            }
            case 5:{
                s.display();
                break;
            }
            case 6:{
                int val=s.peek();
                if(val!=-1){
                    cout<<val<<endl;
                }
                break;
            }
            case 7:{
                cout<<"exiting";
                break;
            }
            default:{
                cout<<"invalid choice.Try again\n";
            }

        }
    }while(choice!=7);
    return 0;
}