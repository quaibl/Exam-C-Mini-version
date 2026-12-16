/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   union.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-02 11:45:54 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-02 11:45:54 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_union(char *s1, char *s2)
{
    int i;
    int j;
    int printed[256] = {0};

    i = 0;
    while (s1[i])
    {
        if (!printed[(unsigned char)s1[i]])
        {
            write(1, &s1[i], 1);
            printed[(unsigned char)s1[i]]= 1;
        }
        i++;
    }
    j =0;
    while(s2[j])
    {
        if(!printed[(unsigned char)s2[j]])
        {
            write(1, &s2[j], 1);
            printed[(unsigned char)s2[j]] = 1;

        }
        j++;
    }

}

int main(int ac, char **av)
{
    if (ac == 3)
        ft_union(av[1], av[2]);
    write(1, "\n", 1);
    return (0);
}

