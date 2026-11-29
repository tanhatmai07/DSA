int length(NODE* p);

void partition(LIST& L, LIST& L1, LIST& L2, NODE*& pivot)

{

	CreateEmptyList(L1);

	CreateEmptyList(L2);

	if (L.pHead == NULL)

	{

		return;

	}

	int mid = length(L.pHead) / 2;

	NODE* pre = NULL;

	NODE* cur = L.pHead;

	for (int i = 0; i < mid; i++)

	{

		pre = cur;

		cur = cur->pNext;

	}

	if (pre != NULL)

	{

		pre->pNext = cur->pNext;

	}

	else

	{

		L.pHead = cur->pNext;

	}

	pivot = cur;

	pivot->pNext = NULL;

	NODE* c = L.pHead;

	while (c != NULL)

	{

		NODE* nextnode = c->pNext;

		c->pNext = NULL;

		if (c->info <= pivot->info)

		{

			AddTail(L1, c);

			c = nextnode;

		}

		else {

			AddTail(L2, c);

			c = nextnode;

		}

	}

	CreateEmptyList(L);

}

void joinList(LIST& L, LIST& L1, LIST& L2, NODE* pivot)

{

	if (L1.pHead == NULL)

	{

		L.pHead = pivot;

	}

	else {

		L.pHead = L1.pHead;

		L1.pTail->pNext = pivot;

	}

	if (L2.pHead == NULL)

	{

		L.pTail = pivot;

		pivot->pNext = NULL;

	}

	else

	{

		pivot->pNext = L2.pHead;

		L.pTail = L2.pTail;

	}

}

void quicksort_ascending(LIST& L)

{

	if (L.pHead == NULL || L.pHead == L.pTail)return;

	LIST L1, L2;

	CreateEmptyList(L1);

	CreateEmptyList(L2);

	NODE* pivot;

	partition(L, L1, L2, pivot);

	quicksort_ascending(L1);

	quicksort_ascending(L2);

	joinList(L, L1, L2, pivot);

}