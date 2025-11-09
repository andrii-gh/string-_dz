#include "string.h"
#include <iostream>
using namespace std;

// ===== Helpers =====
int myLength(const char* text) {
    int len = 0;
    while (text[len] != '\0') len++;
    return len;
}

void myCopy(char* dest, const char* src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

void myConcat(char* dest, const char* src) {
    int i = 0;
    while (dest[i] != '\0') i++;
    int j = 0;
    while (src[j] != '\0') dest[i++] = src[j++];
    dest[i] = '\0';
}

int myCompare(const char* a, const char* b) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] > b[i]) return 1;
        if (a[i] < b[i]) return -1;
        i++;
    }
    if (a[i] == '\0' && b[i] == '\0') return 0;
    if (a[i] == '\0') return -1;
    return 1;
}

// ===== Static field =====
int String::count = 0;

// ===== Constructors =====
String::String() {
    size = 80;
    str = new char[size + 1];
    str[0] = '\0';
    count++;
}

String::String(int s) {
    size = s;
    str = new char[size + 1];
    str[0] = '\0';
    count++;
}

String::String(const char* text) {
    size = myLength(text);
    str = new char[size + 1];
    myCopy(str, text);
    count++;
}

String::String(const String& other) {
    size = other.size;
    str = new char[size + 1];
    myCopy(str, other.str);
    count++;
}

String::~String() {
    delete[] str;
    count--;
}


void String::input() {
    char buffer[1024];
    cout << "Enter string: ";
    cin.getline(buffer, 1024);
    delete[] str;
    size = myLength(buffer);
    str = new char[size + 1];
    myCopy(str, buffer);
}

void String::show() const {
    cout << str << endl;
}


String String::operator*(const String& obj) const {
    char temp[1024];
    int k = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < obj.size; j++) {
            if (str[i] == obj.str[j]) {
                temp[k++] = str[i];
                break;
            }
        }
    }
    temp[k] = '\0';
    return String(temp);
}


String String::operator/(const String& obj) const {
    char temp[1024];
    int k = 0;
    for (int i = 0; i < size; i++) {
        bool found = false;
        for (int j = 0; j < obj.size; j++) {
            if (str[i] == obj.str[j]) {
                found = true;
                break;
            }
        }
        if (!found) temp[k++] = str[i];
    }
    temp[k] = '\0';
    return String(temp);
}


String String::operator+(const String& obj) const {
    int newSize = size + obj.size;
    char* newStr = new char[newSize + 1];
    newStr[0] = '\0';
    myCopy(newStr, str);
    myConcat(newStr, obj.str);
    String result(newStr);
    delete[] newStr;
    return result;
}


String String::operator+(const char* text) const {
    int newSize = size + myLength(text);
    char* newStr = new char[newSize + 1];
    newStr[0] = '\0';
    myCopy(newStr, str);
    myConcat(newStr, text);
    String result(newStr);
    delete[] newStr;
    return result;
}


String operator+(const char* text, const String& obj) {
    int newSize = myLength(text) + obj.size;
    char* newStr = new char[newSize + 1];
    newStr[0] = '\0';
    myCopy(newStr, text);
    myConcat(newStr, obj.str);
    String result(newStr);
    delete[] newStr;
    return result;
}


String& String::operator++() {
    for (int i = 0; i < size; i++) str[i]++;
    return *this;
}

String String::operator++(int) {
    String temp(*this);
    for (int i = 0; i < size; i++) str[i]++;
    return temp;
}


bool String::operator==(const String& obj) const { return myCompare(str, obj.str) == 0; }
bool String::operator!=(const String& obj) const { return myCompare(str, obj.str) != 0; }
bool String::operator<(const String& obj) const { return myCompare(str, obj.str) < 0; }
bool String::operator>(const String& obj) const { return myCompare(str, obj.str) > 0; }
bool String::operator<=(const String& obj) const { return myCompare(str, obj.str) <= 0; }
bool String::operator>=(const String& obj) const { return myCompare(str, obj.str) >= 0; }


int String::getCount() {
    return count;
}

