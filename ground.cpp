#include"include.hpp"
int ground(int* score)
{
	user_output(2);
	int your_level=*score/100;
	std::string s_level="";
	int level=0;
	std::cin>>s_level;
	level=string_to_int(s_level);
	if(level<0)
	{
		error(2);
	}
	else if(level<your_level&&level>0)
	{
		*score+=15;
		std::cout<<"YOU WIN!";
	}
	else if(level>your_level)
	{
		*score+=5;
		std::cout<<"YOU LOST";
	}
	else if(level==your_level||level==0)
	{
		*score+=10;
		std::cout<<"TIE";
	}
	std::cout<<"\nyour score is "<<*score<<'\n';
	return 0;
}
