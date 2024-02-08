/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idakhlao <idakhlao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 11:18:23 by idakhlao          #+#    #+#             */
/*   Updated: 2023/11/27 09:51:12 by idakhlao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*cur;
	t_list	*pre;

	cur = *lst;
	while (cur != NULL)
	{
		pre = cur;
		cur = cur->next;
		ft_lstdelone(pre, (*del));
	}
	*lst = NULL;
}
