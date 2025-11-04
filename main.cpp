#include <iostream>
#include "utils/stack.h"
#include "utils/queue.h"

int main()
{
    int dsChoice, implChoice;
    std::cout << " \nChose Data Structure: \n"
              << " 1. Stack \n"
              << " 2. Queue\n"
              << " Enter Choise( 1 - 2): ";
    std::cin >> dsChoice;

    std::cout << " Choice Implementation: \n"
              << " 1. Array \n"
              << " 2. Linked List \n"
              << " Enter choice( 1 - 2 ):";
    std::cin >> implChoice;

    if (dsChoice == 1)
    {
        ArrayStack *s = nullptr;
        LinkedStack *ls = nullptr;

        if (implChoice == 1)
            s = new ArrayStack();
        else if (implChoice == 2)
            ls = new LinkedStack();
        else
        {
            std::cout << " Invalid Choice " << std::endl;
            return 1;
        }

        std::cout << "Using: Stack (" << ((implChoice == 1 ? "Array" : "Linked")) << ")" << std::endl;

        int opChoice;
        do
        {
            std::cout << " \nOperations:\n"
                      << " 1. Push\n"
                      << " 2. Pop\n"
                      << " 3. Peek\n"
                      << " 4. Display\n"
                      << " 5. Is Empty ? \n"
                      << " 0. Exit \n"
                      << " Enter Choice: ";
            std::cin >> opChoice;

            try
            {
                if (implChoice == 1)
                { // ArrayStack
                    switch (opChoice)
                    {
                    case 1:
                    {
                        int val;
                        std::cout << "Enter the value : ";
                        std::cin >> val;
                        s->push(val);
                        break;
                    }
                    case 2:
                    {
                        std::cout << "Popped: " << s->pop() << std::endl;
                        break;
                    }
                    case 3:
                    {
                        std::cout << " Peek: " << s->peek() << std::endl;
                        break;
                    }
                    case 4:
                    {
                        s->display();
                        break;
                    }
                    case 5:
                    {
                        std::cout << "Goodbye!" << std::endl;
                        break;
                    }
                    default:
                        std::cout << " Invalid Choice!" << std::endl;
                    }
                }
                else
                { // Queue Stack
                    switch (opChoice)
                    {
                    case 1:
                    {
                        int val;
                        std::cout << " Enter Value: ";
                        std::cin >> val;
                        ls->push(val);
                        break;
                    }
                    case 2:
                         ls->pop();break;
                    case 3:
                        std::cout << "Peek: " << ls->peek() << std::endl; break;
                    case 4:
                        ls->display();
                        break;
                    case 0:
                        std::cout << "Good Bye!" << std::endl;
                        break;
                    case 5:
                        std::cout << (ls->isEmpty() ? "Yes" : "No") << std::endl;
                    default:
                        std::cout << "Invalid Choice! " << std::endl;
                    }
                }
            }
            catch (const std::exception &e)
            {
                std::cout << " Error: " << e.what() << std::endl;
            }
        } while (opChoice != 0);

        if(implChoice == 1 ) delete s;
        else delete ls;
    }
    else if (dsChoice == 2)
    {
        ArrayQueue *q = nullptr;
        LinkedQueue *lq = nullptr;
        if (implChoice == 1)
            q = new ArrayQueue();
        else if (implChoice == 2)
            lq = new LinkedQueue();
        else
        {
            std::cout << " Invalid impl!!!!!!" << std::endl;
            return 1;
        }

        std::cout << "using : Queue (" << ((implChoice == 1) ? "Array" : "Linked") << ")" << std::endl;

        int opChoice;
        do
        {
            std::cout << " \nOperations: \n"
                      << " 1. Enqueue \n"
                      << " 2. Dequeue\n"
                      << " 3. Peek\n"
                      << " 4. Display\n"
                      << " 5. Is Empty? \n"
                      << " 0. Exit\n"
                      << " Enter Choice: ";
            std::cin >> opChoice;

            try
            {
                if (implChoice == 1) // Array Queue
                {
                    switch (opChoice)
                    {
                    case 1:
                    {
                        int val;
                        std::cout << "Enter Value";
                        std::cin >> val;
                        q->enqueue(val);
                        break;
                    }
                    case 2:
                        std::cout << "Dequeued: " << q->dequeue() << std::endl;
                        break;
                    case 3:
                        std::cout << "Peek: " << q->peek() << std::endl;
                        break;
                    case 4:
                        q->display(); 
                        break;
                    case 5:
                        std::cout << (q->isEmpty() ? "Yes" : "No") << std::endl;
                        break;
                    case 0:
                        std::cout << " Good Bye!" << std::endl;
                        break;
                    default:
                        std::cout << "Invalid ";
                    }
                }
                else
                {
                    switch (opChoice)
                    {
                    case 1:
                    {
                        int val;
                        std::cout << "Enter Value: ";
                        std::cin >> val;
                        lq->enqueue(val);
                        break;
                    }
                    case 2:
                        lq->dequeue();
                        break;
                    case 3:
                        lq->Peek();
                        break;
                    case 4:
                        lq->display();
                        break;
                    case 5:
                        std::cout << (lq->isEmpty() ? "Yes" : "No") << std::endl;
                        break;
                    case 0:
                        std::cout << "Good Bye" << std::endl;
                        break;
                    default:
                        std::cout << "Invalid" << std::endl;
                    }
                }
            }
            catch (const std::exception &e)
            {
                std::cout << "Error: " << e.what() << std::endl;
            }
        } while (opChoice != 0);

        if(implChoice == 1 ) delete q; 
        else delete lq;
    }
    else
    {
        std::cout << "Invalid DS !!" << std::endl;
        return 1;
    }

    return 0;
}