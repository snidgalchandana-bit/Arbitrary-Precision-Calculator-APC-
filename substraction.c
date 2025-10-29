#include"calculator.h" 
void perform_subtraction(Node **head1, Node **tail1, Node **head2, Node **tail2, Node **head3, Node **tail3) {
    int borrow = 0;
    Node *temp1 = *tail1;
    Node *temp2 = *tail2;

    // Subtract while at least one list has digits remaining
    while (temp1 != NULL || temp2 != NULL) {
        int digit1 = (temp1 != NULL) ? temp1->digit : 0;
        int digit2 = (temp2 != NULL) ? temp2->digit : 0;

        if (temp1 != NULL) temp1 = temp1->prev;
        if (temp2 != NULL) temp2 = temp2->prev;

        int diff = digit1 - digit2 - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }

        insert_at_first(head3, tail3, diff);
    }
    Node *current = *head3;
    while (current != NULL && current->digit == 0) {
        Node *temp = current;
        current = current->next;
        free(temp);
    }

    *head3 = current;
    if (current != NULL) {
        current->prev = NULL;
    }
}

