# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    ft_seed_inventory.py                               :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: agarin <agarin@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 22:06:04 by agarin            #+#    #+#              #
#    Updated: 2026/12/02 22:15:42 by agarin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    if (seed_type[0].islower()):
        seed_type[0] = seed_type[0].upper()
    match unit:
        case "packets":
            print(f"{seed_type} seeds: {quantity} packets available")
        case "grams":
            print(f"{seed_type} seeds: {quantity} grams total")
        case "area":
            print(f"{seed_type} seeds: covers {quantity} square meters")