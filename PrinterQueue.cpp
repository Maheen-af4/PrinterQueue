#include "PrinterQueue.h"

PrinterQueue::PrinterQueue() {
    front = -1;
    rear = -1;
}

void PrinterQueue::enqueue(int jobId, int pages) {
    if (rear == MAX - 1) {
        cout << "Queue is full.\n";
        return;
    }
    if (front == -1)
        front = 0;

    rear++;
    queue[rear].jobId = jobId;
    queue[rear].pages = pages;
}

void PrinterQueue::dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty.\n";
        return;
    }

    cout << "Printing Job ID: " << queue[front].jobId
         << ", Pages: " << queue[front].pages << endl;
    front++;
}

void PrinterQueue::peek() {
    if (front == -1 || front > rear) {
        cout << "No job in queue.\n";
        return;
    }

    cout << "Next Job : Job ID = " << queue[front].jobId
         << ", Pages =  " << queue[front].pages << endl;
}

void PrinterQueue::display() {
    if (front == -1 || front > rear) {
        cout << "No pending jobs.\n";
        return;
    }

    cout << "Pending Print Jobs:\n";
    for (int i = front; i <= rear; i++) {
        cout << "Job ID: " << queue[i].jobId
             << ", Pages: " << queue[i].pages << endl;
    }
}

void PrinterQueue::totalPages() {
    int total = 0;
    for (int i = front; i <= rear; i++) {
        total += queue[i].pages;
    }
    cout << "Total pending pages: " << total << endl;
}