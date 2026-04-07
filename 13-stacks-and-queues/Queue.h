#ifndef QUEUE_H
#define QUEUE_H

//##################################################
// Class: Queue
// Purpose: FIFO circular array queue (lecture design).
// Notes: Based on Unit 09 circular queue with head/tail,
//        empty when head==tail, full when next(tail)==head.
//        Added peek() and clear(). No STL.
//##################################################
template <class T>
class Queue
{
private:
    static const int MAXQ = 4096;     // capacity (one slot kept empty)
    static const int QEMPTY = 0;

    T   mItems[MAXQ];
    int mHead; // front
    int mTail; // rear

    // wrap helper
    int nextIndex(int i) const { return (i + 1) % MAXQ; }

public:
    //##################################################
    // @par Name: Queue
    // @purpose: Init head/tail to 0 (empty)
    // @param [in]: None
    // @return: None
    // @par Notes: From Unit 09 (head=tail=0).
    //##################################################
    Queue() : mItems{ }, mHead(QEMPTY), mTail(QEMPTY) {}

    //##################################################
    // @par Name: enqueue
    // @purpose: Add item to rear
    // @param [in] item: T
    // @return: bool (false if full)
    // @par Notes: From lecture; circular tail update.
    //##################################################
    bool enqueue(const T& item)
    {
        if (isFull()) return false;
        mItems[mTail] = item;
        mTail = nextIndex(mTail);
        return true;
    }

    //##################################################
    // @par Name: dequeue
    // @purpose: Remove and return front
    // @param [in]: None
    // @return: T (default T() if empty)
    // @par Notes: From lecture; circular head update.
    //##################################################
    T dequeue()
    {
        if (isEmpty()) return T();
        T val = mItems[mHead];
        mHead = nextIndex(mHead);
        return val;
    }

    //##################################################
    // @par Name: peek
    // @purpose: View front without removing
    // @param [in]: None
    // @return: T (default T() if empty)
    // @par Notes: Practice problems add peek.
    //##################################################
    T peek() const
    {
        if (isEmpty()) return T();
        return mItems[mHead];
    }

    //##################################################
    // @par Name: isEmpty
    // @purpose: True if empty
    // @param [in]: None
    // @return: bool
    // @par Notes: From lecture (head==tail).
    //##################################################
    bool isEmpty() const
    {
        return mHead == mTail;
    }

    //##################################################
    // @par Name: isFull
    // @purpose: True if next tail hits head
    // @param [in]: None
    // @return: bool
    // @par Notes: From lecture keeping one slot empty.
    //##################################################
    bool isFull() const
    {
        return nextIndex(mTail) == mHead;
    }

    //##################################################
    // @par Name: clear
    // @purpose: Reset indices to empty
    // @param [in]: None
    // @return: None
    // @par Notes: Convenience helper.
    //##################################################
    void clear()
    {
        mHead = QEMPTY;
        mTail = QEMPTY;
    }
};

#endif
