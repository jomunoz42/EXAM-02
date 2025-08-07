/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 22:35:16 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 22:59:21 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int     *ft_range(int start, int end)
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
            str[a++] = start++;
        else
            str[a++] = start--;
    }
    return (str);
}

int main(void)
{
    int *str;
    int a;
    int len;

    str = ft_range(-4, 10);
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
