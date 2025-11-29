#include <iostream>
#include <math.h>

bool IsPrime(int number)
{
	int divisors = 1;
	
	if(number == 0 || number == 1)
	{
		std::cout << number << " is not a prime number\n";
		return false;
	}

	for(int i = 2; i < sqrt(number); i++)
	{
		int ModValue = number % i;
	       	
		if(ModValue == 0)
		{
			divisors++;

			if(divisors > 2)
			{
				std::cout << number << " is not a prime number\n";
				return false;
			}
		}	
	}
	
	std::cout << number << " is a prime number\n";
	return true;	
}

bool IsPositive(int number)
{
	if(number < 0)
	{
		std::cout << number << " is not a positive number. Exiting...\n";
		return false;
	}
	
	return true;
}

int ReadWriteNumber()
{
	int number;
	std::cin >> number;
	std::cout << number << " is the number supplied by user\n";
	return number;
}

int main()
{
	int number = ReadWriteNumber();
	bool positivity = IsPositive(number);
	
	if(!positivity)
		return -1;

	bool prime = IsPrime(number);
	return 0;
}
