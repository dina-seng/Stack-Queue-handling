#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <stdexcept>
#include <string>
#include "node.h"
#include "constants.h"


// Array based stack

class ArrayStack
{
private:
    int array[MAX_SIZE];
    int top;

public:
    ArrayStack() : top(-1) {}

    void push(int value)
    {
        if (top >= MAX_SIZE - 1)
        {
            throw std::overflow_error("Stack Overflow");
        }
        array[++top] = value;
        std::cout << "Pushed: " << value << std::endl;
    }

    int pop()
    {
        if (top < 0)
        {
            throw std::underflow_error("Stack Underflow!");
        }
        return array[top--];
    }

    int peek() const
    {
        if (top < 0)
        {
            throw std::underflow_error("Stack Underflow!");
        }
        return array[top];
    }

    bool isEmpty() const { return top < 0; }

    void display() const
    {
        if (isEmpty())
        {
            std::cout << " Stack Is Empty!!" << std::endl;
            return;
        }

        std::cout << " Stack ( top to bottom): ";
        for (int i = top; i >= 0; i--)
        {
            std::cout << array[i]
                      << " ";
        }
        std::cout << std::endl;
    }
};

class LinkedStack
{
private:
    Node *top;

public:
    LinkedStack() : top(nullptr) {}

    ~LinkedStack()
    {
        while (top)
        {
            Node *temp = top;
            top = top->next;
            delete temp;
        }
    }

    void push(int value)
    {
        Node *newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        std::cout << " Pushed: " << value << std::endl;
    }

    int pop()
    {
        if (!top)
            throw std::underflow_error("Stack Underflow!");
        int value = top->data;
        Node *temp = top;
        top = top->next;
        delete temp;
        std::cout << "Popped: " << value << std::endl; // optional
        return value;                                  // ✅ must return value
    }

    int peek() const
    {
        if (!top)
        {
            throw std::underflow_error("Stack Underflow!");
        }
        return top->data;
    }

    bool isEmpty() const { return top == nullptr; }

    void display() const
    {
        if (isEmpty())
        {
            std::cout << "Stack is Empty" << std::endl;
            return;
        }

        std::cout << "Stack (top-bottom): ";
        Node *current = top;
        while (current)
        {
            std::cout << current->data << " ";
            current = current->next;
        }
        std::cout << std::endl;
    }
};

#endif