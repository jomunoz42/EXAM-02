/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strpbrk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 21:50:05 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 22:17:43 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_strpbrk(const char *s1, const char *s2)
{
    int a;
    int b;

    a = 0;
    b = 0;
    while (s1[a] != '\0')
    {
        b = 0;
        while (s2[b] != '\0')
        {
            if (s1[a] == s2[b])
                return ((char *)&s1[a]);
            b++;
        }
        a++;
    }
    return (NULL);
}

int main(void)
{
    char    *str;
    char    *str2;

    str = "Hello Mothafucka";
    str2 = "ft";
    printf("%s\n", strpbrk(str, str2));
    printf("%s\n", ft_strpbrk(str, str2));
}
