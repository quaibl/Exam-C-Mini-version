/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-30 11:06:28 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-30 11:06:28 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/* void reverse(char c)
{
    if (c >= 'a' && c <= 'z')
        c = c - 32;
    else if (c >= 'A' && c <= 'Z')
        c = c + 32;
    write(1, &c, 1);
    
}
 */
void reverses(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        if((str[i] >= 'a' && str[i] <= 'z'))
            str[i] -= 32;
        else if((str[i] >= 'A' && str[i] <= 'Z'))
            str[i] += 32;
        write(1, &str[i], 1);
        i++;
    }
    
}

int main(int ac, char **av)
{
    int i;

    i = 0;
    if (ac == 2)
        reverses(av[1]);
    write(1, "\n", 1);
    return (0);
}