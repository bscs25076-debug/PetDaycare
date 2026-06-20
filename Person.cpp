#include "Person.h"

Person::Person(int id, const Mystr& n, const Mystr& p)
   {
	person_Id = id;
	name = n;
	phone = p;
}

Person::~Person() {}

int Person::getId() const {
	return person_Id;
}
Mystr Person::getName() const { 
	return name; 
}
Mystr Person::getPhone() const {
	return phone; 
}
