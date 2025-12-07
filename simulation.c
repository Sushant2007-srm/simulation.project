#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int queue[MAX];
int front = -1, rear = -1;
int served = 0;  

int isEmpty() {
    return (front == -1);
}

int isFull() {
    return (rear == MAX - 1);
}

void enqueue(int id) {
    if (isFull()) {
        printf("Queue is FULL. Cannot add more customers.\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }
    queue[rear] = id;
    printf("Customer %d joined the queue.\n", id);
}

void dequeue() {
    if (isEmpty()) {
        printf("No customers to serve.\n");
        return;
    }
    printf("Customer %d is served.\n", queue[front]);
    front++;

    if (front > rear) {
        front = rear = -1;
    }

    served++;
}

void displayQueue() {
    int i;
    if (isEmpty()) {
        printf("[Queue Empty]\n");
        return;
    }
    printf("Current Queue: ");
    for (i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, id = 1;

    printf("=== TICKET COUNTER QUEUE SIMULATION ===\n");

    while (1) {
        printf("\n1. New Customer Arrives");
        printf("\n2. Serve Customer");
        printf("\n3. View Queue");
        printf("\n4. Queue Status");
        printf("\n5. Exit Simulation");
        printf("\nChoose: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue(id++);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                printf("\n--- STATUS REPORT ---\n");
                printf("Customers in Queue : %d\n", isEmpty() ? 0 : (rear - front + 1));
                printf("Customers Served    : %d\n", served);
                printf("Queue Full?         : %s\n", isFull() ? "YES" : "NO");
                printf("Queue Empty?        : %s\n", isEmpty() ? "YES" : "NO");
                break;

            case 5:
                printf("\nSimulation Ended.\n");
                return 0;

            default:
                printf("Invalid Option.\n");
        }
    }
}

