#ifndef LINKED_LIST_H
#define LINKED_LIST_H

struct Node { int data; struct Node* next; };

struct Node* create_node(int data);
void insert_at_beginning(struct Node** head, int data);
void insert_at_end(struct Node** head, int data);
void insert_at_position(struct Node** head, int data, int position);
void delete_from_beginning(struct Node** head);
void delete_from_end(struct Node** head);
void delete_by_value(struct Node** head, int value);
int search(struct Node* head, int value);
void display(struct Node* head);
int get_length(struct Node* head);
void reverse(struct Node** head);
void free_list(struct Node** head);

#endif
