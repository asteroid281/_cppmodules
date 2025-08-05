#include "Fixed.hpp"

Fixed::Fixed() {
	std::cout << "Default constructor called" << std::endl;
	fixedPointValue = 0;
}

Fixed::Fixed(const Fixed& other) {
	std::cout << "Copy constructor called" << std::endl;
	if (this == &other)
		return ;
	fixedPointValue = other.getRawBits();
}

Fixed::Fixed(const int n) {
    std::cout << "Int constructor called" << std::endl;
    fixedPointValue = n << fracBits;
}

Fixed::Fixed(const float f) {
    std::cout << "Float constructor called" << std::endl;
    fixedPointValue = roundf(f * (1 << fracBits));
}

Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}

void	Fixed::operator=(const Fixed& other) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this == &other)
		return ;
	fixedPointValue = other.getRawBits();
}

int	Fixed::getRawBits() const {
	return (fixedPointValue);
}

void	Fixed::setRawBits(int const n) {
	fixedPointValue = n;
}

float   Fixed::toFloat() const {
	return (1.0 * fixedPointValue / (1 << fracBits));
}

int   Fixed::toInt() const {
    return (fixedPointValue >> fracBits);
}

std::ostream&	operator<<(std::ostream& os, const Fixed& other) {
    os << other.toFloat();
	return (os);
}
