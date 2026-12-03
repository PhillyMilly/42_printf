/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/08 22:14:55 by pschmunk          #+#    #+#             */
/*   Updated: 2023/07/11 19:59:40 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_int(va_list args)
{
	int		nbr;
	char	*str;
	int		count;

	nbr = va_arg(args, int);
	str = ft_itoa(nbr);
	count = (int)ft_strlen(str);
	free(str);
	ft_putnbr_fd(nbr, 1);
	return (count);
}
