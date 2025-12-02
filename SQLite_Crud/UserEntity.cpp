#include "UserEntity.h"
#include<iostream>
#include <string>
using namespace std;

UserEntity::UserEntity(const string& name, int age, const string& subject) :name(name) ,age(age),subject(subject){

}
string UserEntity::getName() {
	return this->name;

}
int UserEntity::getAge() {
	return this->age;

}
string UserEntity::getSubject() {
	return this->subject;
}
