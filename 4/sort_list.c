/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 18:24:24 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/25 20:06:05 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "list.h"
#include <stdio.h>
#include <stdlib.h>

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
    t_list  *head;
    int     temp;
    
    head = lst;
    while(lst->next != NULL && lst != NULL)
    {
        if ((*cmp)(lst->data, lst->next->data) == 0)
        {
            temp = lst->data;
            lst->data = lst->next->data;
            lst->next->data = temp;
            lst = head;
        }
        else
            lst = lst->next;
    }
    return (head);
}

static t_list   *new_node(int n)
{
    t_list   *new_node;

    new_node = malloc(sizeof(t_list));
    if (!new_node)
        return (NULL);
    new_node->data = n;
    new_node->next = NULL;
    return (new_node);
}

static int ascending(int a, int b)
{
	return (a <= b);
}

int	main(void)
{
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
    t_list	*node4;
	t_list	*tmp;

	node1 = new_node(3);
	node2 = new_node(2);
	node3 = new_node(1);
    node4 = new_node(5);

	node1->next = node2;
	node2->next = node3;
    node3->next = node4;
    node4->next = NULL;

	printf("%d\n", (int)node1->data);
	printf("%d\n", (int)node2->data);
	printf("%d\n", (int)node3->data);
    printf("%d\n\n", (int)node4->data);

    sort_list(node1, ascending);
    
    printf("%d\n", (int)node1->data);
	printf("%d\n", (int)node2->data);
	printf("%d\n", (int)node3->data);
    printf("%d\n", (int)node4->data);

	return (0);
}
