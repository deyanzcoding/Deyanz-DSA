// Queue practice using array

#include <iostream>
using namespace std;
int queue[5], n = 5;
int front = -1;
int rear = -1;

void insert(int x) {
  // this condition execute when 5 times insert ftn() calls, the rear increment
  // each time, so 4 == 5-1
  if (rear == n - 1) {
    cout << "Queue is full!!" << endl;
  } else {
    if (front == -1) {
      front = 0;
    }

    rear++;
    queue[rear] = x;
    cout << queue[rear] << " is added in Queue" << endl;
  }
}

void Delete() {
  if (front == -1) {
    cout << "Queue is Empty!!" << endl;
  } else {
    cout << queue[front] << " is deleted from Queue" << endl;
    if (front == rear) {  // Reset queue if last element is deleted
      front = -1;
      rear = -1;
    } else {
      front++;
    }
  }
}

int Peek() {
  if (front == -1) {
    return 0;  // empty condition
  } else {
    return queue[front];
  }
}

void Display() {
  if (front == -1) {
    cout << "Queue is Empty" << endl;
  } else {
    cout << "\nQueue element are" << endl;
    for (int i = front; i <= rear; i++) {
      cout << queue[i] << " ";
    }
  }
}

int main() {
  insert(10);
  insert(11);
  insert(12);
  insert(13);
  insert(14);
  insert(15);  // full
  insert(16);  // full

  Delete();
  Delete();

  Display();

  cout << "\nPeek Element is : " << Peek() << endl;

  return 0;
}