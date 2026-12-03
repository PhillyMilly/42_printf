/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/08 17:48:16 by pschmunk          #+#    #+#             */
/*   Updated: 2023/07/11 19:49:04 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include "libft/libft.h"

int	ft_printf(const char *input, ...);
int	ft_print_chr(va_list args);
int	ft_print_str(va_list args);
int	ft_print_int(va_list args);
int	ft_print_nbr(unsigned long long n, int mode, int base);
int	ft_print_u_int(va_list args);
int	ft_print_hex_lower(va_list args);
int	ft_print_hex_upper(va_list args);
int	ft_print_ptr(va_list args);

#endif