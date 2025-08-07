/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 22:05:57 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/12 22:28:10 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strlen(char *str)
{
	int	a;

	a = 0;
	while (*str)
	{
		*str++;
		a++;
	}
	return (a);
}

int	main(void)
{
    char    *str;
    int     a;

    str = "Escola 42";
    a = ft_strlen(str);
    
    printf("%d", a);
}
