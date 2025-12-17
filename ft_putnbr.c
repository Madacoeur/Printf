/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aamroun <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 23:33:05 by aamroun           #+#    #+#             */
/*   Updated: 2025/12/05 19:02:58 by aamroun          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	int		i;
	char	value;

	i = 0;
	value = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	else if (nb < 0)
	{
		write(1, "-", 1);
		return (1 + ft_putnbr(-nb));
	}
	else
	{
		if (nb >= 10)
			i += ft_putnbr(nb / 10);
		value = (nb % 10) + '0';
		write(1, &value, 1);
		i++;
	}
	return (i);
}
/*
int	ft_len(int nb)
{
	int	i;

	i = 0;
	if (nb < 0)
	{
		i++;
		nb = -nb;
	}
	while (nb >= 10)
	{
		nb = nb / 10;
		i++;
	}
	i++;
	return (i);
}
*/
