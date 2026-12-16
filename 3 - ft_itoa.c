/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-02 14:26:08 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-02 14:26:08 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int count_digit(long n)
{
	int count;

	count = 0;
	if (n <= 0)
		count++;
	while (n > 0)
	{
		count++;
		n = (n / 10);
	}
	return (count);
}

char *ft_itoa(int nbr)
{
	long n;
	int len;
	char *res;

	n = nbr;
	len = count_digit(n);
	res = malloc(sizeof(char) * (len + 1));
	if(!res)
		return(NULL);
	res[len] = '\0';
	if (n < 0)
	{
		res[0] = '-';
		n = -n;

	}
	if (n == 0)
		res[0] = '0';
	while (n > 0)
	{
		res[--len] = (n % 10) + '0';
		n = n / 10;
	}
	return (res);

}


int count_digit(long n)
{
	int count;

	count = 0;
	if (n <= 0)
		count++;
	while ( n > 0)
	{
		count++;
		n = (n / 10);
	}
	return (count);
}

char *ft_itoa(int nbr)
{
	long n;
	int len;
	char *res;

	n = nbr;
	len = count_digit(n);
	res =  malloc(sizeof(char) * (len + 1));
	res[len] = '\0';
	if (!res)
		return (NULL);
	if (n < 0)
	{
		res[0] = '-';
		n = -n;
	}
	if (n == 0)
		res[0] = '0';
	while (n > 0)
	{
		res[--len] = n % 10 + '0';
		n = n / 10;
	}
	return (res);
}

