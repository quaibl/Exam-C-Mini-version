/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inter.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-01 12:21:20 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-01 12:21:20 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_inter(char *s1, char *s2)
{
    int i;
    int j;
    int printed[256] = {0};

    i = 0;
    while(s1[i])
    {
        j = 0;
        while (s2[j])
        {
            if (s1[i] == s2[j] && !printed[(unsigned char)s1[i]])
            {
                write(1, &s1[i], 1);
                printed[(unsigned char)s1[i]]= 1;
                break;
            }
            j++;
        }
        i++;
    }
}

int main(int ac, char **av)
{
    if (ac == 3)
        ft_inter(av[1], av[2]);
    write(1, "\n", 1);
    return (0);
}


void ft_inter(char *s1, char *s2)
{
	int i;
	int j;
	int printed[256] = {0};

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j] && !printed[(unsigned char)s1[i]])
			{
				write(1, &s1[i], 1);
				printed[(unsigned char)s1[i]] = 1;
				break;
			}
			j++;
		}
		i++;
	}
}


void ft_inter(char *s1, char *s2)
{
	int i;
	int j;
	int printed[256] = {0};

	i = 0;
	j = 0;
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j] && !printed[(unsigned char)s1[i]])
			{
				write(1, &s1[i], 1);
				printed[(unsigned char)s1[i]] = 1;
				break;
			}
			j++;
		}
		i++;
	}
}