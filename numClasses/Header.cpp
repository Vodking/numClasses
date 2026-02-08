#include "Header.hpp"

Integer::Integer()
{
	val_ = 0;
	sign_ = false;
}

Integer::Integer(unsigned val, bool sign)
{
	val_ = val;
	sign_ = sign;
}

Integer::Integer(unsigned val)
{
	val_ = val;
	sign_ = false;
}

Integer::Integer(int val)
{
	val_ = val;
	if (val < 0)
	{
		sign_ = true;
	}
	else
	{
		sign_ = false;
	}
}

Integer::Integer(double val)
{
	val_ = val;
	if (val < 0)
	{
		sign_ = true;
	}
	else
	{
		sign_ = false;
	}
}

Integer::Integer(bool val)
{
	if (val)
	{
		val_ = 1;
		sign_ = false;
	}
	else
	{
		val_ = 0;
		sign_ = false;
	}
}

void Integer::Print() const
{
	if (sign_ && val_ != 0)
	{
		std::cout << "-";
	}
	std::cout << val_ << std::endl;
}

bool Integer::IsEven()
{
	if (val_ % 2 == 0)
	{
		return true;
	}
	else
	{
		return false;
	}

}

bool Integer::IsPositive()
{
	if (sign_ == true)
	{
		return false;
	}
	else
	{
		return true;
	}
}

bool Integer::IsPrime()
{
	if (val_ <= 1)
	{
		return false;
	}
	if (val_ <= 3)
	{
		return true;
	}
	if (val_ % 2 == 0 || val_ % 3 == 0)
	{
		return false;
	}

	for (size_t i = 5; i < val_; i = i + 6)
	{
		if (val_ % i == 0 || val_ % (i + 2) == 0)
		{
			return false;
		}
	}
	return true;
}

unsigned Integer::GetVal()
{
	return val_;
}

Fraction::Fraction()
{
	numerator_ = 1;
	denominator_ = 1;
}

Fraction::Fraction(Integer numerator, Integer denominator)
{
	numerator_ = numerator;
	denominator_ = denominator;
}

Fraction::Fraction(int numerator, int denominator)
{
	numerator_ = numerator;
	denominator_ = denominator;
}

Fraction::Fraction(double numerator, double denominator)
{
	numerator_ == numerator;
	denominator_ = denominator;
}

void Fraction::SetNumerator(Integer numerator)
{
	numerator_ = numerator;
}

void Fraction::SetDenominator(Integer denominator)
{
	denominator_ = denominator;
}

bool Fraction::IsPositiveFrac()
{
	if (numerator_ / denominator_ > 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Fraction::IsProper()
{
	if (numerator_ < denominator_)
	{
		return true;
	}
	else
	{
		return false;
	}
}

void Fraction::ReciprocalAnswer()
{
	std::cout << denominator_.GetVal() << "/" << numerator_.GetVal() << " = " << (denominator_ / numerator_).GetVal() << "\n";
}

void Fraction::SimplifiedAnswer()
{
	unsigned biggestVal;
	int biggestDenom{};
	Integer tempNumerator;
	Integer tempDenominator;
	if (numerator_ > denominator_)
	{
		biggestVal = numerator_.GetVal();
	}
	else
	{
		biggestVal = denominator_.GetVal();
	}

	for (size_t i = 0; i < biggestVal; i++)
	{
		if (numerator_ % biggestVal == 0 && denominator_ % biggestVal == 0 && i > biggestDenom)
		{
			biggestDenom = i;
		}
	}

	tempNumerator = numerator_ / biggestDenom;
	tempDenominator = denominator_ / biggestDenom;
	std::cout << tempNumerator.GetVal() << " / " << tempDenominator.GetVal() << "\n";
}

void Fraction::WholeAnswer()
{
	int counter = 0;
	Integer tempNumerator = numerator_;
	Integer tempDenominator = denominator_;

	while (tempNumerator > tempDenominator)
	{
		tempNumerator = tempNumerator - tempDenominator;
		counter++;
	}
	std::cout << numerator_.GetVal() << " / " << denominator_.GetVal() << " = " << counter << tempNumerator.GetVal() << " / " << tempDenominator.GetVal();
}

void Fraction::Simplify()
{
	unsigned biggestVal;
	int biggestDenom{};

	if (numerator_ > denominator_)
	{
		biggestVal = numerator_.GetVal();
	}
	else
	{
		biggestVal = denominator_.GetVal();
	}

	for (size_t i = 0; i < biggestVal; i++)
	{
		if (numerator_ % biggestVal == 0 && denominator_ % biggestVal == 0 && i > biggestDenom)
		{
			biggestDenom = i;
		}
	}

	numerator_ = numerator_ / biggestDenom;
	denominator_ = denominator_ / biggestDenom;
}

void Fraction::Reversify()
{
	Integer temp = numerator_;
	numerator_ = denominator_;
	denominator_ = temp;
}
void Fraction::print()
{
	numerator_.Print();
	std::cout << "---" << std::endl;
	denominator_.Print();
}


