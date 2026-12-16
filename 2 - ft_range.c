/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-02 12:56:16 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-02 12:56:16 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int *ft_range(int start, int end)
{
    int *tab;
    long size;
    long i;

    if (start <= end)
        size = (long)end - start + 1;
    else
        size = (long)start - end + 1;
    tab = malloc(sizeof(int) * size);
    if (!tab)
        return (NULL);
    i = 0;
    while (i < size)
    {
        if (start <= end)
            tab[i] = start + i;
        else
            tab[i] = start - i;
        i++;
    }
return (tab);

}
