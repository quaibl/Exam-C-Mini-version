/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-30 12:48:34 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-30 12:48:34 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

/* void rot13(char c)
{
    if ((c >= 'a' && c <= 'm') 
    || (c >= 'A' && c <= 'M') )
        c = c + 13;
    else if ((c >= 'n' && c <= 'z') 
    || (c >= 'N' && c <= 'Z') )
        c = c - 13;
    write(1, &c, 1);
}

int main(int ac, char **av)
{
    int i;

    i = 0;
    if (ac == 2)
    {
        while(av[1][i])
        {
            rot13(av[1][i]);
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}
 */




void rot_13(char *s)
{
    int i;

    i = 0;
    while (s[i])
    {
        if ((s[i] >= 'a' && s[i] <= 'm') || (s[i] >= 'A' && s[i] <= 'M'))
            s[i] += 13;
        else if ((s[i] >= 'n' && s[i] <= 'z') || (s[i] >= 'N' && s[i] <= 'Z'))
            s[i] -= 13;
        write(1, &s[i], 1);
        i++;
    }
    
}

int main(int ac, char **av)
{
    if (ac == 2)
        rot_13(av[1]);
    write(1, "\n", 1);
    return(0);
}