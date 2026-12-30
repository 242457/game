#ifndef include_h
#define include_h
	#include<iostream>
	#include<string>
	#include <fstream>
	bool enableAnsiVT();
	void save(int score);
	int gamestart(int* score);
	int error(int token);
	int user_output(int token);
	int ground(int* score);
	int string_to_int(std::string s);
	std::string load();
#endif
