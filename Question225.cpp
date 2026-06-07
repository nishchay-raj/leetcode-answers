#include<iostream>
#include<queue>

using namespace std;

class MyStack {
public:
    queue<int> q1;
    queue<int> q2;

    MyStack() {

    }
    
    void push(int x) {
        q1.push(x);
    }
    
    int pop() {
        while (q1.size() != 1){
            q2.push(q1.front());
            q1.pop();
        }

        int t = q1.front();
        q1.pop();

        while (!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }

        return t;
    }
    
    int top() {
        int l;
        while (!q1.empty()){
            q2.push(q1.front());
            l = q1.front();
            q1.pop();
        }

        while (!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }

        return l;

    }
    
    bool empty() {
        return q1.empty();
    }
};

int main(){
    return 0;
}