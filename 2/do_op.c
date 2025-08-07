/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 18:13:37 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 18:25:57 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
    int a;
    int b;

    if (argc == 4)
    {
        a = atoi(argv[1]);
        b = atoi(argv[3]);
        if (*argv[2] == '+')
            return (printf("%d\n", a + b));
        if (*argv[2] == '-')
            return (printf("%d\n", a - b));
        if (*argv[2] == '*')
            return (printf("%d\n", a * b));
        if (*argv[2] == '%')
            return (printf("%d\n", a % b));
        if (*argv[2] == '/')
            return (printf("%d\n", a / b));
    }
    write (1, "\n", 1);
    return (0);
}
