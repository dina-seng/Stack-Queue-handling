#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <stdexcept>
#include <string>
#include "node.h"
#include "constants.h"



// Node for linkedlist queue

class ArrayQueue
{
private:
    int arr[MAX_SIZE];
    int front, rear;
    int count;

public:
    ArrayQueue() : front(0), rear(-1), count(0) {}

    void enqueue(int value)
    {
        if (count >= MAX_SIZE)
        {
            throw std::overflow_error("Queue Overflow!");
        }

        rear = (rear + 1) % MAX_SIZE;
        arr[rear] = value;
        count++;
        std::cout << " Enquued: " << value << std::endl;
    }

    int dequeue()
    {
        if (count <= 0)
        {
            throw std::underflow_error("Queue Underflow!");
        }

        int value = arr[front];
        front = (front + 1) % MAX_SIZE;
        count--;
        return value;
    }

    int peek() const
    {
        if (count <= 0)
            throw std::underflow_error("Queue Underflow!");
        return arr[front];
    }

    bool isEmpty() const
    {
        if (count <= 0)
        {
            return true;
        }
        else
            return false;
    }
    void display() const
    {
        if (isEmpty())
        {
            std::cout << "Array Queue is empty!" << std::endl;
            return;
        }
        int index = front;
        for (int i = 0; i < count; ++i)
        {
            std::cout << arr[index] << " ";
            index = (index + 1) % MAX_SIZE;
        }
    }
};

class LinkedQueue
{
private:
    Node *front;
    Node *rear;
    Node *next;

public:
    LinkedQueue() : front(nullptr), rear(nullptr) {}

    ~LinkedQueue()
    {
        while (front)
        {
            Node *temp = front;
            front = front->next;
            delete temp;
        }
    }

    void enqueue(int value)
    {
        Node *newNode = new Node(value);
        if (!rear)
        {
            front = rear = newNode; // ✅ must point to newNode
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
        std::cout << "Enqueued: " << value << std::endl;
    }

    void dequeue()
    {
        if (!front)
        {
            throw std::underflow_error("Queue underflow");
        }

        int value = front->data;
        Node *temp = front;
        front = front->next;
        if (!front)
            rear = nullptr;
        delete temp;
        std::cout << "Dequeued: " << value << std::endl;
    }
    void Peek() const
    {
        if (!front)
        {
            throw std::underflow_error("Queue Empty");
        }
        std::cout << "Peek: " << front->data << std::endl;
    }

    bool isEmpty() const { return front == nullptr; }

    void display() const
    {
        if (isEmpty())
        {
            std::cout << "Queue is Empty" << std::endl;
            return;
        }

        std::cout << "Queue (front to rear ) : ";
        Node *current = front;
        while (current)
        {
            std::cout << current->data << " ";
            current = current->next;
        }
        std::cout << std::endl;
    }
};

#endif