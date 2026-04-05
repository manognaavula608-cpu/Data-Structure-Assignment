#include <stdio.h>
#include <string.h>

#define MAX 5

char queue[MAX][50];  
int front = -1, rear = -1;

void addDocument(char doc[]) {
    if (rear == MAX - 1) {
        printf("Queue is Full\n");
    } else {
        if (front == -1)
            front = 0;
        rear++;
        strcpy(queue[rear], doc);
        printf("Document added: %s\n", doc);
    }
}

void printDocument() {
    if (front == -1 || front > rear) {
        printf("No documents to print\n");
    } else {
        printf("Printing: %s\n", queue[front]);
        front++;
    }
}

void displayQueue() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty\n");
    } else {
        int i;
        printf("Pending Documents:\n");
        for (i = front; i <= rear; i++) {
            printf("%s\n", queue[i]);
        }
    }
}

int main() {
    int choice;
    char doc[50];

    do {
        printf("\n1. Add Document\n2. Print Document\n3. Display Queue\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter document name: ");
                scanf("%s", doc);
                addDocument(doc);
                break;

            case 2:
                printDocument();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 4);

    return 0;
}