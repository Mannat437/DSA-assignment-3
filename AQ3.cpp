//Assignment question 3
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
bool matching_pair(char c1,char c2){
    return (c1=='(' && c2 == ')') || (c1=='[' && c2 == ']') || (c1=='{' && c2 == '}');
}
bool isBalanced(string expression){
    stack s;
    for (char ch:expression){
        if (ch=='(' || ch=='[' || ch=='{'){
            s.push(ch);
        }
        else if (ch==')' || ch==']' || ch=='}'){
            if (s.isEmpty()) return false;
            char top_p=s.pop();
            if (!(matching_pair(top_p,ch))) return false;
        }
    }
    return s.isEmpty();
}
int main(){
    string str;
    cout<<"enter the expression:";
    getline(cin,str);
    if (isBalanced(str)){
        cout<<"balanced expression"<<endl;
    }
    else{
        cout<<"not balanced"<<endl;
    }

    return 0;
}