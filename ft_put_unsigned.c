/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsigned.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aamroun <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 18:41:10 by aamroun           #+#    #+#             */
/*   Updated: 2025/12/05 19:02:45 by aamroun          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_unsigned(unsigned int n)
{
	int		i;
	char	value;

	i = 0;
	if (n >= 10)
		i += ft_put_unsigned(n / 10);
	value = (char)(n % 10) + '0';
	write(1, &value, 1);
	i++;
	return (i);
}
