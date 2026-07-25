#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    // Create nodes
    struct Node *first;
    struct Node *second;
    struct Node *third;


    // Allocate memory
    first = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));


    // Store data
    first->data = 10;
    second->data = 20;
    third->data = 30;


    // Connect nodes
    first->next = second;
    second->next = third;
    third->next = NULL;


    // Traverse list
    struct Node *current = first;


    while(current != NULL)
    {
        printf("%d\n", current->data);

        current = current->next;
    }


    // Free memory
    free(first);
    free(second);
    free(third);


    return 0;
}
