/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-30 10:22:40 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-30 10:22:40 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

/* void search_and_replace(char *str, char c1, char c2)
{
    int i;

    i = 0;
    while(str[i])
    {
        if (str[i] == c1)
            str[i] = c2;
        i++;
    }
}

int main(int ac, char **av)
{
    int i;

    

    if (ac == 4 && av[2][0] && av[3][0]
        && !av[2][1] && !av[3][1])
    {
    search_and_replace(av[1], av[2][0], av[3][0]);
    i = 0;
        while (av[1][i])
        {
            write(1, &av[1][i], 1);
            i++;
        }
        
    }
    write(1, "\n", 1);
    return (0);
}


 */
void search_and_replace(char *str, char c1, char c2)
{
    int i;

    i = 0;
    while(str[i])
    {
        if(str[i] == c1)
            str[i] = c2;
        write(1, &str[i], 1);
        i++;
    }
}


int main(int ac, char **av)
{
    if (ac == 4 && av[2][0] && av[3][0]
        && !av[2][1] && !av[3][1])
        search_and_replace(av[1], av[2][0], av[3][0]);
    write(1, "\n", 1);
    return (0);
}