// program to use of array to implement stack concept

#include <iostream>
using namespace std;
int stack[5];
int top = -1;

void push(int x) {
  if (top == 4) {
    cout << "Stack is full!!" << endl;
  } else {
    top++;
    stack[top] = x;

    cout << x << " is pushed into stack.." << endl;
  }
}

void pop() {
  if (top == -1) {
    cout << "Stack is empty!!" << endl;
  } else {
    cout << stack[top--] << " is poped from stack.." << endl;
  }
}

void display() {
  if (top >= 0) {
    for (int i = top; i >= 0; i--) {
      cout << stack[i] << " ";
    }
  } else {
    cout << "Stack is full!!" << endl;
  }
}

bool isEmpty() { return (top == -1); }

bool isFull() { return (top == 4); }

int peek() {
  if (isEmpty()) {
    cout << "Stack is empty" << endl;
    return -1;
  }
  return stack[top];
}

int size() { return top + 1; }

int main() {
  pop();
  push(10);
  push(12);
  push(14);
  push(16);
  push(18);
  push(20);   //full
  push(22);   //full
  pop();

  cout << "\nThe remaining array becomes :: " << endl;
  display();

  cout << "\nPeek : " << peek() << endl;
  cout << "Size : " << size() << endl;
  cout << "isFull : " << isFull() << endl;
  cout << "isEmpty : " << isEmpty() << endl;

  return 0;
}