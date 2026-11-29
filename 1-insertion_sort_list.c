#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node;
	listint_t *next;
	listint_t *previous;
	listint_t *before;
	listint_t *after;

	if (list == NULL || *list == NULL)
		return;

	node = (*list)->next;
	while (node != NULL)
	{
		next = node->next;
		while (node->prev != NULL && node->n < node->prev->n)
		{
			previous = node->prev;
			before = previous->prev;
			after = node->next;

			if (before != NULL)
				before->next = node;
			else
				*list = node;
			node->prev = before;
			node->next = previous;
			previous->prev = node;
			previous->next = after;
			if (after != NULL)
				after->prev = previous;

			print_list(*list);
		}
		node = next;
	}
}
