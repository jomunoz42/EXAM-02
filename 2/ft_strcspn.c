/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 20:32:34 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/16 21:20:37 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
    int a;
	int	b;
	int check;

	a = 0;
	while (s[a])
	{
		b = 0;
		check = 1;
		while (reject[b])
		{
			if (s[a] == reject[b])
				check = 0;
			b++;
		}
		if (check == 0)
			return (a);
		a++;
	}
	return (a);
}

int main(void)
{
    char *str;
    char *str2;

    str = "Hel9o123";
    str2 = "0123456789";
    printf("%zu\n", strcspn(str, str2));
    printf("%zu\n", ft_strcspn(str, str2));
}
