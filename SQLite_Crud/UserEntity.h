#pragma once
#include<iostream>
#include <string>
using namespace std;
class UserEntity
{
private:
	string name;
	int age;
	string subject;
public:
	UserEntity(const string& name, int age, const string& subject);
	string getName();
	int getAge();
	string getSubject();
	
};

