/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pgcd.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 23:10:43 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/21 22:53:29 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
    int a;
    int b;
    int c;
    
    a = atoi(argv[1]);
    b = atoi(argv[1]);
    c = atoi(argv[2]);
    if (argc == 3)
    {
        while (a >= 1)
        {
            if (b % a == 0 && c % a == 0)
                return (printf("%d\n", a));
            a--;
        }
    }
    printf ("\n");
}
