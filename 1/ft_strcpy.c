/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 22:10:05 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/12 22:28:07 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char    *ft_strcpy(char *s1, char *s2)
{
    int a;
    
    a = 0;
    while(s2[a] != '\0')
    {
        s1[a] = s2[a];
        a++;
    }
    s1[a] = '\0';
    return (s1);
}

int main(void)
{
    char s1[10] = "escola";
    char *s2 = "ESCOLA";
    
    printf("%s", ft_strcpy(s1, s2));
}
