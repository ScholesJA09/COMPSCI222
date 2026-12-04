#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

int main() {
	std::vector<int> numbers = {
		31, 21, 47, 16, 48, 26, 62, 11, 82, 96, 45, 20, 75, 37, 2 , 4,
		39, 24, 18, 38, 35, 13, 36, 93, 23, 3, 67, 51, 59, 28, 94, 61, 98, 64, 1, 52, 65,
		60, 34, 76, 78, 25, 32, 12, 44, 14, 92, 17, 66, 53, 74, 56, 42, 71, 50, 83, 57,
		5, 86, 68, 80, 8, 81, 30, 43, 49, 33, 40, 87, 85, 63, 89, 90, 46, 70, 73, 88,
		9, 84, 54, 97, 58, 10, 55, 27, 95, 6, 91, 69, 72, 22, 41, 4, 29, 15, 77, 79, 2, 19, 7
	};

	// TODO: Print the product of the first 6 numbers
	std::cout << "The product of the first 6 numbers:"  << std::endl;

	int product = std::accumulate(numbers.begin(), numbers.begin() + 6, 1, [](int product, int n) -> int
		{
			return product * n;
		});

	std::cout << product << std::endl;

	// TODO: Sort 'numbers' in ascending order, but all even numbers come first. Print the result.
	std::cout << std::endl << "Sorted numbers (even first):" << std::endl;

	std::sort(numbers.begin(), numbers.end(), [](int a, int b) -> bool

		{
			if (a % 2 != b % 2)
			{
				return a % 2 == 0; //Evens first
			}

			return a < b; //Sort in ascending
		});

	std::for_each(numbers.begin(), numbers.end(), [](int n) -> void
		{
			std::cout << n << ' ';
		});
	std::cout << std::endl;

	// TODO: Print the minimum number
	std::cout << std::endl << "The smallest number:" << std::endl;
	
	auto min = std::min_element(numbers.begin(), numbers.end(), [](int a, int b) -> int
		{
			return a < b;
		});

	std::cout << *min << std::endl;

	// TODO: Print the total number of odd numbers
	std::cout << std::endl << "Number of odd numbers:" << std::endl;

	auto odd_count = std::count_if(numbers.begin(), numbers.end(), [](int n) -> bool
		{
			return n % 2 != 0;
		});

	std::cout << odd_count << std::endl;

	return 0;
}