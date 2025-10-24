//Assignment question 2
//1024240023
//assuming stack of positive integers
#include<iostream>
using namespace std;
#define Max 100
class stack{
    char arr[Max];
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
    void push(char c){
        if (isFull()){
            cout<<"stack is full,Overflow\n";
            return;
        }
        arr[++top]=c;
    }
    char pop(){
        if (isEmpty()){
            cout<<"an empty stack,underflow\n";
            return '\0';
        }
        return arr[top--];
    }
};
int main(){
    string str,rev;
    stack s;
    cout<<"enter the string to be reversed:";
    getline(cin,str);
    cout<<"original string is "<<str<<endl;
    for (auto it:str){
        s.push(it);
    }
    while (!s.isEmpty()){
        rev+=s.pop();
    }
    cout<<"reversed string is:"<<rev<<endl;
    return 0;
}