#include <iostream>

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
