/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_remove_if.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-03 09:01:10 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-03 09:01:10 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_list.h"
#include <stdlib.h>

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list *current;
    t_list *previous;
    t_list *next;
    
    if(!begin_list)
        return;
    current = *begin_list;
    previous = NULL;
    while (current)
    {
        next = current->next;
        if (cmp(current->data, data_ref) == 0)
        {
            if ((previous))
                previous->next = next;
            else
                *begin_list = next;
            free(current);
        }
        else
            previous =current;
        current = next;
    }
}

/* Alternative solution
static void remove_node(t_list **lst)
{
	t_list *tmp;

	tmp = *lst;
	*lst = (*lst)->next;
	free(tmp);
}

void ft_list_remove_if(t_list **begin_list, void *data_ref,
		int (*cmp)())
{
	t_list **current;

	if (!begin_list)
		return;
	current = begin_list;
	while (*current)
	{
		if (cmp((*current)->data, data_ref) == 0)
			remove_node(current);
		else
			current = &(*current)->next;
	}
}
*/
