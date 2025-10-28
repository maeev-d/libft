/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dez-zahe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:04:50 by dez-zahe          #+#    #+#             */
/*   Updated: 2025/10/26 11:43:35 by dez-zahe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	h;

	i = 0;
	j = 0;
	while (dst[j])
		j++;
	k = j;
	h = 0;
	while (src[h])
		h++;
	while (i < size && src[i])
	{
		dst[k] = src[i];
		i++;
		k++;
	}
	dst[k] = '\0';
	return (h + j);
}
