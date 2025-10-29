#include "calculator.h"
#include "calculator.h"

int validate_args(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Usage: <operand1> <operator> <operand2>\n");
        return 0;
    }

    int i = 0;
    if (argv[1][0] == '-') {
        i = 1;
    }
    for (; argv[1][i] != '\0'; i++) {
        if (!isdigit(argv[1][i])) {
            printf("Error: Operand 1 must be a numeric value.\n");
            return 0;
        }
    }

    i = 0;
    if (argv[3][0] == '-') {
        i = 1;
    }
    for (; argv[3][i] != '\0'; i++) {
        if (!isdigit(argv[3][i])) {
            printf("Error: Operand 2 must be a numeric value.\n");
            return 0;
        }
    }

    char operator = argv[2][0];
    if (operator != '+' && operator != '-' && operator != 'x' && operator != '/') {
        printf("Error: Invalid operator. Use +, -, x, or /\n");
        return 0;
    }

    return 1;
}


Node* create_node(int digit) {
    Node *new_node = (Node*)malloc(sizeof(Node));
    new_node->digit = digit;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}

void insert_at_last(Node **head, Node **tail, int digit) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    new_node->digit = digit;
    new_node->next = NULL;
    new_node->prev = *tail;

    if (*tail != NULL) {
        (*tail)->next = new_node;
    } else {
        *head = new_node;
    }

    *tail = new_node;
}
 
void delete_list(Node **head, Node **tail) {
    Node *current = *head;
    while (current != NULL) {
        Node *temp = current;
        current = current->next;
        free(temp);
    }
    *head = NULL;
    *tail = NULL;
}


void insert_at_first(Node **head,Node **tail, int digit) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    new_node->digit = digit;
    new_node->prev = NULL;
    new_node->next = *head;

    if (*head != NULL) {
        (*head)->prev = new_node;
    } else {
        *tail = new_node; 
    }

    *head = new_node;
}


void print_list(Node *head,Node *tail) {
    Node *current = head;
    while (current != NULL) {
        printf("%d", current->digit);
        current = current->next;
    }
    printf("\n");
}
