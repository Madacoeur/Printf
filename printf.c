/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aamroun <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 22:41:38 by aamroun           #+#    #+#             */
/*   Updated: 2025/12/06 20:38:05 by aamroun          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handles(char typ, va_list args)
{
	int	count;

	count = 0;
	if (typ == 'c')
		count += ft_putchar(va_arg(args, int));
	else if (typ == 'd' || typ == 'i')
		count += ft_putnbr(va_arg(args, int));
	else if (typ == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (typ == 'u')
		count += ft_put_unsigned(va_arg(args, unsigned int));
	else if (typ == 'p')
		count += ft_put_ptr(va_arg(args, void *));
	else if (typ == '%')
		count += ft_putchar('%');
	else if (typ == 'x')
		count += ft_put_hex(va_arg(args, unsigned int), typ);
	else if (typ == 'X')
		count += ft_put_hex(va_arg(args, unsigned int), typ);
	return (count);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	args;

	if (!str)
		return (-1);
	count = 0;
	i = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1])
			{
				count += ft_handles(str[i + 1], args);
				i++;
			}
		}
		else
			count += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (count);
}
