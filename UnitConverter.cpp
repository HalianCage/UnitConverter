#include <iostream>
#include <string>
#include <sstream>
#include <unordered_map>
#include <cctype>
#include <algorithm>
//#include <typeinfo>

//function to convert any string to lower case
static std::string toLowerCase(std::string s) {

	std::transform(s.begin(), s.end(), s.begin(),
		[](unsigned char c) { return std::tolower(c);}
	);

	return s;
}

int main() {

	// unordered map for all units to meter conversion
	std::unordered_map<std::string, double> conversion_map{
		{"inch", 0.0254},
		{"mm", 0.001},
	};

	std::cout << "Welcome to Unit Converter!\n\n";

	std::cout << "This is a simple Command Line Tool to help you convert lengths between any of the supported units below:\n";
	std::cout << "1. Inch\n2. Millimeter\n";
	std::cout << "Enter your required conversion below in this format - \"5 mm to inch\"\n";
	std::cout << "Enter exit or quit to terminate.\n";

	//While loop to implement user-terminated control flow
	std::string input_val = "";
	while (true) {

		//String input
		std::cout << "\nEnter Conversion: ";
		if (!std::getline(std::cin, input_val)) break; //In this if statement, the condition is a safety net from undocumented input values breaking the code

		//Converting complete input to lower case for sanitation
		input_val = toLowerCase(input_val);
		if (input_val == "quit" || input_val == "exit") break; //Case-insensitive loop termination condition

		//String parsing
		double value = 0.0;
		std::string from_unit, to_word, to_unit;

		std::istringstream iss(input_val);
		iss >> value >> from_unit >> to_word >> to_unit;

		//Value conversion
		double output_value = 0.0;
		if (conversion_map.contains(from_unit) && conversion_map.contains(to_unit)) {

			output_value = (conversion_map[from_unit] * value) / conversion_map[to_unit];

		}
		else {
			std::cout << "One of the entered units is not supported right now. Please enter supported units only\n";
			continue;
		}

		std::cout << "Converted Value: " << output_value << " " << to_unit << "\n";

	}

	std::cout << "\nBye!";

	return 0;
}