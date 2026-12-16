/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pustr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-02 16:13:12 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-02 16:13:12 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

/* void ft_putnbr(int nb)
{
    long num;

    num = nb;
    if (num < 0)
    {
        ft_putchar('-');
        num = -num;
    }
    if(num >= 10)
        ft_putnbr(num / 10);
    ft_putchar((num % 10) + '0');
} */

void ft_putstr(char *str)
{
    int i;

    i = 0;
    while ((str[i]))
    {
        ft_putchar(str[i]);
        i++;
    }
}



