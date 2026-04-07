#ifndef STACK_H
#define STACK_H

//##################################################
// Class: Stack
// Purpose: LIFO stack using array (lecture design).
// Notes: Based on Unit 09 array stack with top=-1,
//        EMPTY/FULL scheme, added clear() and peek().
//        Uses template T and fixed MAXSIZE. No STL.
//##################################################
template <class T>
class Stack
{
private:
    static const int MAXSIZE = 2048; // capacity (adjustable)
    static const int EMPTY = -1;
    static const int FULL = MAXSIZE - 1;

    int mTop;
    T   mArray[MAXSIZE];

public:
    //##################################################
    // @par Name: Stack
    // @purpose: Init stack to empty (top=-1)
    // @param [in]: None
    // @return: None
    // @par Notes: From Unit 09 "Setting the Top" (-1).
    //##################################################
    Stack() : mTop(EMPTY), mArray{ } {}

    //##################################################
    // @par Name: push
    // @purpose: Push data on top
    // @param [in] data: T
    // @return: bool (true on success)
    // @par Notes: From lecture push; bounds check first.
    //##################################################
    bool push(const T& data)
    {
        if (full()) return false;
        mArray[++mTop] = data;
        return true;
        // LIFO add on top; matches lecture logic.
    }

    //##################################################
    // @par Name: pop
    // @purpose: Pop and return top value
    // @param [in]: None
    // @return: T (default T() if empty)
    // @par Notes: Lecture returned sentinel; for T we
    //             return T() when empty.
    //##################################################
    T pop()
    {
        if (empty()) return T();
        return mArray[mTop--];
    }

    //##################################################
    // @par Name: peek
    // @purpose: View top without removing
    // @param [in]: None
    // @return: T (default T() if empty)
    // @par Notes: Lecture “peek” variation shown.
    //##################################################
    T peek() const
    {
        if (empty()) return T();
        return mArray[mTop];
    }

    //##################################################
    // @par Name: clear
    // @purpose: Reset to empty
    // @param [in]: None
    // @return: None
    // @par Notes: Convenience; not in base snippet.
    //##################################################
    void clear()
    {
        mTop = EMPTY;
    }

    //##################################################
    // @par Name: empty
    // @purpose: True if no items
    // @param [in]: None
    // @return: bool
    // @par Notes: From lecture (top == -1).
    //##################################################
    bool empty() const
    {
        return mTop == EMPTY;
    }

    //##################################################
    // @par Name: full
    // @purpose: True if array is full
    // @param [in]: None
    // @return: bool
    // @par Notes: From lecture (top == FULL).
    //##################################################
    bool full() const
    {
        return mTop == FULL;
    }
};

#endif
