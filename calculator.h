#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define FAILURE

typedef struct Node {
    int digit;  
    struct Node *prev;
    struct Node *next;
} Node;


int validate_args(int argc, char *argv[]);  
Node* create_node(int digit);  
void insert_at_last(Node **head,Node **tail, int digit);  
void insert_at_first(Node **head,Node **tail, int digit);  
void print_list(Node *head,Node *tail); 
void delete_list(Node **head, Node **tail);

void perform_addition(Node **head1,Node **tail1,Node **head2,Node **tail2,Node **head3,Node **tail3);  
void perform_subtraction(Node **head1,Node **tail1,Node **head2,Node **tail2,Node **head3,Node **tail3);  
void perform_multiplication(Node **head1, Node **tail1, Node **head2, Node **tail2, Node **head3, Node **tail3);
void perform_division(Node **head1, Node **tail1, Node **head2, Node **tail2, Node **head3, Node **tail3);
#endif 
