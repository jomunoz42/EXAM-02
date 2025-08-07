/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 20:05:13 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/26 18:25:21 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_putchar(char c)
{
    write (1, &c, 1);
}

void	ft_hexa_lower(unsigned int n)
{
	char	*hexa;
    
	hexa = "0123456789abcdef";
	if (n >= 16)
        ft_hexa_lower(n / 16);
	ft_putchar(hexa[n % 16]);
}

unsigned int    ft_atoi(char *str)
{
    int a;
    int num;
    
    a = 0;
    num = 0;
    while (str[a] >= '0' && str[a] <= '9')
    {
        num = num * 10 + (str[a] - '0');
        num = num / 10;
    }
    return (num);
}

int main(int argc, char *argv[])
{
    if (argc == 2)
    {
        ft_hexa_lower(ft_atoi(argv[1]));  
    }
    write (1, "\n", 1);
}
