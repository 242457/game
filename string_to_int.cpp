#include"include.hpp"
int string_to_int(std::string s)
{
int len=s.size();
	for(int i=0;i<len;i++)
	{
		if(!(s[i]>='0'&&s[i]<='9'))
		{
			return -1;
		}
	}
	int r=0;
	for(int i=0;i<len;i++)
	{
		r*=10;
		r+=s[i]-('1'-1);
	}
	return r;
}
