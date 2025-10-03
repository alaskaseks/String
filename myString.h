#pragma once
class myString
{
	char* data; 
	int length;
public:
	myString();
	myString(const myString& other);
	myString& operator=(const myString& other);
	~myString();

	void print() const;
	void set(const char* text);
};
