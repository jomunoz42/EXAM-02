/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rstr_capitalizer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 17:20:25 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 17:23:27 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;
    int b;

    a = 1;
    b = 0;
    if (argc >= 2)
    {
        while (argv[a])
        {
            b = 0;
            while (argv[a][b] != '\0')
            {
                if (argv[a][b] >= 'a' && argv[a][b] <= 'z' && (argv[a][b + 1] == '\0' || argv[a][b + 1] == 32 || argv[a][b + 1] == 9))
                {
                    argv[a][b] = argv[a][b] - 32;
                }
                else if (argv[a][b] >= 'A' && argv[a][b] <= 'Z' && !(argv[a][b + 1] == '\0' || argv[a][b + 1] == 32 || argv[a][b + 1] == 9))
                {
                    argv[a][b] = argv[a][b] + 32;
                }
                write (1, &argv[a][b], 1);
                b++;
            }
            write (1, "\n", 1);
            a++;
        }
        return (0);
    }
    write (1, "\n", 1);
}