/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_wdmatch.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-02 12:08:58 by mquaibl           #+#    #+#             */
/*   Updated: 2026-12-02 12:08:58 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void ft_wdmatch(char *s1, char *s2)
{
   int i;
   int j;

   i = 0;
   j = 0;

while (s1[i] && s2[j])
{
    if (s1[i] == s2[j])
        i++;
    j++;
}
if (s1[i]== '\0')
write(1, s1, i);
    
}

int main(int ac, char **av)
{
    if (ac == 3)
        ft_wdmatch(av[1], av[2]);
    write(1, "\n", 1);
    return (0);
}
