#ifndef LIST_H
#define LIST_H

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* init_list(void);

void add_element(Node** head, int value);

int remove_element(Node** head, int value);

void remove_root(Node** head);

void sort_list(Node* head);

void print_list(Node* head);

void free_list(Node** head);

#endif // LIST_H
