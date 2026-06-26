#include <stdio.h>
#include <stdlib.h>
#include "linked_list.h"

struct Node* create_node(int data) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    if (!n) { printf("Memory allocation failed!\n"); return NULL; }
    n->data = data; n->next = NULL;
    return n;
}

void insert_at_beginning(struct Node** head, int data) {
    struct Node* n = create_node(data); if (!n) return;
    n->next = *head; *head = n;
    printf("Inserted %d at the beginning.\n", data);
}

void insert_at_end(struct Node** head, int data) {
    struct Node* n = create_node(data); if (!n) return;
    if (!*head) { *head = n; printf("Inserted %d at the end.\n", data); return; }
    struct Node* cur = *head;
    while (cur->next) cur = cur->next;
    cur->next = n;
    printf("Inserted %d at the end.\n", data);
}

void insert_at_position(struct Node** head, int data, int position) {
    if (position == 0) { insert_at_beginning(head, data); return; }
    if (position < 0) { printf("Error: Invalid position!\n"); return; }
    struct Node* n = create_node(data); if (!n) return;
    struct Node* cur = *head; int i;
    for (i = 0; i < position - 1 && cur; i++) cur = cur->next;
    if (!cur) { printf("Error: Position out of bounds!\n"); free(n); return; }
    n->next = cur->next; cur->next = n;
    printf("Inserted %d at position %d.\n", data, position);
}

void delete_from_beginning(struct Node** head) {
    if (!*head) { printf("List is empty.\n"); return; }
    struct Node* tmp = *head; int d = tmp->data;
    *head = (*head)->next; free(tmp);
    printf("Deleted %d from the beginning.\n", d);
}

void delete_from_end(struct Node** head) {
    if (!*head) { printf("List is empty.\n"); return; }
    if (!(*head)->next) { printf("Deleted %d from the end.\n", (*head)->data); free(*head); *head = NULL; return; }
    struct Node* cur = *head;
    while (cur->next->next) cur = cur->next;
    printf("Deleted %d from the end.\n", cur->next->data);
    free(cur->next); cur->next = NULL;
}

void delete_by_value(struct Node** head, int value) {
    if (!*head) { printf("List is empty.\n"); return; }
    struct Node* cur = *head, *prev = NULL;
    while (cur && cur->data != value) { prev = cur; cur = cur->next; }
    if (!cur) { printf("Value %d not found.\n", value); return; }
    if (!prev) *head = cur->next; else prev->next = cur->next;
    free(cur); printf("Deleted node with value %d.\n", value);
}

int search(struct Node* head, int value) {
    struct Node* cur = head; int pos = 0;
    while (cur) { if (cur->data == value) return pos; cur = cur->next; pos++; }
    return -1;
}

void display(struct Node* head) {
    if (!head) { printf("List is empty.\n"); return; }
    printf("List: ");
    struct Node* cur = head;
    while (cur) { printf("%d", cur->data); if (cur->next) printf(" -> "); cur = cur->next; }
    printf(" -> NULL\n");
}

int get_length(struct Node* head) {
    int c = 0; struct Node* cur = head;
    while (cur) { c++; cur = cur->next; }
    return c;
}

void reverse(struct Node** head) {
    struct Node* prev = NULL, *cur = *head, *next = NULL;
    while (cur) { next = cur->next; cur->next = prev; prev = cur; cur = next; }
    *head = prev; printf("List reversed successfully.\n");
}

void free_list(struct Node** head) {
    struct Node* cur = *head, *next;
    while (cur) { next = cur->next; free(cur); cur = next; }
    *head = NULL; printf("List memory freed.\n");
}
