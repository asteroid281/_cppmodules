#include "Fixed.hpp"

int main() {
	Fixed		a;
	Fixed const	b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;

	std::cout << std::endl;

	float f1 = 1.65526f;
	float f2 = 3.65525f;
	Fixed c1(f1);
	Fixed c2(f2);
	float f3 = f1 + f2;

	std::cout << f3 << std::endl;

	std::cout << c1 + c2 << std::endl;

	return (0);
}
