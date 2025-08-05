#include "Fixed.hpp"

Fixed::Fixed() {
	fixedPointValue = 0;
}

Fixed::Fixed(const Fixed& other) {
	if (this == &other)
		return ;
	fixedPointValue = other.getRawBits();
}

Fixed::Fixed(const int n) {
    fixedPointValue = n << fracBits;
}

Fixed::Fixed(const float f) {
    fixedPointValue = roundf(f * (1 << fracBits));
}

Fixed::~Fixed() {
}

void	Fixed::operator=(const Fixed& other) {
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

bool	Fixed::operator<(const Fixed& other) {
	if (this == &other)
		return (false);
	return (fixedPointValue < other.fixedPointValue);
}

bool	Fixed::operator>(const Fixed& other) {
	if (this == &other)
		return (false);
	return (fixedPointValue > other.fixedPointValue);
}

bool	Fixed::operator<=(const Fixed& other) {
	if (this == &other)
		return (false);
	return (fixedPointValue <= other.fixedPointValue);
}

bool	Fixed::operator>=(const Fixed& other) {
	if (this == &other)
		return (false);
	return (fixedPointValue >= other.fixedPointValue);
}

bool	Fixed::operator==(const Fixed& other) {
	if (this == &other)
		return (false);
	return (fixedPointValue == other.fixedPointValue);
}

bool	Fixed::operator!=(const Fixed& other) {
	if (this == &other)
		return (false);
	return (fixedPointValue != other.fixedPointValue);
}

Fixed	Fixed::operator+(const Fixed& other) {
	Fixed	result(toFloat() + other.toFloat());

	return (result);
}

Fixed	Fixed::operator-(const Fixed& other) {
	Fixed	result(toFloat() - other.toFloat());

	return (result);
}

Fixed	Fixed::operator*(const Fixed& other) {
	Fixed	result(toFloat() * other.toFloat());

	return (result);
}

Fixed	Fixed::operator/(const Fixed& other) {
	Fixed	result(toFloat() / other.toFloat());

	return (result);
}

Fixed&	Fixed::operator++() {
	++fixedPointValue;
	return (*this);
}

Fixed	Fixed::operator++(int) {
	Fixed	temp;

	temp = *this;
	fixedPointValue++;
	return (temp);
}

Fixed&	Fixed::operator--() {
	--fixedPointValue;
	return (*this);
}

Fixed	Fixed::operator--(int) {
	Fixed	temp;

	temp = *this;
	fixedPointValue--;
	return (temp);
}

Fixed&	Fixed::min(Fixed& fp1, Fixed& fp2) {
	if (fp1 < fp2)
		return (fp1);
	return (fp2);
}

const Fixed&	Fixed::min(const Fixed& fp1, const Fixed& fp2) {
	if (fp1.fixedPointValue < fp2.fixedPointValue)
		return (fp1);
	return (fp2);
}

Fixed&	Fixed::max(Fixed& fp1, Fixed& fp2) {
	if (fp1 > fp2)
		return (fp1);
	return (fp2);
}

const Fixed&	Fixed::max(const Fixed& fp1, const Fixed& fp2) {
	if (fp1.fixedPointValue > fp2.fixedPointValue)
		return (fp1);
	return (fp2);
}

std::ostream&	operator<<(std::ostream& os, const Fixed& other) {
    os << other.toFloat();
	return (os);
}
