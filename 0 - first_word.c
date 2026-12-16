/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-26 08:58:11 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-26 08:58:11 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/* char *first_word(char *str)
{
    int i;

    i = 0;
    while (str[i] == ' ' || str[i] == '\t')
        i++;
    while(str[i] && str[i] != ' ' && str[i] != '\t')
    {
        write(1, &str[i], 1);
        i++;
    }
    return (str);
} */

int blank(char c)
{
    return ((c == ' ' || c == '\t'));
}

void first_word(char *s)
{
    int i;

    i = 0;
    while(blank(s[i]))
        i++;
    while (s[i] && !blank(s[i]))
    {
        write(1, &s[i], 1);
        i++;
    }
}

int main(int ac, char **av)
{
    int i;

    i = 0;
    if (ac == 2)
            first_word(av[1]);
    write(1, "\n", 1);
    return (0);
}


