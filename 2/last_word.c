/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 19:33:23 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 20:04:51 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;

    a = 0;
    if (argc == 2)
    {
        while (argv[1][a] != '\0')
            a++;
        a--;
        while (argv[1][a] == ' ' || argv[1][a] == '\t')
            a--;
        while (argv[1][a] != ' ' && argv[1][a] != '\t' && a > 0)
            a--;
        if (argv[1][a] == ' ' || argv[1][a] == '\t')
			a++;
        while (argv[1][a] != ' ' && argv[1][a] != '\t' && argv[1][a] != '\0')
        {
            write (1, &argv[1][a], 1);
            a++;
        }
    }
    write (1, "\n", 1);
}
