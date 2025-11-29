#include <iostream>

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
	std::cout << number << '\n';
	std::cout << number << " is the number supplied\n";
      	return number;	
}

int main()
{
	int number = ReadWriteNumber();
	return 0;
}
