/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 23:05:27 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/26 22:47:19 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

static  int get_num_len(long num)
{
    int len;

    len = 0;
    if (num == 0)
        return (1);
    if (num < 0)
        len++;
    while (num != 0)
    {
        num = num / 10;
        len++;
    }
    return(len);
}

char	*ft_itoa(int nbr)
{
    int     len;
    long    n;
    char    *str;

    n = nbr;
    len = get_num_len(nbr);
    str = malloc(sizeof(char) * (len + 1));
    if (!str)
        return (NULL);
    str[len] = '\0';
    if (n == 0)
    {
        str[0] = '0';
        return (str);
    }
    if (n < 0)
    {
        str[0] = '-';
        n = -n;
    }
    while(n != 0)
    {
        str[--len] = n % 10 + '0';
        n = n / 10;
    }
    return(str);
}

int	main(void)
{
	int		a;
	int		b;
	int		c;
	int		d;
	char	*str1;
	char	*str2;
	char	*str3;
	char	*str4;

	a = 42;
	b = -12345;
	c = 0;
	d = -2147483648;
	str1 = ft_itoa(a);
	str2 = ft_itoa(b);
	str3 = ft_itoa(c);
	str4 = ft_itoa(d);
	printf("exemplo1: %d -----> %s\n", a, str1);
	printf("exemplo2: %d -----> %s\n", b, str2);
	printf("exemplo3: %d -----> %s\n", c, str3);
	printf("exemplo4: %d -----> %s\n", d, str4);
}