/*
    TP 231 Devoir Question n4:Insertion en tête 
    et en queue dans une liste simplement chaîne
     circulaire 
*/




#include <stdio.h>
#include <stdlib.h>


typedef struct Node {
    int data;
    struct Node* next;
} Node;


typedef struct {
    Node* head;
} CircularLinkedList;


CircularLinkedList* create_list() {
    CircularLinkedList* list = (CircularLinkedList*)malloc(sizeof(CircularLinkedList));
    if (list == NULL) {
        perror("Erreur d'allocation mémoire pour la liste");
        exit(EXIT_FAILURE);
    }
    list->head = NULL;
    return list;
}


Node* find_tail(CircularLinkedList* list) {
    if (list->head == NULL) {
        return NULL;
    }
    Node* current = list->head;
    while (current->next != list->head) {
        current = current->next;
    }
    return current;
}


void insert_at_beginning(CircularLinkedList* list, int data) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    if (new_node == NULL) {
        perror("Erreur d'allocation mémoire pour le nouveau nœud");
        exit(EXIT_FAILURE);
    }
    new_node->data = data;

    if (list->head == NULL) {
        list->head = new_node;
        new_node->next = list->head; 
        return;
    }

    Node* tail = find_tail(list);

    new_node->next = list->head;
    tail->next = new_node;
    list->head = new_node;
}


void insert_at_end(CircularLinkedList* list, int data) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    if (new_node == NULL) {
        perror("Erreur d'allocation mémoire pour le nouveau nœud");
        exit(EXIT_FAILURE);
    }
    new_node->data = data;

    if (list->head == NULL) {
        list->head = new_node;
        new_node->next = list->head; 
        return;
    }

    Node* tail = find_tail(list);

    new_node->next = list->head;
    tail->next = new_node;
}


void display_list(CircularLinkedList* list) {
    if (list->head == NULL) {
        printf("Liste vide.\n");
        return;
    }

    Node* current = list->head;
    printf("Liste: ");
    do {
        printf("%d -> ", current->data);
        current = current->next;
    } while (current != list->head);

    printf("(retour à la tête: %d)\n", list->head->data);
}


void free_list(CircularLinkedList* list) {
    if (list->head == NULL) {
        free(list);
        return;
    }

    Node* current = list->head->next;
    Node* temp = NULL;

    while (current != list->head) {
        temp = current;
        current = current->next;
        free(temp);
    }

    free(list->head);
    free(list);
}


int main() {
    CircularLinkedList* list = create_list();

    insert_at_end(list, 10);
    insert_at_end(list, 20);
    insert_at_end(list, 30);
    display_list(list);

    insert_at_beginning(list, 5);
    display_list(list);

    insert_at_end(list, 40);
    display_list(list);

    free_list(list);
    return 0;
}