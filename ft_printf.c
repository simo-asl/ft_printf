/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-asla <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 15:33:28 by mel-asla          #+#    #+#             */
/*   Updated: 2025/10/28 11:46:44 by mel-asla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putarg(va_list args, char format)
{
	if (format == 'x' || format == 'X')
		return (ft_puthex(va_arg(args, unsigned int), format));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (format == 'p')
		return (ft_putaddress((va_arg(args, void *))));
	else if (format == 'c')
		return (ft_putchar(va_arg(args, unsigned int)));
	else if (format == '%')
		return (ft_putchar('%'));
	else if (format == 'u')
		return (ft_putnbr_uns(va_arg(args, unsigned int)));
	else
	{
		ft_putchar('%');
		ft_putchar(format);
		return (2);
	}
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		count;
	int		i;

	if (!s)
		return (-1);
	i = 0;
	va_start(args, s);
	count = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			count += ft_putarg(args, s[i + 1]);
			i++;
		}
		else
			count += write(1, &s[i], 1);
		i++;
	}
	if (count < 0)
		count *= -1;
	va_end(args);
	return (count);
}
