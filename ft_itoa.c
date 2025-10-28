/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dez-zahe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 17:22:42 by dez-zahe          #+#    #+#             */
/*   Updated: 2025/10/26 11:48:42 by dez-zahe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	cmp(int c)
{
	int	len;

	len = 1;
	if (c < 0)
		c = -c;
	while ((c / 10) != 0)
	{
		c = c / 10;
		len++;
	}
	return (len);
}

int	is_neg(int a)
{
	if (a >= 0)
		return (0);
	return (1);
}

char	*ft_itoa(int n)
{
	int		neg;
	int		len;
	char	*p;

	neg = is_neg(n);
	len = cmp(n);
	p = malloc(len + neg + 1);
	if (!p)
		return (NULL);
	if (neg)
	{
		p[0] = '-';
		n = -n;
	}
	p[len + neg] = '\0';
	if (n == 0)
	{
		p[neg] = '0';
		return (p);
	}
	return (ft_itoa_helper(n, p, len, neg));
}

char	*ft_itoa_helper(int n, char *p, int len, int neg)
{
	while (n != 0)
	{
		p[len - 1 + neg] = (n % 10) + '0';
		n = n / 10;
		len--;
	}
	return (p);
}
