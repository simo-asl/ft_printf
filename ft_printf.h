/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-asla <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 16:26:55 by mel-asla          #+#    #+#             */
/*   Updated: 2025/10/26 18:08:48 by mel-asla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *s, ...);
int	ft_putnbr(int nb);
int	ft_puthex(unsigned int n, char format);
int	ft_putchar(char c);
int	ft_putnbr_uns(unsigned int n);
int	ft_putstr(char *s);
int	ft_putaddress(void *p);

#endif
