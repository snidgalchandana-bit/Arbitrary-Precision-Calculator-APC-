#include "calculator.h"

void perform_multiplication(Node **head1, Node **tail1, Node **head2, Node **tail2, Node **head3, Node **tail3) {
    Node *temp2 = *tail2;
    Node *headr1 = NULL, *tailr1 = NULL;
    int shift = 0;

    while (temp2 != NULL) {
        int carry = 0;
        Node *tempr = NULL, *tailr = NULL;
        Node *current1 = *tail1;
        int temp2_digit = temp2->digit;

        for (int i = 0; i < shift; i++) {
            insert_at_first(&tempr, &tailr, 0);
        }

        while (current1 != NULL) {
            int product = (current1->digit * temp2_digit) + carry;
            int digit = product % 10;
            carry = product / 10;

            insert_at_first(&tempr, &tailr, digit);
            current1 = current1->prev;
        }

        if (carry != 0) {
            insert_at_first(&tempr, &tailr, carry);
        }

        if (shift == 0) {
            *head3 = tempr;
            *tail3 = tailr;
        } else {
            Node *bhead = NULL, *btail = NULL;
            perform_addition(head3, tail3, &tempr, &tailr, &bhead, &btail);
            *head3 = bhead;
            *tail3 = btail;
        }

        temp2 = temp2->prev;
        shift++;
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
