/*
    TP 231 
    Question n5 lire un element et supprimer
    toutes les occurences dans la listes
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char data[50];
    struct Node* next;
} Node;


Node* createNode(char* data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    strcpy(newNode->data, data);
    newNode->next = NULL;
    return newNode;
}


void insertNode(Node** head, char* data) {
    Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
    } else {
        Node* temp = *head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}


void displayList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%s -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


void deleteOccurrences(Node** head, char* target) {
    Node* temp = *head;
    Node* prev = NULL;

   
    while (temp != NULL && strcmp(temp->data, target) == 0) {
        *head = temp->next;
        free(temp);
        temp = *head;
    }

    
    while (temp != NULL) {
        if (strcmp(temp->data, target) == 0) {
            prev->next = temp->next;
            free(temp);
            temp = prev->next;
        } else {
            prev = temp;
            temp = temp->next;
        }
    }
}

int main() {
    Node* head = NULL;

    
    insertNode(&head, "pomme");
    insertNode(&head, "banane");
    insertNode(&head, "pomme");
    insertNode(&head, "avocat");
    insertNode(&head, "pomme");

    printf("Liste avant suppression : ");
    displayList(head);

    char target[50];
    printf("Entrez l'élément à supprimer : ");
    scanf("%s", target);

    deleteOccurrences(&head, target);

    printf("Liste après suppression de '%s' : ", target);
    displayList(head);

    return 0;
}