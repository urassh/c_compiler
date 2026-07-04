#ifndef LIST_H
# define LIST_H

#include <stdlib.h>

typedef struct s_list {
	struct s_list	*next;
	void					*data;
}	t_list;

t_list	*list_new(void *data);
t_list	*list_last(t_list *list);
t_list	*list_append(t_list *list, t_list *new_node);
t_list	*list_prepend(t_list *list, t_list *new_node);
t_list	*list_find(t_list *list, void *data, int (*cmp)(void *, void *));

int			list_clean(t_list *list, void (*del)(void *));
int			list_size(t_list *list);

#endif
