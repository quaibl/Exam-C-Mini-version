/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.str[i]                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.testr[i]h>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   str[i]reated: 2026-11-30 15:41:20 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-30 15:41:20 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char *rev_print(char *str)
{
    int i;

    i = 0;
    while (str[i])
        i++;
    while (i--)
    {
        write(1, &str[i], 1);
    }
    
    return (str);
}

int main(int ac, char **av)
{
    if (ac == 2)
        rev_print(av[1]);
    write(1, "\n", 1);
    return (0);
}


