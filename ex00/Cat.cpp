/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 16:21:56 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/10 16:22:52 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	this->type = "Cat";
	std::cout << "Cat consturcted\n";
}

Cat::~Cat()
{
	std::cout << "Cat destroyed\n";
}

Cat::Cat(Cat & ref)
{
	this->type = ref.getType();
	std::cout << "Cat copied\n";
}

Cat & Cat::operator=(Cat const & rhs)
{
	this->type = rhs.type;
	return (*this);
}

void Cat::makeSound() const
{
	std::cout << "Meow meow\n";
}

std::string Cat::getType( void ) const
{
	return (this->type);
}
