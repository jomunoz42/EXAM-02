/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 22:28:32 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/12 22:31:37 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void    ft_putstr(char *str)
{
    int a;

    a = 0;
    while (str[a])
    {
        write (1, &str[a], 1);
        a++;
    }
}

int main(void)
{
    char *str;

    str = "Escola";
    ft_putstr(str);
}