/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 21:55:07 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/16 22:05:53 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int ft_strlen(char *str)
{
    int a;

    a = 0;
    while (str[a])
        a++;
    return (a);
}

char    *ft_strdup(char *src)
{
    int size;
    int a;
    char *str;
    
    a = 0;
    size = ft_strlen(src);
    str = malloc(sizeof(char) * size + 1);
    if (!str)
        return (NULL);
    while (src[a])
    {
        str[a] = src[a];
        a++;
    }
    str[a] = '\0';
    return (str);
}

int	main(void)
{
	char	*str1;

	str1 = "Escola 42";
	printf("%s\n", strdup(str1));
    printf("%s\n", ft_strdup(str1));
}
