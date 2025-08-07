/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_int_tab.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 23:00:15 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/25 18:19:30 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void sort_int_tab(int *tab, unsigned int size)
{
    int a;
    int b;
    int temp;

    a = 0;
    temp = 0;
    while(a < size - 1)
    {
        b = a;
        while (b < size)
        {
            if (tab[a] > tab[b])
            {
                temp = tab[a];
                tab[a] = tab[b];
                tab[b] = temp;
            }
            b++;
        }
        a++;
    }
}

int main(void)
{
    int tab[] = {3, 4, 6, 2, 8, 8, 1};
    int a;

    a = 0;
    sort_int_tab(tab, 7);
    while (a <= 6)
    {
        printf("%d", tab[a]);
        a++;
    }
}
