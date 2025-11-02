/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-asla <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 14:46:00 by mel-asla          #+#    #+#             */
/*   Updated: 2025/10/25 16:33:49 by mel-asla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_address_len(unsigned long int n)
{
	int	count;

	count = 1;
	while (n >= 16)
	{
		n /= 16;
		count++;
	}
	return (count);
}

void	ft_print_address(unsigned long int addr)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (addr >= 16)
		ft_print_address(addr / 16);
	ft_putchar(hex[addr % 16]);
}

int	ft_putaddress(void *p)
{
	unsigned long int	addr;

	if (!p)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	addr = (unsigned long int)p;
	ft_putstr("0x");
	ft_print_address(addr);
	return (ft_address_len(addr) + 2);
}
