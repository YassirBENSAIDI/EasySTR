#pragma once
#include<string>
#include<vector>
namespace str
{
	void push(std::string *str,std::string part);
	void pop(std::string *str);
	char at(std::string str, int at);
	std::string FromTo(std::string str, int from, int to);
	char start(std::string str);
	char end(std::string str);
	std::string firstWord(std::string str);
	std::string lastWord(std::string str);
	void clear(std::string *str);
	std::string* divide(std::string str, std::string arr[]);
	bool empty(std::string str);
	void rmvPart(std::string *str, int pos1, int pos2);
	void replace(std::string* str, std::string newstr, std::string old);
	void reverse(std::string* str);
	void rmvSpace(std::string* str);
	void Swap(std::string *str1, std::string *str2);
	int count(std::string str, char c);
    double Calc(double x, double y, char ope);
    std::vector<std::string> divise(std::string ope, char  o);
    double OneOpe(std::string ope, char o);
    std::string AllOpe(std::string ope);
    double Result(std::string ope);
	double Calculator(std::string operation);
	double Image(std::string fx, double x);
}