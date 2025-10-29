#include "calculator.h"

void perform_addition(Node **head1, Node **tail1, Node **head2, Node **tail2, Node **head3, Node **tail3) {
    int carry = 0; 


    Node *temp1 = *tail1;
    Node *temp2 = *tail2;

    
    while (temp1 != NULL || temp2 != NULL || carry != 0) {
        int sum = carry;

       
        if (temp1 != NULL) {
            sum += temp1->digit;
            temp1 = temp1->prev; 
        }

        if (temp2 != NULL) {
            sum += temp2->digit;
            temp2 = temp2->prev;
        }

        carry = sum / 10;
        int digit = sum % 10;


        insert_at_first(head3, tail3, digit);
    }
}
