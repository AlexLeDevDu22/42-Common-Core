# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    ft_harvest_total.py                                :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: agarin <agarin@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 21:51:34 by agarin            #+#    #+#              #
#    Updated: 2026/12/02 22:12:02 by agarin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

def ft_harvest_total() -> None:
    print(f"Total harvest: {int(input("Day 1 harvest: ")) + int(input("Day 2 harvest: ")) + int(input("Day 3 harvest: "))}")