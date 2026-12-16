/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-03 09:24:16 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-03 09:24:16 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* static void swap_data(t_list *a, t_list *b)
{
	int tmp;

	tmp = a->data;
	a->data = b->data;
	b->data = tmp;
}

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list *current;
	int swapped;

	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		current = lst;
		while (current && current->next)
		{
			if (!cmp(current->data, current->next->data))
			{
				swap_data(current, current->next);
				swapped = 1;
			}
			current = current->next;
		}
	}
	return (lst);
}

 */



static void swap_lst(t_list *a, t_list *b)
{
	void *tmp;

	tmp = a->data;
	a->data = b->data;
	b->data = tmp;

}

t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list *curr;
	int swapped;

	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		curr = lst;
		while (curr && curr->next)
		{
			if (cmp(*(int *)curr->data, *(int *)curr->next->data) > 0)
			{
				swap_lst(curr, curr->next);
				swapped = 1;
			}
			curr = curr->next;
		}

	}
	return(lst);
}