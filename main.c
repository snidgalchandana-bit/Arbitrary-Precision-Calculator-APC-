#include "calculator.h"

char* remove_leading_zeros(char *str) {
    while (*str == '0' && *(str + 1) != '\0') {
        str++;
    }
    return str;
}

int main(int argc, char *argv[]) {
    if (!validate_args(argc, argv)) {
        return 1;
    }

    Node *head1 = NULL;
    Node *tail1 = NULL;
    Node *head2 = NULL;
    Node *tail2 = NULL;
    Node *head3 = NULL;
    Node *tail3 = NULL;

    char operator = argv[2][0];
    char *o1 = remove_leading_zeros(argv[1]);
    char *o2 = remove_leading_zeros(argv[3]);
    int is_negative1 = 0, is_negative2 = 0, is_result_negative = 0;


    if (*o1 == '-') {
        is_negative1 = 1;
        o1++;  
    }

   
    if (*o2 == '-') {
        is_negative2 = 1;
        o2++; 
    }

   
    char *operand1 = o1;
    while (*operand1) {
        int digit = *operand1 - '0';
        insert_at_last(&head1, &tail1, digit);
        operand1++;
    }


    char *operand2 = o2;
    while (*operand2) {
        int digit = *operand2 - '0';
        insert_at_last(&head2, &tail2, digit);
        operand2++;
    }

    
    if (operator == '+') {
        if (is_negative1 == is_negative2) {
            perform_addition(&head1, &tail1, &head2, &tail2, &head3, &tail3);
            is_result_negative = is_negative1;
        } else {
            if (is_negative1) {
                perform_subtraction(&head2, &tail2, &head1, &tail1, &head3, &tail3);
                is_result_negative = strcmp(o2, o1) > 0 ? 0 : 1;
            } else {
                perform_subtraction(&head1, &tail1, &head2, &tail2, &head3, &tail3);
                is_result_negative = strcmp(o1, o2) > 0 ? 0 : 1;
            }
        }
    } else if (operator == '-') {
        if (is_negative1 == is_negative2) {
            perform_subtraction(&head1, &tail1, &head2, &tail2, &head3, &tail3);
            is_result_negative = is_negative1;
        } else {
            perform_addition(&head1, &tail1, &head2, &tail2, &head3, &tail3);
            is_result_negative = is_negative1;
        }
    } else if (operator == 'x') {
        perform_multiplication(&head1, &tail1, &head2, &tail2, &head3, &tail3);
        is_result_negative = (is_negative1 != is_negative2);
    } else if (operator == '/') {
        perform_division(&head1, &tail1, &head2, &tail2, &head3, &tail3);
        is_result_negative = (is_negative1 != is_negative2);
    } else {
        printf("Only +, -, x, and / operations are supported for now.\n");
        return 1;
    }

    if (is_result_negative) {
        printf("-");
    }
    print_list(head3, tail3);

    return 0;
}
