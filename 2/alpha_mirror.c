/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 17:11:04 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/16 17:33:32 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;
    int b;
    int c;
    
    a = 0;
    b = 0;
    c = 0;
    if (argc == 2)
    {
       while (argv[1][a] != '\0')
       {
            if ((argv[1][a] >= 97 && argv[1][a] <= 122) || (argv[1][a] >= 65 && argv[1][a] <= 90))
            {
                if (argv[1][a] >= 97 && argv[1][a] <= 109)
                {
                    b = argv[1][a] - 97;
                    c = 122 - b;
                }
                if (argv[1][a] >= 110 && argv[1][a] <= 122)
                {
                    b = 122 - argv[1][a];
                    c = 97 + b;
                }
                if (argv[1][a] >= 65 && argv[1][a] <= 77)
                {
                    b = argv[1][a] - 65;
                    c = 90 - b;
                }
                if (argv[1][a] >= 65 && argv[1][a] <= 77)
                {
                    b = 90 - argv[1][a];
                    c = 65 + b;
                }
                write (1, &c, 1);
            }
            else
                write (1, &argv[1][a], 1);
            a++;
       }
    }
    write (1, "\n", 1);
}
