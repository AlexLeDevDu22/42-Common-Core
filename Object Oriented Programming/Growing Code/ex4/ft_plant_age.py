# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    ft_plant_age.py                                    :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: agarin <agarin@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 21:53:37 by agarin            #+#    #+#              #
#    Updated: 2026/12/02 22:11:59 by agarin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

def ft_plant_age() -> None:
    if (int(input("Enter plant age in days: ")) > 60):
        print("Plant is ready to harvest!")
    else:
        print("Plant needs more time to grow.")