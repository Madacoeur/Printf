/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aamroun <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 19:46:58 by aamroun           #+#    #+#             */
/*   Updated: 2025/12/06 19:47:22 by aamroun          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_hex(unsigned long nb, const char format)
{
	int		i;
	char	*base;

	base = NULL;
	i = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	if (format == 'X')
		base = "0123456789ABCDEF";
	if (nb >= 16)
	{
		i += ft_put_hex(nb / 16, format);
	}
	write(1, &base[nb % 16], 1);
	i++;
	return (i);
}
