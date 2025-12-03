// Joshua Sellers
// 11/30/2025
// CIS 1202 501

#include <iostream>
#include <stdexcept>
#include <cctype>

using namespace std;

class invalidCharacterException : public exception {
public:
	const char* what() const noexcept override {
		return "InvalidCharacterException";
	}
};

class invalidRangeException : public exception {
public:
	const char* what() const noexcept override {
		return "InvalidRangeException";
	}
};

char character(char start, int offset) {
	if (!isalpha(start)) {
		throw invalidCharacterException();
	}
	char result = start + offset;

	if (isupper(start)) {
		if (result < 'A' || result > 'Z') {
			throw invalidRangeException();
		}
	}
	else if (islower(start)) {
		if (result < 'a' || result > 'z') {
			throw invalidRangeException();
		}
	}
	return result;
}

int main() {
	try {
		cout << "character('a', 1) = " << character('a', 1) << endl;
	}
	catch (const exception& e) {
		cout << "Exception: " << e.what() << endl;
	}


	try {
		cout << "character('a', -1) = " << character('a', -1) << endl;
	}
	catch (const exception& e) {
		cout << "Exception: " << e.what() << endl;
	}
	try {
		cout << "character('Z', -1) = " << character('Z', -1) << endl;
	}
	catch (const exception& e) {
		cout << "Exception: " << e.what() << endl;
	}

	try {
		cout << "character('?', 5) = " << character('?', 5) << endl;
	}
	catch (const exception& e) {
		cout << "Exception: " << e.what() << endl;
	}

	try {
		cout << "character('A', 32) = " << character('A', 32) << endl;
	}
	catch (const exception& e) {
		cout << "Exception: " << e.what() << endl;
	}
	return 0;
}