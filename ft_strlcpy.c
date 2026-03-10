/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kyildiri <kyildiri@student.42istanbul.com.t+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 15:31:47 by kyildiri          #+#    #+#             */
/*   Updated: 2026/01/11 05:57:02 by kyildiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t n)
{
	size_t	src_len;
	size_t	i;

	src_len = ft_strlen(src);
	i = 0;
	if (n == 0)
	{
		return (src_len);
	}
	while (*src && i++ < n - 1)
	{
		*dst++ = *src++;
	}
	*dst = '\0';
	return (src_len);
}
