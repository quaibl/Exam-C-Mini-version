/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-02 15:33:37 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-02 15:33:37 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char **split(char *str)
{
    char **tab;
    int i;
    int j;
    int k;

    i = 0;
    j = 0;
    k = 0;
    tab = malloc(sizeof(char *) * 10000);
    if(!tab)
        return (NULL);
    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
    i++;
    while (str[i])
    {
        if (str[i] > 32)
        {
            tab[j] = malloc(sizeof(char ) * 1000);
            if (!tab[j])
                return (NULL);
            while (str[i] && str[i] > 32)
                tab[j][k++] = str[i++];
            tab[j][k] = '\0';
            k = 0;
            j++;
        }
        else
            i++;
    }
    tab[j] = NULL;
    return (tab);
}



char	**ft_split(char *str)
{
	
}

