#include<iostream>
using namespace std;

class Stack {
    int topIndex;
    int size;
    int* arr;

public:
    Stack(int capacity) {
        size = capacity;
        arr = new int[size];
        topIndex = -1;
    }

    ~Stack() {
        delete[] arr;
    }

    void push(int value) {
        if (topIndex == size - 1) {
            cout << "Stack Overflow" << endl;
            return;
        }
        arr[++topIndex] = value;
    }

    void pop() {
        if (topIndex == -1) {
            cout << "Stack Underflow" << endl;
            return;
        }
        topIndex--;
    }

    int top() const {
        if (topIndex == -1) {
            return -1;
        }
        return arr[topIndex];
    }

    bool empty() const {
        return topIndex == -1;
    }
};

int main() {
    Stack st(5);

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top element: " << st.top() << endl;

    st.pop();
    cout << "Top element after pop: " << st.top() << endl;

    return 0;
}