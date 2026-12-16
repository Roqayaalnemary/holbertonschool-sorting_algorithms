#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list using insertion sort
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *previous, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;
		previous = current->prev;

		while (previous != NULL && previous->n > current->n)
		{
			if (previous->prev != NULL)
				previous->prev->next = current;
			else
				*list = current;

			if (current->next != NULL)
				current->next->prev = previous;

			previous->next = current->next;
			current->prev = previous->prev;
			current->next = previous;
			previous->prev = current;

			print_list(*list);
			previous = current->prev;
		}

		current = next;
	}
}

