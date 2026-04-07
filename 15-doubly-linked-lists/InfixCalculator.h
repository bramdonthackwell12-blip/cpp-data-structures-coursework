//##################################################
// File: InfixCalculator.h
// Author: Brandon Thackwell (0532506)
// Date: 11/10/25
// Assignment: Project 10 – Doubly Linked Lists
// Description: Infix calculator derived from RPN.
//              Converts infix->postfix (RPN) using
//              our list-based stack; then calls RPN.
//##################################################
#ifndef INFIX_CALCULATOR_H
#define INFIX_CALCULATOR_H

#include <string>
#include <cctype>
#include "RpnCalculator.h"
#include "ListStack.h"

//##################################################
// Class: InfixCalculator
// Purpose: Handle + - * / and () with precedence.
// Notes: infix→postfix algorithm adapted from the
//        provided handout; tokens are space-separated
//        in input but we also tolerate extra spaces.
//        No STL containers used.
//##################################################
class InfixCalculator : public RpnCalculator
{
public:
    //##################################################
    // @par Name: evaluateInfix
    // @purpose: Convert infix to postfix; eval RPN
    // @param [in] expr: std::string
    // @return: double
    //##################################################
    double evaluateInfix(const std::string& expr)
    {
        std::string postfix = toPostfix(expr);
        return RpnCalculator::evaluate(postfix);
    }

private:
    static bool isOp(const std::string& t)
    {
        return (t == "+" || t == "-" || t == "*" || t == "/");
    }

    static bool isLeftAssoc(const std::string& t)
    {
        // +,-,*,/ are left-assoc
        return isOp(t);
    }

    static int prec(const std::string& t)
    {
        if (t == "+" || t == "-") return 1;
        if (t == "*" || t == "/") return 2;
        return 0;
    }

    // Next token from s starting at idx (skips whitespace).
    // Returns "" when no more tokens.
    static std::string nextToken(const std::string& s, size_t& idx)
    {
        const size_t n = s.size();
        // skip spaces/tabs
        while (idx < n && (s[idx] == ' ' || s[idx] == '\t')) ++idx;
        if (idx >= n) return std::string();

        // read until next space/tab
        size_t start = idx;
        while (idx < n && s[idx] != ' ' && s[idx] != '\t') ++idx;
        return s.substr(start, idx - start);
    }

    //##################################################
    // @par Name: toPostfix
    // @purpose: Convert infix → postfix (RPN)
    // @param [in] expr: string
    // @return: string (space-separated postfix)
    // @par Notes: Uses operator stack rules from handout:
    //             precedence, left-assoc, parentheses.
//##################################################
    std::string toPostfix(const std::string& expr)
    {
        ListStack<std::string> ops; // operator stack
        std::string out;

        size_t idx = 0;
        while (true)
        {
            std::string t = nextToken(expr, idx);
            if (t.empty()) break;

            if (t == "(")
            {
                ops.push(t);
            }
            else if (t == ")")
            {
                std::string top;
                while (ops.peek(top) && top != "(")
                {
                    ops.pop(top);
                    out += top; out += ' ';
                }
                // pop '(' if present
                if (ops.peek(top) && top == "(") { ops.pop(top); }
            }
            else if (isOp(t))
            {
                std::string top;
                while (ops.peek(top) && isOp(top) &&
                    ((isLeftAssoc(t) && prec(t) <= prec(top)) ||
                        (!isLeftAssoc(t) && prec(t) < prec(top))))
                {
                    ops.pop(top);
                    out += top; out += ' ';
                }
                ops.push(t);
            }
            else
            {
                // operand
                out += t; out += ' ';
            }
        }

        std::string top;
        while (ops.pop(top))
        {
            out += top; out += ' ';
        }

        if (!out.empty() && out.back() == ' ')
            out.pop_back();
        return out;
    }
};

#endif
