/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyildiri <kyildiri@student.42istanbul.com.t+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 15:46:59 by kyildiri          #+#    #+#             */
/*   Updated: 2026/01/27 02:14:36 by kyildiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*total;
	size_t	i;

	if (size != 0 && count > (size_t) - 1 / size)
		return (NULL);
	total = malloc(count * size);
	i = 0;
	if (!total)
		return (NULL);
	while (i < count * size)
	{
		total[i] = 0;
		i++;
	}
	return (total);
}
