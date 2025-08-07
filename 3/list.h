/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 17:52:40 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 17:55:58 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ft_list.h
# define ft_list.h

typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

#endif