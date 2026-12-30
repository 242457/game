#include"include.hpp"
int main()
{
	if(!enableAnsiVT())
	{
		std::cout<<"your windows device don't support ANSI Windows VT. Press Enter to exit";
		std::string null;
		std::cin>>null;
		return 1;
	}
	int score;
	try
	{
		score=stoi(load());
	}
	catch(const std::exception&)
	{
		score=10;
	}
	if(score<0)
	{
		score=10;
	}
	gamestart(&score);
	save(score);
	return 0;
}
