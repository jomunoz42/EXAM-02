/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 21:36:51 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/16 21:42:45 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int    ft_strcmp(char *s1, char *s2)
{
    int a;

    a = 0;
    while ((s1[a] || s2[a]) && s1[a] == s2[a])
        a++;
    return (s1[a] - s2[a]);
}

int main(void)
{
    char    *str;
    char    *str2;

    str = "abca";
    str2 = "abcd";
    printf("%d\n", strcmp(str, str2));
    printf("%d\n", ft_strcmp(str, str2));
}
