#include <string>
#include <stdexcept>
#include <iostream>
#include <vector>
#include <set>
#include <map>

#pragma region DO NOT MODIFY
class person {
private:
	const std::string name;
	const int age;
	const int id;

	const std::string& throw_if_empty(const std::string& str) {
		if (str.empty()) {
			throw std::invalid_argument("Name cannot be empty");
		}

		return str;
	}

	const int throw_if_out_of_range(int value, int min, int max) {
		if (value < min || value > max) {
			throw std::out_of_range("Value must be between " + std::to_string(min) + " and " + std::to_string(max));
		}

		return value;
	}

public:
	person() : name("Unknown"), age(18), id(1000000) {}

	person(const std::string& name, int age, int id)
		: name(throw_if_empty(name))
		, age(throw_if_out_of_range(age, 0, 120))
		, id(throw_if_out_of_range(id, 1000000, 9999999)) {
	}

	const std::string& get_name() const {
		return name;
	}

	int get_age() const {
		return age;
	}

	int get_id() const {
		return id;
	}

	friend std::ostream& operator<<(std::ostream& os, const person& p) {
		os << p.name << '(' << p.age << ") [" << p.id << ']';
		return os;
	}
};

void task_1(person[], int);

void task_2(person[], int);

void task_3(person[], int);

int main() {
	const int size = 20;
	person people[size] = {
		person("Thomas", 29, 4424053),
		person("Doug", 28, 3566351),
		person("Emily", 21, 1414265),
		person("Brandon", 33, 3327914),
		person("Sydney", 25, 4662533),
		person("Katie", 34, 7597009),
		person("Sean", 18, 9768190),
		person("Allison", 45, 1904318),
		person("Patrick", 39, 4257062),
		person("Thomas", 65, 9676529),
		person("Dan", 47, 5796922),
		person("Cheryl", 68, 3602379),
		person("Diane", 59, 7879547),
		person("Sean", 29, 3126082),
		person("Emily", 21, 8625939),
		person("Steve", 72, 9896929),
		person("Roger", 80, 6166000),
		person("Thomas", 19, 5166720),
		person("Jack", 34, 8831654),
		person("Veronica", 27, 1169289)
	};

	std::cout << "Names of Users in their 20s:" << std::endl;
	task_1(people, size);

	std::cout << std::endl << "Unique Names:" << std::endl;
	task_2(people, size);

	std::cout << std::endl << "Lookup Table:" << std::endl;
	task_3(people, size);

	return 0;
}
#pragma endregion

void task_1(person people[], int size) {
	// 1.1: Remove this exception

	// 1.2: Create a collection which will be used to store the names of all people in their 20s
	
	std::vector<std::string> names = {};

	// 1.3: Iterate through 'people' and add each person in their 20s' name to your collection
	// You can get a person's age by using the get_age() method
	// They are in their twenties if their age is greater than or equal to 20 and less than 30

	for (int i = 0; i < size; i++)
	{
		if (people[i].get_age() >= 20 && people[i].get_age() < 30)
		{
			names.push_back(people[i].get_name());
		}
	}

	// 1.4: Iterate over the collection you created in 1.2 and print each element

	for (const std::string& str : names)
	{
		std::cout << str << std::endl;
	}
}

void task_2(person people[], int size) {
	// 2.1: Remove this exception

	// 2.2: Create a collection which will be used to store the unique names of the people

	std::set<std::string> unique_names = {};

	// 2.3: Iterate through 'people' and add each person's name to the collection

	for (int i = 0; i < size; i++)
	{
		unique_names.insert(people[i].get_name());
	}

	// 2.4: Print the number of unique names in the collection

	std::cout << unique_names.size() << std::endl;

	// 2.4: Print each name in the collection in lexicographical order

	for (const std::string& str : unique_names)
	{
		std::cout << str << std::endl;
	}
}

void task_3(person people[], int size) {
	// 3.1: Remove this exception

	// 3.2: Create a collection which allows you to look up a person by their ID

	std::map<int, person> ids = {};

	// 3.3: Iterate through 'people' and add each person to the collection
	// Each person has a unique ID which would be useful for looking them up

	for (int i = 0; i < size; i++)
	{
		ids.insert(std::pair<int, person>(people[i].get_id(), people[i]));
	}

	// 3.4: Print the number of people in the collection

	std::cout << ids.size() << std::endl;

	// 3.5: Print the person with the ID 9676529 if they exist in the collection
	// If they do not exist, print "Person not found"

	if (ids.count(9676529))
	{
		std::cout << ids.at(9676529) << std::endl;
	}
	else
	{
		std::cout << "Person not found" << std::endl;
	}

	// 3.6: Print the person with the ID 7879447 if they exist in the collection
	// If they do not exist, print "Person not found"

	if (ids.count(7879447))
	{
		std::cout << ids.at(7879447) << std::endl;
	}
	else
	{
		std::cout << "Person not found" << std::endl;
	}

	// 3.7: Create a person object which represents you. Use your own name, age, and student ID.
	// Add yourself to the collection, overwriting anyone else who might share your ID.

	person me("Jacob", 22, 2063728);

	ids.insert(std::pair<int, person>(me.get_id(), me));

	// 3.8: Print every entry in the collection in the following format:
	// ID : Name

	for (const std::pair<int, person>& entry : ids)
	{
		std::cout << entry.first << " : " << entry.second.get_name() << std::endl;
	}
}