#include <iostream>
using namespace std;

class Queue {
private:
    int* arr;
    int front;
    int rear;
    int capacity;

public:
    Queue(int cap) {
        capacity = cap;
        front = rear = -1;
        arr = new int[capacity];
    }

    ~Queue() {
        delete[] arr;
    }

    void enqueue(int data) {
        if (rear == capacity - 1) {
            cout << "Queue is full. Cannot enqueue." << endl;
            return;
        }

        if (front == -1) {      //it's mean the queue is empty
            front = rear = 0;
        } else {
            rear++; // ✅ linear increment
        }

        arr[rear] = data;
    }

    int dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty. Cannot dequeue." << endl;
            return -1;
        }

        int data = arr[front];
        front++;    // ✅ linear increment
        return data;
    }

    void printQ() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty.";
        return;
    }

    for (int i = front; i <= rear; i++) {
        cout << arr[i] << " ";
    }
}


    int peek() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty. Cannot peek." << endl;
            return -1;
        }

        return arr[front];
    }

    bool isEmpty() {
        return front == -1 || front > rear;
    }

    bool isFull() {
    return rear == capacity - 1;
}

};

int main() {
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.printQ();
    
    cout << "\nDequeued: " << q.dequeue() << endl; // 10
    cout << "Peek: " << q.peek() << endl;        // 20
    
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60); // should say "Queue is full"
    q.printQ();

    cout << "\nIs Empty? " << (q.isEmpty() ? " Yes" : " No") << endl;
    cout << "Is Full?" << (q.isFull() ? " Yes" : " NO") << endl;
    return 0;
}
