#include "pch.h"
#include "framework.h"
#include "EasySTR.h"
#include<iostream>
#include<vector>

namespace str
{
    void push(std::string* str, std::string part) { (*str) += part; }
    void pop(std::string* str)
    {
        std::string newstr = "";
        for (int i = 0; i < (*str).length() - 1; i++)
        {
            newstr += (*str)[i];
        }
        *str = newstr;
    }
    char at(std::string str, int at) { return str[at]; }
    void reverse(std::string* str)
    {
        std::string reversed = "";
        for (int i = (*str).length() - 1; i >= 0; i--)
        {
            reversed += (*str)[i];
        }
        *str = reversed;
    }
    std::string FromTo(std::string str, int from, int to)
    {
        std::string result = "";
        for (int i = from; i <= to; i++)
        {
            result += str[i];
        }
        return result;
    }
    char start(std::string str) { return str[0]; }
    char end(std::string str) { return str[str.length() - 1]; }
    std::string firstWord(std::string str)
    {
        std::string first = "", symboles = ".,/\\()[]{}''\"|/*-+%:;?!<> ";
        for (int i = 0; i < str.length(); i++)
        {
            if (symboles.find(str[i]) == std::string::npos) first += str[i];
            else break;
        }
        return first;
    }
    std::string lastWord(std::string str)
    {
        reverse(&str);
        std::string last = firstWord(str);
        reverse(&last);
        return last;
    }
    void clear(std::string* str)
    {
        *str = "";
    }
    std::string* divide(std::string str, std::string arr[])
    {
        for (int i = 0; i < str.length(); i++)
        {
            arr[i] = str[i];
        }
        return arr;
    }
    bool empty(std::string str) { return (str == "") ? true : false; }
    void rmvSpace(std::string* str)
    {
        std::string result = "";
        for (int i = 0; i < (*str).length(); i++)
        {
            if ((*str)[i] != ' ')
            {
                result += (*str)[i];
            }
        }
        *str = result;
    }
    void Swap(std::string* str1, std::string* str2)
    {
        std::string box = *str1;
        *str1 = *str2;
        *str2 = box;
    }
    int count(std::string str, char c)
    {
        int o = 0;
        for (int i = 0; i < str.length(); i++)
        {
            if (str[i] == c)
            {
                o++;
            }
        }
        return o;
    }
    void replace(std::string* str, std::string newstr, std::string old)
    {
        if (str->find(old) != std::string::npos)
        {
            std::string res = FromTo(*str, 0, str->find(old) - 1) + newstr + FromTo(*str, str->find(old) + old.length(), str->length());
            *str = res;
        }
    }
    void rmvPart(std::string* str, int pos1, int pos2)
    {
        std::string res = FromTo(*str, 0, pos1) + FromTo(*str, pos2, str->length());
        *str = res;
    }

    std::string numbers = "1234567890.";
    std::string operations = "+-*/";

    double Calc(double x, double y, char ope)
    {
        switch (ope)
        {
        case '+': return x + y;
        case '-': return x - y;
        case '*': return x * y;
        case '/': return x / y;
        default: return 0;
        }
    }
    std::vector<std::string> divise(std::string ope, char  o)
    {
        std::vector<std::string> list;
        int pos = ope.find(o);
        double x, y;
        std::string xstr = "", ystr = "";

        for (int i = pos - 1; i >= 0; i--)
        {
            if (i == 0)
            {
                if (numbers.find(ope[i]) != std::string::npos || (ope[i] == '-' && i == 0))
                {
                    if (ope[i] == '-' && i == 0)
                    {
                        xstr += ope[i];
                    }
                    else
                    {
                        xstr += ope[i];
                    }

                }
                else
                {
                    break;
                }
            }
            else
            {
                if (numbers.find(ope[i]) != std::string::npos || (ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos)))
                {
                    if (ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos))
                    {
                        xstr += ope[i];
                    }
                    else
                    {
                        xstr += ope[i];
                    }

                }
                else
                {
                    break;
                }
            }
        }
        reverse(&xstr);
        if (!empty(xstr)) x = std::stod(xstr);
        for (int i = pos + 1; i < ope.length(); i++)
        {
            if (i == 0)
            {
                if (numbers.find(ope[i]) != std::string::npos || (ope[i] == '-' && i == 0))
                {
                    if (ope[i] == '-' && i == 0)
                    {
                        ystr += ope[i];
                    }
                    else
                    {
                        ystr += ope[i];
                    }

                }
                else
                {
                    break;
                }
            }
            else
            {
                if (numbers.find(ope[i]) != std::string::npos || (ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos)))
                {
                    if (ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos))
                    {
                        ystr += ope[i];
                    }
                    else
                    {
                        ystr += ope[i];
                    }

                }
                else
                {
                    break;
                }
            }

        }
        if (!empty(ystr)) y = std::stod(ystr);
        list = { xstr,{o},ystr };
        return list;
    }
    double OneOpe(std::string ope, char o)
    {
        std::vector<std::string> data = divise(ope, { o });
        double x = std::stod(data[0]), y = std::stod(data[2]);
        return Calc(x, y, o);
    }
    std::string AllOpe(std::string ope)
    {
        int c = 0; std::string opera = "";
        char o = '\0';
        for (int i = 0; i < ope.length(); i++)
        {
            if (i == 0)
            {
                if (numbers.find(ope[i]) != std::string::npos || (ope[i] == '-' && i == 0))
                {
                    if (ope[i] == '-' && i == 0)
                    {
                        opera += ope[i];
                    }
                    else
                    {
                        opera += ope[i];
                    }

                }
                else {
                    if (c == 0)
                    {
                        opera += ope[i];
                        o = ope[i];
                        c++;
                    }
                    else {
                        break;
                    }
                }
            }
            else
            {
                if (numbers.find(ope[i]) != std::string::npos || (ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos)))
                {
                    if (ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos))
                    {
                        opera += ope[i];
                    }
                    else
                    {
                        opera += ope[i];
                    }

                }
                else {
                    if (c == 0)
                    {
                        opera += ope[i];
                        o = ope[i];
                        c++;
                    }
                    else {
                        break;
                    }
                }
            }
        }
        double result = OneOpe(opera, o);
       
        replace(&ope, std::to_string(result), opera);
        return ope;
    }
    double Result(std::string ope)
    {
        int c = 0; int a = 0; int a2 = 0;
        double result = 0;
        for (int i = 0; i < ope.length(); i++)
        {
            if (operations.find(ope[i]) != std::string::npos && ope[i] != '*' && ope[i] != '/' && !(ope[i] == '-' && (operations.find(ope[i - 1]) != std::string::npos || i == 0))) c++;
            else if (ope[i] == '*' || ope[i] == '/')
            {
                if (ope[i] == '*') a++;
                else if (ope[i] == '/') a2++;
            }
        }
        for (int k = 0; k < a2; k++)
        {
            std::vector<std::string> data = divise(ope, '/');
            std::string operation = data[0] + "/" + data[2];
            double res = OneOpe(operation, '/');
            replace(&ope, std::to_string(res), operation);
      
        }
        a2 = 0;
        for (int k = 0; k < a; k++)
        {
            std::vector<std::string> data = divise(ope, '*');
            std::string operation = data[0] + "*" + data[2];
            double res = OneOpe(operation, '*');
            replace(&ope, std::to_string(res), operation);
            
        }
        a = 0;

        if (a == 0 && a2 == 0)
        {
            for (int j = 0; j < c; j++)
            {
                ope = AllOpe(ope);
                
            }
            result = std::stod(ope);
        }



        return result;
    }
    double Calculator(std::string operation)
    {
        int c = 0;
        for (int i = 0; i < operation.length(); i++)
        {
            if (operation[i] == '(') c++;
        }
        for (int i = 0; i < c; i++)
        {
            int index1 = operation.find("("), index2 = operation.find(")");
            std::string ope = FromTo(operation, index1 + 1, index2 - 1);
            std::string ope2 = FromTo(operation, index1, index2);
            double res = Result(ope);
            replace(&operation, std::to_string(res), ope2);

        }
        double fresult = Result(operation);
        return fresult;
    }
    double Image(std::string fx, double x)
    {
        rmvSpace(&fx); int c = 0;

        for (int i = 0; i < fx.length(); i++)
        {
            if (fx[i] == 'x') c++;
        }
        for (int j = 0; j < c; j++)
        {
            replace(&fx, std::to_string(x), "x");
        }

        fx = FromTo(fx, fx.find('=') + 1, fx.length());

        return Calculator(fx);;
    }

}