#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        printf("Stack overflow\n");
        return;
    }
    top++;
    stack[top] = value;
}

int pop() {
    if (top == -1) {
        printf("Stack underflow\n");
        return -1;
    }
    int item = stack[top];
    top--;
    return item;
}

int peek() {
    if (top == -1) {
        printf("Stack empty\n");
        return -1;
    }
    return stack[top];
}

int isEmpty() {
    return top == -1;
}

int isFull() {
    return top == MAX - 1;
}

void display() {
    if (top == -1) {
        printf("Stack empty\n");
        return;
    }
    printf("Stack: ");
    for (int i = 0; i <= top; i++) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;
    
    while (1) {
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. isEmpty\n6. isFull\n7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                value = pop();
                if (value != -1) printf("Popped: %d\n", value);
                break;
            case 3:
                value = peek();
                if (value != -1) printf("Top: %d\n", value);
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Empty: %s\n", isEmpty() ? "Yes" : "No");
                break;
            case 6:
                printf("Full: %s\n", isFull() ? "Yes" : "No");
                break;
            case 7:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
