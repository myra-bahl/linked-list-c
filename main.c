#include <stdio.h>
#include <stdlib.h>
#include "linked_list.h"

void display_menu() {
    printf("\n========== LINKED LIST OPERATIONS ==========\n");
    printf("1. Insert at beginning\n2. Insert at end\n3. Insert at position\n");
    printf("4. Delete from beginning\n5. Delete from end\n6. Delete by value\n");
    printf("7. Search\n8. Display\n9. Get length\n10. Reverse\n11. Exit\n");
    printf("=============================================\nEnter choice: ");
}

int main() {
    struct Node* head = NULL; int choice, data, pos, res;
    printf("Welcome to Linked List Demo!\n");
    while (1) {
        display_menu(); scanf("%d", &choice);
        switch(choice) {
            case 1: printf("Enter data: "); scanf("%d",&data); insert_at_beginning(&head,data); break;
            case 2: printf("Enter data: "); scanf("%d",&data); insert_at_end(&head,data); break;
            case 3: printf("Enter data: "); scanf("%d",&data); printf("Enter position: "); scanf("%d",&pos); insert_at_position(&head,data,pos); break;
            case 4: delete_from_beginning(&head); break;
            case 5: delete_from_end(&head); break;
            case 6: printf("Enter value: "); scanf("%d",&data); delete_by_value(&head,data); break;
            case 7: printf("Enter value: "); scanf("%d",&data); res=search(head,data); if(res>=0) printf("Found at position %d.\n",res); else printf("Not found.\n"); break;
            case 8: display(head); break;
            case 9: printf("Length: %d\n",get_length(head)); break;
            case 10: reverse(&head); display(head); break;
            case 11: free_list(&head); printf("Goodbye!\n"); return 0;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
