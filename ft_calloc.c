/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dez-zahe                                    <marvin@42.fr>          */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 16:46:16 by dez-zahe          #+#    #+#             */
/*   Updated: 2025/10/26 11:46:29 by dez-zahe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*d;
	size_t			i;
	size_t			len;

	len = nmemb * size;
	if (nmemb != 0 && len / nmemb != size)
			return (NULL);
	d = malloc(len);
	if (d == NULL)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
	{
		d[i] = 0;
		i++;
	}
	return ((void *)d);
}
