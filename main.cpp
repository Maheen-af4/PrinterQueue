#include "PrinterQueue.h"

int main() {
    PrinterQueue pq;

    pq.enqueue(101, 5);
    pq.enqueue(102, 12);
    pq.enqueue(103, 3);
    pq.enqueue(104, 8);
    pq.enqueue(105, 6);

    cout << "1. Display all jobs:\n";
    pq.display();

    cout << "\n2. Print/remove two jobs:\n";
    pq.dequeue();
    pq.dequeue();

    cout << "\n3. Display next job:\n";
    pq.peek();

    cout << "\n4. Display remaining jobs:\n";
    pq.display();

    cout << "\n5. Display total pending pages:\n";
    pq.totalPages();

    return 0;
}


