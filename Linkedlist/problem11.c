// print data in reverse order

void reversePrint(struct node *ptr)
{
    if (ptr == NULL)
        return;

    reversePrint(ptr->next);
    printf("%d ", ptr->data);
}
