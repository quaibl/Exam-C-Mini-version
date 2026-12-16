/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-26 09:27:32 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-26 09:27:32 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

/* void ft_putchar(char c)
{
    write(1, &c, 1);
}
 
void ft_putnbr(int nbr)
{
    long l;
    l = nbr;
    if(l >= 10)
        ft_putnbr(l / 10);
    ft_putchar((l % 10) + '0');
}
void ft_putstr(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        ft_putchar(str[i]);
        i++;
    }
    
}

int main(void)
{
    int i;

    i = 1;
    while ( i <= 100)
    {
        if (i % 5 == 0 && i % 3 == 0)
            ft_putstr("fizzbuzz");
        else if (i % 3 == 0)
            ft_putstr("fizz");
        else if (i % 5 == 0)
            ft_putstr("buzz");
        else
            ft_putnbr(i);
        ft_putchar('\n');
        i++;

    }
    return (0);
} */


void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putnbr(int nbr)
{
    long n;


    n = nbr;
    if (n >= 10)
        ft_putnbr(n / 10);
    ft_putchar(n % 10 + '0');
}

int main(void)
{
    int i;

    i = 1;

    while (i <= 100)
    {
        if ( i % 15 == 0)
            write(1, "fizzbuzz", 8);
        else if (i % 3 == 0)
            write(1, "fizz", 4);
        else if (i % 5 == 0)
            write(1, "buzz", 4);
        else
            ft_putnbr(i);
        write(1, "\n", 1);
        i++;
    }
}
