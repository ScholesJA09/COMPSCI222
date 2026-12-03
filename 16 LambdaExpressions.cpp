#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include "track.h"

int main()
{
	std::vector<track> tracks = {
	track("Pure Comedy" , "Father John Misty" , 2017 , 690),
	track("Brain Damage" , "Pink Floyd" , 1973 , 599),
	track("Space Song", "Beach House" , 2015 , 463),
	track("Lost in the Dream", "The War on Drugs" , 2014 , 462),
	track("Sirius", "The Alan Parsons Project", 1982, 477),
	track("For Absent Friends" , "Genesis" , 1971, 298),
	track("Once Upon a Time in the West", "Dire Straits", 1979, 293),
	track("Just Another Nervous Wreck" , "Supertramp", 1979, 432),
	track("The greatest", "Lana Del Rey", 2019, 358),
	track("Hand it Over", "MGMT" , 2018 , 301),
	};

	// A lambda expression is a function which is defined inline, without a name, and can capture variables from the surrounding scope.
	// They are often used as arguments to algorithms, as they allow us to define the behavior we want without having to define a separate function.
	// The syntax for a lambda expression is as follows:
	// [capture list] (parameters) -> return type { function body }

	// TODO: Call the print() method on each track
	std::cout << "All tracks:" << std::endl;

	std::for_each(tracks.begin(), tracks.end(), [](const track& t) -> void
		{
			t.print();
		});

	// TODO: Print the top 5 most played tracks
	std::cout << std::endl << "Top 5 Tracks (Naive):" << std::endl;

	//Sort tracks by number of plays
	std::sort(tracks.begin(), tracks.end(), [](const track& a, const track& b) -> bool
		{
			return a.get_plays() > b.get_plays();
		});
	int number = 1;
	// If a lambda expression needs to modify a variable from the surrounding scope, it must capture that variable by reference.
	std::for_each(tracks.begin(), tracks.begin() + 5, [&number](const track& t) -> void
		{
			std::cout << number++ << ") ";
			t.print();
		});

	std::cout << std::endl << "Top 5 Tracks (Correct):" << std::endl;

	// The partial_sort() function is similar to sort(), but it only sorts the first n elements of the range, where n is specified by the second parameter.
	std::partial_sort(tracks.begin(), tracks.begin() + 5, tracks.end(), [](const track& a, const track& b) -> bool
		{
			return a.get_plays() > b.get_plays();
		});
	number = 1;
	std::for_each(tracks.begin(), tracks.begin() + 5, [&number](const track& t) -> void
		{
			std::cout << number++ << ") ";
			t.print();
		});

	// TODO: Print the number of tracks released in the 21st century
	std::cout << std::endl << "Number of tracks released in the 21st century:" << std::endl;

	// The count_if() function (part of the algorithm library) takes a range of elements and a predicate function, and returns the number of elements in the range that satisfy the predicate.
	int count_21st = std::count_if(tracks.begin(), tracks.end(), [](const track& t) -> bool
		{
			return t.get_year() >= 2000 && t.get_year() < 2100;
		});
	std::cout << count_21st << std::endl;

	// TODO: Print the total number of plays
	std::cout << std::endl << "Total number of plays:" << std::endl;

	// The accumulate() function (part of the numeric library) takes a range of elements, an initial value, and a binary function, and returns the result of
	// applying the binary function to the initial value and each element in the range, in order.
	// (beginning of range, end of range, initial value, binary function)
	int total_plays = std::accumulate(tracks.begin(), tracks.end(), 0, [](int sum, const track& t) -> int
		{
			return sum + t.get_plays();
		});
	std::cout << total_plays << std::endl;

	// TODO: Print the first track from the 1980s
	std::cout << std::endl << "First track from the 1980s:" << std::endl;

	// The find_if() function (part of the algorithm library) takes a range of elements and a predicate function, and returns an iterator to the first element in
	// the range that satisfies the predicate. If no such element is found, it returns an iterator to the end of the range.
	//  (beginning of range, end of range, function)
	std::vector<track>::iterator it = std::find_if(tracks.begin(), tracks.end(), [](const track& t) -> bool
		{
			return t.get_year() >= 1980 && t.get_year() < 1990;
		});
	//auto it = ... also works, only for local variables

	// If find_if() returns an iterator to the end of the range, it means that no element in the range satisfied the predicate.
	if (it != tracks.end())
	{
		it->print();
	}
	else
	{
		std::cout << "No tracks from the 1980's found." << std::endl;
	}
}