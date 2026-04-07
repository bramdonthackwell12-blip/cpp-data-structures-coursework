//##################################################
// File: RpnCalculator.h
// Author: Brandon Thackwell (0532506)
// Date: 11/10/25
// Assignment: Project 10 – Doubly Linked Lists
// Description: RPN calculator using ListStack<double>.
//              No I/O inside the class.
//##################################################
#ifndef RPN_CALCULATOR_H
#define RPN_CALCULATOR_H

#include <string>
#include <cctype>
#include <cstdlib>
#include "ListStack.h"

//##################################################
// Class: RpnCalculator
// Purpose: Evaluate space-separated RPN.
// Notes: Uses our Stack per assignment rule.
//        Tokens split on whitespace; supports
//        + - * / and real numbers.
//##################################################
class RpnCalculator
{
public:
    //##################################################
    // @par Name: evaluate
    // @purpose: Evaluate RPN string
    // @param [in] expr: std::string (tokens spaced)
    // @return: double
    // @par Notes: Pops two for ops; returns 0 on error.
    //##################################################
    double evaluate(const std::string& expr)
    {
        ListStack<double> st;
        const char* s = expr.c_str();
        size_t i = 0;

        while (s[i] != '\0')
        {
            // skip spaces
            while (s[i] == ' ' || s[i] == '\t') ++i;
            if (s[i] == '\0') break;

            // operator?
            if (isOpChar(s[i]) && (s[i + 1] == ' ' || s[i + 1] == '\0'))
            {
                char op = s[i++];
                double b, a;
                if (!st.pop(b) || !st.pop(a)) return 0.0;
                st.push(apply(a, b, op));
                continue;
            }

            // number token
            size_t start = i;
            while (s[i] && s[i] != ' ' && s[i] != '\t') ++i;
            std::string tok(s + start, i - start);
            char* endp = nullptr;
            double v = std::strtod(tok.c_str(), &endp);
            if (endp == tok.c_str()) return 0.0; // bad token
            st.push(v);
        }

        double ans = 0.0;
        if (!st.pop(ans) || !st.empty()) return 0.0;
        return ans;
    }

protected:
    static bool isOpChar(char c)
    {
        return (c == '+' || c == '-' || c == '*' || c == '/');
    }

    static double apply(double a, double b, char op)
    {
        switch (op)
        {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b == 0.0) ? 0.0 : a / b;
        default:  return 0.0;
        }
    }
};

#endif
