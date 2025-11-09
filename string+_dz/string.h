#pragma once
#include <iostream>
using namespace std;

class String {
    char* str;
    int size;
    static int count;

public:
    // Constructors
    String();
    String(int size);
    String(const char* text);
    String(const String& other);
    ~String();

    // Methods
    void input();
    void show() const;

    // Operators
    String operator*(const String& obj) const;   // common symbols
    String operator/(const String& obj) const;   // symbols not in obj
    String operator+(const String& obj) const;   // concat String + String
    String operator+(const char* text) const;    // concat String + char*
    friend String operator+(const char* text, const String& obj); // char* + String

    // ++ prefix / postfix
    String& operator++();       // prefix
    String operator++(int);     // postfix

    // Comparison
    bool operator==(const String& obj) const;
    bool operator!=(const String& obj) const;
    bool operator<(const String& obj) const;
    bool operator>(const String& obj) const;
    bool operator<=(const String& obj) const;
    bool operator>=(const String& obj) const;

    // Static
    static int getCount();
};


