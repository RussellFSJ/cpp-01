#include "File.hpp"
#include <fstream>

File::File(const std::string& filename) : filename(filename)
{
}

bool File::replace(const std::string& s1, const std::string& s2) const
{
	std::ifstream file(filename.c_str());

	if (!file)
		return false;

	std::string line;
	std::string new_filename = filename + ".replace";
	std::ofstream new_file(new_filename.c_str());

	if (!new_file)
		return false;

	while (std::getline(file, line) && !file.eof())
	{
		int index = line.find(s1);
		while (index != std::string::npos)
		{
			line = line.substr(0, index) + s2 
				+ line.substr(index + s1.length());
			index = line.find(s1);
		}

		new_file << line;
	}
	return true;
}