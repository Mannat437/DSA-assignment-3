//Assignment question 5
//1024240023
//assuming stack of positive integers and postfix expression to be of single digit numbers
#include<iostream>
#include<cmath>
using namespace std;
#define Max 100
class Stack {
    double arr[Max];
    int top;
public:
    Stack() { 
        top=-1; 
    }
    bool isEmpty() { 
        return top==-1; 
    }
    bool isFull() { 
        return top==Max-1; 
    }

    void push(double x) {
        if (!isFull()) arr[++top]=x;
        else cout<<"Stack Overflow\n";
    }

    double pop() {
        if (!isEmpty()) return arr[top--];
        else {
            cout<<"Stack Underflow\n";
            return 0;
        }
    }
};
double evaluatePostfix(string postfix) {
    Stack s;
    for (char ch:postfix) {
        if (ch==' ') continue;
        if (isdigit(ch)) {
            s.push(ch-48);
        }
        else {
            double val2=s.pop();
            double val1=s.pop();
            switch (ch){
                case '+':{
                    s.push(val1+val2); 
                    break;
                }
                case '-':{
                    s.push(val1-val2); 
                    break;
                }
                case '*':{
                    s.push(val1*val2); 
                    break;
                }
                case '/':{
                    s.push(val1/val2); 
                    break;
                }
                case '^':{
                    s.push(pow(val1,val2)); 
                    break;
                }
            }
        }
    }
    return s.pop();
}
int main() {
    string postfix;
    cout<<"Enter a postfix expression: ";
    getline(cin,postfix);
    double result=evaluatePostfix(postfix);
    cout<<"Result: "<<result<<endl;
    return 0;
}
