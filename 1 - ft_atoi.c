/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquaibl <mquaibl@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-26 11:01:04 by mquaibl           #+#    #+#             */
/*   Updated: 2026-11-26 11:01:04 by mquaibl          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


int blank(char c)
{
    return (c == ' '  || (c >= 9 && c <= 13));
}

int ft_sign(char c)
{
    if (c == '-')
        return (-1);
    return (1);
}


int	ft_atoi(const char *str)
{
    int i;
    int sign;
    long result;

    i = 0;
    sign = 1;
    result = 0;
    while(blank(str[i]))
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        sign = ft_sign(str[i]);
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (sign * result);
}
