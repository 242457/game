#include"include.hpp"
int error(int token)
{
	if(token==1)
	{
		std::cerr<<"\n\033[1;31mERROR!!!INVALID COMMAND!!!\033[0m\n";
		return 0;
	}
	else if(token==2)
	{
		std::cerr<<"\n\033[1;31mERROR!!!NO SUCH LEVEL!!!\033[0m\n";
		return 0;
	}
	
	else
	{
		return 1;
	}
}
