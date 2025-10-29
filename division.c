#include "calculator.h"

void perform_division(Node **head1, Node **tail1, Node **head2, Node **tail2, Node **head3, Node **tail3) {
    Node *current1 = *head1;
    Node *current2 = *head2;

   long int dividend = 0;
   long int divisor = 0;

    while (current1 != NULL) {
        dividend = dividend * 10 + current1->digit;
        current1 = current1->next;
    }

    while (current2 != NULL) {
        divisor = divisor * 10 + current2->digit;
        current2 = current2->next;
    }

    if (dividend < divisor) {
        insert_at_first(head3, tail3, 0);
        return;
    }

    int quotient = 0;

    while (dividend >= divisor) {
        dividend -= divisor;
        quotient++;
    }

    while (quotient > 0) {
        insert_at_first(head3, tail3, quotient % 10);
        quotient /= 10;
    }
}
