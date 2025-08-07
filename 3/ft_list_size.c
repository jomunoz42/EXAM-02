/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_size.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 17:55:15 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 17:59:22 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
    int a;

    a = 0;
    while (begin_list->next != NULL)
    {
        begin_list = begin_list->next;
        a++;
    }
    return (a);
}
