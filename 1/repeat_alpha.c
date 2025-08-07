/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 22:40:46 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/12 22:57:12 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;
    int b;

    a = 0;
    b = 0;
    if (argc == 2)
    {
        while (argv[1][a] != '\0')
        {
            if (argv[1][a] >= 'a' && argv[1][a] <= 'z')
                b = argv[1][a] - 96;
            if (argv[1][a] >= 'A' && argv[1][a] <= 'Z')
                b = argv[1][a] - 64;
            while (b > 0)
            {
                write(1, &argv[1][a], 1);
                b--;
            }
            a++;
        }
    }
    write(1, "\n", 1);
}
