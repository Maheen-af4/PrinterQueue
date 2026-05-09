#ifndef PRINTERQUEUE_H
#define PRINTERQUEUE_H

#include <iostream>
using namespace std;

struct PrintJob {
    int jobId;
    int pages;
};

class PrinterQueue {
private:
    static const int MAX = 10;
    PrintJob queue[MAX];
    int front, rear;

public:
    PrinterQueue();

    void enqueue(int jobId, int pages);
    void dequeue();
    void peek();
    void display();
    void totalPages();
};

#endif