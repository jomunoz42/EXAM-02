/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 20:51:24 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 22:34:36 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int max(int *tab, unsigned int len)
{
    int a;
    unsigned int b;
    
    a = tab[0];
    b = 1;
    if (len == 0)
    	return (0);
    while (b < len)
    {
    	if (a < tab[b])
    		a = tab[b];
        b++;
    }
    return (a);
}

int main(void)
{
    int tab[6] = {3, 5, 100, 7, 10, 6};

    printf("%d\n", max(tab, 6));
}
