/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 21:43:26 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/17 22:16:56 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char    *ft_strrev(char *str)
{
    int a;
    int b;
    char    temp;

    a = 0;
    b = 0;
    while (str[b])
        b++;
    while (a < b - 1)
    {
        temp = str[a];
        str[a] = str[b - 1];
        str[b - 1] = temp;
        b--;
        a++;
    }
    return (str);
}

int main(void)
{
    char str[] = "OLA CARALHO";
    
    printf("%s", ft_strrev(str));
}
