
//Assignment question 4
//1024240023
//assuming stack of positive integers
#include<iostream>
using namespace std;
#define Max 100
class Stack {
    char arr[Max];
    int top;
public:
    Stack(){
        top = -1;
    }
    bool isEmpty() {
        return top==-1; 
    }
    bool isFull() { 
        return top==Max-1; 
    }

    void push(char c) {
        if (!isFull()) arr[++top]=c;
    }

    char pop() {
        if (!isEmpty()) return arr[top--];
        return '\0'; 
    }

    char peek() {
        if (!isEmpty()) return arr[top];
        return '\0';
    }
};
int precedence(char op) {
    if (op=='^') return 3;
    if (op=='*' || op=='/') return 2;
    if (op=='+' || op=='-') return 1;
    return 0;
}

bool isOperator(char c) {
    return (c=='+' || c=='-' || c=='*' || c=='/' || c=='^');
}

string infixToPostfix(string infix) {
    Stack s;
    string postfix="";
    s.push('(');
    string check=infix;
    check+=')';
    for (char ch:check) {
        if (isalnum(ch)) {
            postfix+=ch;
        }
        else if (ch=='(') {
            s.push(ch);
        }
        else if (ch==')') {
            while (!s.isEmpty() && s.peek()!='(') {
                postfix+=s.pop();
            }
            s.pop();
        }
        else if (isOperator(ch)) {
            while (!s.isEmpty() && precedence(s.peek())>precedence(ch)) {
                postfix+=s.pop();
            }
            s.push(ch);
        }
    }
    return postfix;
}

int main() {
    string infix;
    cout<<"Enter an infix expression: ";
    getline(cin,infix);
    string postfix=infixToPostfix(infix);
    cout<<"Postfix expression: "<<postfix<<endl;
    return 0;
}
