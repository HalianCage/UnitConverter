#include <iostream>
#include <string>
#include <sstream>
#include <unordered_map>
#include <typeinfo>

static double mm_to_m(double mm_value) {

	return mm_value / 1000.0;

}

int main() {

	// unordered map for all units to meter conversion
	std::unordered_map<std::string, double> conversion_map{
		{"inch", 0.0254},
		{"mm", 0.001},
	};

	std::cout << "Welcome to Unit Converter!\n";


	std::string input_val = "";

	std::cout << "Enter the required conversion in the format \"5 mm to inch\" : ";
	// 1. String input
	std::getline(std::cin, input_val);


	// 2.String parsing
	double value;
	std::string from_unit, to_word, to_unit;

	std::istringstream iss(input_val);
	iss >> value >> from_unit >> to_word >> to_unit;


	double output_value = 0;
	// 3. from unit to meter conversion
	if (conversion_map.contains(from_unit) && conversion_map.contains(to_unit)) {

		output_value = (conversion_map[from_unit] * value) / conversion_map[to_unit];

	}
	else {
		std::cout << "Unsupported Unit!";
		return 0;
	}

	std::cout << "Output Value : " << output_value;

	std::cout << "\nBye!";

	return 0;
}