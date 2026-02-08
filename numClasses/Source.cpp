#include "Header.hpp"







int main()
{
	Integer a(10, true);
	Integer b(15, false);
	Integer res = a / b;
	res.Print();

	Integer numerator1(10, false);
	Integer denominator1(1, false);

	Fraction fraction1(numerator1, denominator1);

	Integer numerator2(16, false);
	Integer denominator2(2, false);

	Fraction fraction2(numerator2, denominator2);

	Fraction result = fraction1 + fraction2;
	result.print();
}