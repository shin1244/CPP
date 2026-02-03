#include <iostream>

int main()
{
	int input;

	cin >> input;
	for (int i = 2; i < 10; i++) {
		std::cout << i << " * " << input << "=" << i * input << std::endl;
	}
}