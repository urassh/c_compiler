#include "list.h"

t_list	*list_new(void *data)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->data = data;
	new->next = NULL;
	return (new);
}

t_list	*list_last(t_list *list)
{
	t_list	*current;

	current = list;
	if (!current)
		return (NULL);
	while (current->next)
		current = current->next;
	return (current);
}

t_list	*list_append(t_list *list, t_list *new_node)
{
	t_list	*last;

	if (!list)
		return (new_node);
	last = list_last(list);
	last->next = new_node;
	return (list);
}

t_list	*list_prepend(t_list *list, t_list *new_node)
{
	if (!new_node)
		return (list);
	new_node->next = list;
	return (new_node);
}

t_list	*list_find(t_list *list, void *data, int (*cmp)(void *, void *))
{
	t_list	*current;

	current = list;
	while (current)
	{
		if (cmp(current->data, data) == 0)
			return (current);
		current = current->next;
	}
	return (NULL);
}

int	list_clean(t_list *list, void (*del)(void *))
{
	t_list	*current;
	t_list	*next;

	current = list;
	while (current)
	{
		next = current->next;
		if (del)
			del(current->data);
		free(current);
		current = next;
	}
	return (0);
}

int	list_size(t_list *list)
{
	int		size;
	t_list	*current;

	size = 0;
	current = list;
	while (current)
	{
		size++;
		current = current->next;
	}
	return (size);
}

