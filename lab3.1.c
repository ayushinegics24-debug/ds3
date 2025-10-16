#include <stdio.h>
#define MAX 2

int queue[MAX], front = -1, rear = -1;

void insert(int x) {
    if (rear == MAX - 1) {
        printf("Overflow\n");
    } else {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = x;
    }
}

void delete() {
    if (front == -1 || front > rear) {
        printf("Underflow\n");
    } else {
        printf("Deleted element: %d\n", queue[front]);
        front++;

        if (front > rear) {
            front = rear = -1;
        }
    }
}

void display() {
    int i;
    if (front == -1) {
        printf("Queue is empty\n");
    } else {
        printf("Elements in the queue: ");
        for (i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice, element;

    while (1) {
        printf("\nMenu:1. Insert,2. Delete.3. Display,4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &element);
                insert(element);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice, try again.\n");
        }
    }
    return 0;
}
