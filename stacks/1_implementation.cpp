#include <iostream>
using namespace std;

class Stack{
    int size;
    int top;
    int *stk;

    public:
    Stack(int size){
        this->size=size;
        top=-1;
        stk = new int[size];
    }

    bool isEmpty(){
        if(top==-1) return true;
        return false;
    }

    bool isFull(){
        if(top==size-1) return true;
        return false;
    }

    void push(int val){
        if(!isFull()){
            top++;
            stk[top]=val;
        }
    }

    
    int pop(){
        if(!isEmpty()){
            int val = stk[top];
            top--;
            return val;
        }
        return -1;
    }
    
    void print(){
        for(int i=top;i>=0;i--){
            cout << stk[i] << endl;
        }
    }
};

int main() {
    Stack stack(4);
    stack.push(1);
    stack.push(2);
    stack.push(3);
    stack.push(4);
    stack.print();
    stack.pop();
    stack.pop();
    stack.print();
    return 0;
}