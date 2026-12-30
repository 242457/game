#include"include.hpp"
int user_output(int token)
{
	if(token==0)
	{
		std::cout<<"\nplease type 0 to exit ; please type 1 to go to ground to improve score:";
		return 0;
	}
	else if(token==1)
	{
		std::cout<<"\nplease type \033[33m\"exit\"\033[0m  to exit:";
		return 0;
	}
	else if(token==2)
	{
		std::cout<<"\ntype the monster level you want (type 0 is your level):";
		return 0;
	}
	else if(token==3)
	{
		std::cout<<"\nyou did not type 'exit' , if you want to exit ,press Ctrl+d or try again";
		return 0;
	}
	else
	{
		return 1;
	}
}
