#include <iostream>
#include <string>

class track {
private:
	std::string title;
	std::string artist;
	int year;
	int plays;

public:
	track(const std::string& title, const std::string& artist, int year, int plays)
		: title(title)
		, artist(artist)
		, year(year)
		, plays(plays) {
	}

	std::string get_title() const {
		return title;
	}

	std::string get_artist() const {
		return artist;
	}

	int get_year() const {
		return year;
	}

	int get_plays() const {
		return plays;
	}

	void set_plays(int plays) {
		this->plays = plays;
	}

	void print() const {
		std::cout << title << " by " << artist << " (" << year << ") played " << plays << " times" << std::endl;
	}
};
