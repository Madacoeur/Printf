/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aamroun <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 20:33:44 by aamroun           #+#    #+#             */
/*   Updated: 2025/12/08 16:22:11 by aamroun          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	ft_putchar(int c);
int	ft_put_hex(unsigned long n, const char format);
int	ft_put_ptr(void *ptr);
int	ft_putnbr(int nb);
int	ft_putstr(char *str);
int	ft_put_unsigned(unsigned int n);
int	ft_handles(char typ, va_list args);

#endif
