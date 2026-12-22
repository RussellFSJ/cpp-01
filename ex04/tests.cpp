#include "File.hpp"
#include <fstream>
#include <cassert>
#include <iostream>

bool createTestFile(const std::string& filename, const std::string& content);
bool testFileReplace(const std::string& filename, const std::string& content,
		const std::string& s1, const std::string& s2,
		const std::string& new_content);

int main(int argc, char** argv)
{
	if (argc != 2)
	{
		std::cout << "Usage: ./replace_test <test_directory>" << std::endl;
		return 1;
	}

	std::string directory = argv[1];
	std::string filename = directory + "/multiple_occurrences.txt";
	std::string content = "Hello World\nHello 42\n";
	std::string s1 = "Hello";
	std::string s2 = "Hi";
	std::string new_content = "Hi World\nHi 42\n";

	std::cout << "Test: Multiple Occurrences" << std::endl;
	if (!testFileReplace(filename, content, s1, s2, new_content))
		return 1;

	filename = directory + "/replace_across_lines.txt";
	content = "Hello\nWorld\n";
	s1 = content;
	s2 = "Hi\n42\n";
	new_content = s2;

	std::cout << "Test: Replace Across Lines" << std::endl;
	if (!testFileReplace(filename, content, s1, s2, new_content))
		return 1;

	filename = directory + "/no_occurrences.txt";
	content = "Hello World Hello 42\n";
	s1 = "a";
	s2 = "b";
	new_content = content;

	std::cout << "Test: No Occurrences" << std::endl;
	if (!testFileReplace(filename, content, s1, s2, new_content))
		return 1;

	filename = directory + "/adjacent_matches.txt";
	content = "aaa";
	s1 = "a";
	s2 = "b";
	new_content = "bbb";

	std::cout << "Test: Adjacent Matches" << std::endl;
	if (!testFileReplace(filename, content, s1, s2, new_content))
		return 1;
	
	filename = directory + "/overlapping_matches.txt";
	content = "aaaa";
	s1 = "aa";
	s2 = "b";
	new_content = "bb";

	std::cout << "Test: Overlapping Matches" << std::endl;
	if (!testFileReplace(filename, content, s1, s2, new_content))
		return 1;

	std::cout << "All tests passed! Refer to the files in ./" 
		<< argv[1] << "." << std::endl;
	return 0;
}

bool createTestFile(const std::string& filename, const std::string& content)
{
	std::ofstream file(filename.c_str());

	if (!file)
	{
		std::cout << "Error: Cannot open output file \""
			<< filename << "\"." << std::endl;
		return false;
	}

	file << content;
	file.close();

	if (file.fail())
	{
		std::cout << "Error: Cannot write to output file \""
			<< filename << "\"." << std::endl;
		return false;
	}
	return true;
}

bool testFileReplace(const std::string& filename, const std::string& content,
		const std::string& s1, const std::string& s2,
		const std::string& new_content)
{
	std::string new_filename = filename + ".replace";

	if (!createTestFile(filename, content))
		return false;
	
	File file = File(filename);
	int file_replace = file.replace(s1, s2);
	assert(file_replace == 0);

	std::ifstream new_file(new_filename.c_str());
	assert(new_file.is_open());

	std::string new_file_content;
	char c;
	while (new_file.get(c))
		new_file_content += c;
	assert(new_file_content == new_content);
	return true;
}
