/*
    TP 231 QUESTION N3 :Insertion d'un élément
     dans une liste doublement chaîne trié 
*/


#include <stdio.h>
#include <stdlib.h>


typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;


typedef struct {
    Node* head;
} DoublyLinkedList;


DoublyLinkedList* create_list() {
    DoublyLinkedList* list = (DoublyLinkedList*)malloc(sizeof(DoublyLinkedList));
    if (list == NULL) {
        perror("Erreur d'allocation mémoire");
        exit(EXIT_FAILURE);
    }
    list->head = NULL;
    return list;
}


void insert_sorted(DoublyLinkedList* list, int data) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    if (new_node == NULL) {
        perror("Erreur d'allocation mémoire pour le nouveau nœud");
        exit(EXIT_FAILURE);
    }
    new_node->data = data;
    new_node->next = NULL;
    new_node->prev = NULL;

    
    if (list->head == NULL) {
        list->head = new_node;
        return;
    }

    Node* current = list->head;

    
    if (data <= current->data) {
        new_node->next = current;
        current->prev = new_node;
        list->head = new_node;
        return;
    }

    
    while (current->next != NULL && current->next->data < data) {
        current = current->next;
    }

    
    new_node->next = current->next;
    new_node->prev = current;
    if (current->next != NULL) {
        current->next->prev = new_node;
    }
    current->next = new_node;
}


void display_list(DoublyLinkedList* list) {
    if (list->head == NULL) {
        printf("Liste vide.\n");
        return;
    }
    Node* current = list->head;
    printf("Liste: ");
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}


void free_list(DoublyLinkedList* list) {
    Node* current = list->head;
    Node* temp;
    while (current != NULL) {
        temp = current;
        current = current->next;
        free(temp);
    }
    free(list);
}


int main() {
    DoublyLinkedList* list = create_list();

    insert_sorted(list, 20);
    insert_sorted(list, 10);
    insert_sorted(list, 30);
    insert_sorted(list, 25);
    insert_sorted(list, 5);

    display_list(list);

    free_list(list);
    return 0;
}