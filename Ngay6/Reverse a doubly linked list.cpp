DoublyLinkedListNode* reverse(DoublyLinkedListNode* llist) {
    if (llist == NULL) return llist;
    DoublyLinkedListNode* c = llist;
    while (c->next != NULL)
    {
        swap(c->next, c->prev);
        c = c->prev;
    }
    swap(c->next, c->prev);
    return c;
}