
#include "SortedList.h"


template<class T>
SortedList<T>::SortedList() {
    head = nullptr;
    length = 0;
}

template<class T>
void SortedList<T>::MakeEmpty() {

}

template<class T>
bool SortedList<T>::IsFull() const {
    return false;
}

template<class T>
int SortedList<T>::GetLength() const {
    return length;
}

template<class T>
bool SortedList<T>::Contains(T someItem) {
    return false;
}

template<class T> //implementing a doubly link sorted list
void SortedList<T>::PutItem(T item) {
    Node* newNode = new Node;
    newNode->item = item;
    newNode->next = nullptr;
    newNode->prev = nullptr;

    Node* currN = head;
    Node* prevN = nullptr;
    while (currN != nullptr) // middle case
    {
        if (item < currN->item)
        {
            newNode->next = currN;
            newNode->prev = currN->prev;
            if (currN == head) // beginning case
            {
                head = newNode;
            }
            else
            {
                currN->prev->next = newNode;
            }
            currN->prev = newNode;
            ++length;
            return;
        }
        prevN = currN;
        currN = currN->next;
    }
    if (prevN == nullptr) // empty case
    {
        head = newNode;
    }
    else // end case
    {
        prevN->next = newNode;
        newNode->prev = prevN;
    }
    ++length;

}

template<class T>
void SortedList<T>::DeleteItem(T item) {

}

template<class T>
void SortedList<T>::ResetIterator() {

}

template<class T>
int SortedList<T>::GetNextItem() {


    return T();
}

