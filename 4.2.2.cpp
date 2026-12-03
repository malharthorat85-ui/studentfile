#include<iostream>
using namespace std;

class Person
{
public:
void read()
{
cout<<"person is reading"<<endl;
}
};

class Student:public Person
{
public:
void read()
{
cout<<"student is reading"<<endl;
}
};

int main()
{
Person *ptr;
Student s;
ptr=& s;
ptr ->read();
return 0;
}
