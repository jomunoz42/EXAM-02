/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 18:17:05 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/26 18:34:54 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int char_to_value(char c)
{
    if (c >= '0' && c <= '9')
        return (c - '0');
    if (c >= 'a' && c <= 'f')
        return(c - 'a' + 10);
    if (c >= 'A' && c <= 'F')
        return(c - 'A' + 10);
    return (-1);
}

int	ft_atoi_base(const char *str, int str_base)
{
    int a;
    int result;
    int value;
    int sign;

    if (str_base < 2 || str_base > 16)
        return (0);
    a = 0;
    result = 0;
    sign = 1;
    if (str[a] == '-')
    {
        sign = - 1;
        a++;
    }
    while (str[a])
    {
        value = char_to_value(str[a]);
        if (str_base < 0 || str_base > 16)
            break;
        result = result * str_base + value;
        a++;
    }
    return (result * sign);
}

int main(void)
{
    char   *str = "1b";
    
    printf("%d", ft_atoi_base(str, 13));
}