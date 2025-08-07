/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 18:17:28 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 18:33:30 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_atoi(const char *str)
{
    int a;
    int sign;
    int num;

    a = 0;
    num = 0;
    sign = 1;
    while (str[a] == 32 || (str[a] >= 9 && str[a] <= 13))
    {
        a++;
    }
    if (str[a] == '-' || str[a] == '+')
    {
        if (str[a] == '-')
            sign = - 1;
        a++;
    }
    while (str[a] >= '0' && str[a] <= '9')
    {
        num = num * 10 + (str[a] - '0');
        a++;
    }
    return (num * sign);
}

int main(void)
{
    char *str;

    str = "-1234";
    printf("%d\n", atoi(str));
    printf("%d\n", ft_atoi(str));
}
