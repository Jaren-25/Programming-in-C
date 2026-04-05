/*
 ============================================================================
 Name        : StudentAccount.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 1. Data Structure for a Student
typedef struct Student {
    int id;
    char name[50];
    float gpa;
} Student;

// 2. Data Structure for the Linked List Node
typedef struct Node {
    Student data;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int id, char name[], float gpa) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data.id = id;
    strcpy(newNode->data.name, name);
    newNode->data.gpa = gpa;
    newNode->next = NULL;
    return newNode;
}

// Function to add a student to the end of the list
void addStudent(Node** head, int id, char name[], float gpa) {
    Node* newNode = createNode(id, name, gpa);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    printf("Student %s added successfully.\n", name);
}

// Function to display all student records
void displayStudents(Node* head) {
    if (head == NULL) {
        printf("\nNo student records found.\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    Node* temp = head;
    while (temp != NULL) {
        printf("ID: %d | Name: %s | GPA: %.2f\n",
                temp->data.id, temp->data.name, temp->data.gpa);
        temp = temp->next;
    }
}

// Main function to drive the program
int main() {
    Node* listHead = NULL;
    int choice, id;
    char name[50];
    float gpa;

    while (1) {
        printf("\n1. Add Student\n2. View All Students\n3. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter ID: ");
                scanf("%d", &id);
                printf("Enter Name: ");
                scanf(" %[^\n]s", name); // Read string with spaces
                printf("Enter GPA: ");
                scanf("%f", &gpa);
                addStudent(&listHead, id, name, gpa);
                break;
            case 2:
                displayStudents(listHead);
                break;
            case 3:
                printf("Exiting program.\n");
                // Note: In a real app, you should free the memory here
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
