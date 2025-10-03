#include "myString.h"
#include "iostream"

myString::myString()
{
	data = nullptr;
	length = 0;
}

myString::myString(const myString& other)
{
	if (other.length > 0) {
		length = other.length;
		data = new char[length + 1];
		for (int i = 0; i < length; i++) {
			data[i] = other.data[i];
		}
		data[length] = '\0';
	}
}

myString& myString::operator=(const myString& other)
{
	if (this == &other)return *this;

	delete[]data;
	data = nullptr;
	length = 0;

	if (other.length > 0) {
		length = other.length;
		data = new char[length + 1];
		for (int i = 0; i < length; i++) {
			data[i] = other.data[i];
		}
		data[length] = '\0';
	}
	return *this;

}

myString::~myString()
{
	delete[] data;
}

void myString::print() const
{ 
	if (data) {
		std::cout << data << std::endl;
	}
	else {
		std::cout << "Empty" << std::endl;
	}
}
void myString::set(const char* text)
{
	delete[] data;
	data = nullptr;
	length = 0;

	if (text) {
		int len = 0;
		while (text[len] != '\0') len++;

		length = len;
		data = new char[length + 1];
		for (int i = 0; i < length; i++)
			data[i] = text[i];
		data[length] = '\0';	
	}
}
