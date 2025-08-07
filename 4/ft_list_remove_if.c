/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_remove_if.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 18:35:43 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/26 22:32:51 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "list.h"
#include <stdio.h>
#include <stdlib.h>

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list  *current;
    t_list  *temp;
    
    if ((*begin_list == NULL) || (begin_list == NULL))
		return ;
        
    while(*begin_list != NULL && cmp(data_ref, (*begin_list)->data) == 0)
    {
        temp = *begin_list;
        *begin_list = (*begin_list)->next;
        free(temp);
    }
    current = *begin_list;
    while(current != NULL && current->next != NULL)
    {
        if (cmp(data_ref, current->next->data) == 0)
        {
            temp = current->next;
            current->next = current->next->next;
            free(temp);
        }
        else
            current = current->next;
    }
}

static  t_list  *new_node(void *n)
{
    t_list  *new_node;

    new_node = malloc(sizeof(t_list));
    if(!new_node)
        return (NULL);
    new_node->data = n;
    new_node->next = NULL;
    return(new_node);
}

static  int is_equal(void *a, void *b)
{
    if (a == b)
        return (0);
    else
        return (1);
}

int main(void)
{
    t_list  *node1;
    t_list  *node2;
    t_list  *node3;
    t_list  *node4;
    t_list  *temp;

    node1 = new_node((void *)2);
    node2 = new_node((void *)1);
    node3 = new_node((void *)2);
    node4 = new_node((void *)4);

    node1->next = node2;
    node2->next = node3;
    node3->next = node4;
    node4->next = NULL;

    temp = node1;
    while(temp)
    {
        printf("%p\n", (void *)temp->data);
        temp = temp->next;
    }
    printf("\n");
    
    ft_list_remove_if(&node1, (void *)2, is_equal);

    temp = node1;
    while(temp)
    {
        printf("%p\n", (void *)temp->data);
        temp = temp->next;
    }
    return (0);
}
