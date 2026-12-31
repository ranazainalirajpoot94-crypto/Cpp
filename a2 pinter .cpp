#include <iostream>
using namespace std;
int main()
{
	int a=10;
	int *p = &a;
	cout<<*p<<endl;
	cout<<p;
}


#include <iostream>
using namespace std;
int main()
{
	int a=10;
	int *ptr= &a;
	*ptr=500;
	cout<<a;
}

#include <iostream>
using namespace std;
int main()
{
	int b=100,a=50;
	int *p = &a;
	p= &b;
	cout<<*p;
}