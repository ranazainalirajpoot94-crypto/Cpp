#include<iostream>
using namespace std;

int main()
{
 int y;
 cin >> y;
 int *ptl=&y;
 cout<<y;
 cout << &y;
 cout<<ptl;
 cout<<*ptl;
}