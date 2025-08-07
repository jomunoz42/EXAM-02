/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrange.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 23:00:24 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 23:03:24 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int     *ft_rrange(int start, int end)
{
    int a;
    int *str;
    int len;

    a = 0;
    if (start <= end)
        len = end - start + 1;
    else
        len = start - end + 1;
    str = malloc(sizeof(int) * (end - start) + 1);
    if (!str)
        return (NULL);
    while (a < len)
    {
        if (start <= end)
            str[a++] = end--;
        else
            str[a++] = end++;
    }
    return (str);
}

int main(void)
{
    int *str;
    int a;
    int len;

    str = ft_rrange(-4, 10);
    len = 10 - (-4) + 1;

    a = 0;
    while (a < len)
    {
        printf("%d ", str[a]);
        a++;
    }
    printf("\n");
    free(str);

    return (0);
}
