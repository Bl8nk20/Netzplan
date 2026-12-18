#include<chrono>

namespace Netzplan{
    template<typename T>
    class Node
    {
    private: 
        Knoten<T> data;
        Node<T> *previous;
        Node<T> *next;
    public:
        Node(const T& Data) : data(Data)
        {
            previous = nullptr;
            next = nullptr;
        }

        void print()
        {
            std::cout << " * " << data << ": [addr: " << this << " next: " << this->next << " prev: " << this->previous << " ] " << std::endl;
        }
    };

    template<typename T>
    class DoubleLinkedList
    {
        private: 
            int totalNumberOfNodes;
            Node<T> *first;

        public:
            DoubleLinkedList();
            ~DoubleLinkedList();
            
            // searching
            Node<T> search(Node<T> *location, T data);
            
            // inserting
            void insertEnd(T data);
            Node<T> insert(Node<T> *location, T data);
            void insertBulk(std::vector<Node<T> vectorOfNodes);

            // printing
            void printData() = 0;

            //utils
            void delete(T data) = 0;
            int lengthOfList();
    };
}