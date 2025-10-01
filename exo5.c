/*
    TP 231
    Question 5 insertion tete de queu liste doublement chaines
*/ 



#include <stdio.h>
#include <stdlib.h>


typedef struct DNode {
    int data;
    struct DNode* prev;
    struct DNode* next;
} DNode;


void insertHeadCircularDoubly(DNode** head, int data) {
    DNode* new_node = (DNode*)malloc(sizeof(DNode));
    if (new_node == NULL) {
        printf("Erreur d'allocation mémoire\n");
        exit(1);
    }
    new_node->data = data;

    if (*head == NULL) {
        new_node->next = new_node;
        new_node->prev = new_node;
        *head = new_node;
    } else {
        new_node->next = *head;
        new_node->prev = (*head)->prev;
        (*head)->prev->next = new_node;
        (*head)->prev = new_node;
        *head = new_node;
    }
}


void insertTailCircularDoubly(DNode** head, int data) {
    DNode* new_node = (DNode*)malloc(sizeof(DNode));
    if (new_node == NULL) {
        printf("Erreur d'allocation mémoire\n");
        exit(1);
    }
    new_node->data = data;

    if (*head == NULL) {
        new_node->next = new_node;
        new_node->prev = new_node;
        *head = new_node;
    } else {
        new_node->next = *head;
        new_node->prev = (*head)->prev;
        (*head)->prev->next = new_node;
        (*head)->prev = new_node;
    }
}


void displayList(DNode* head) {
    if (head == NULL) {
        printf("Liste vide\n");
        return;
    }

    DNode* temp = head;
    printf("Liste (sens direct) : ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(retour à la tête)\n");
}

void displayReverse(DNode* head) {
    if (head == NULL) {
        printf("Liste vide\n");
        return;
    }

    DNode* temp = head->prev;
    printf("Liste (sens inverse) : ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    } while (temp != head->prev);
    printf("(retour à la queue)\n");
}

// Programme principal
int main() {
    DNode* head = NULL;

    
    insertHeadCircularDoubly(&head, 10);
    insertHeadCircularDoubly(&head, 20);
    insertHeadCircularDoubly(&head, 30);

    printf("Après insertion en tête :\n");
    displayList(head);
    displayReverse(head);

    
    insertTailCircularDoubly(&head, 40);
    insertTailCircularDoubly(&head, 50);

    printf("\nAprès insertion en queue :\n");
    displayList(head);
    displayReverse(head);

    return 0;
}