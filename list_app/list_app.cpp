#include <iostream>
using namespace std;

template<class T>
struct Node {
    T data;
    Node<T>* next;
    Node(T value) : data{ value }, next{ nullptr } {}
};

template<class T>
class List {
private:
    Node<T>* tail;
    Node<T>* head;
    int size;
public:
    List() : tail{ nullptr }, head{ nullptr }, size{ 0 } {}
    void append(T item) { //8 10
        Node<T>* newNode = new Node<T>(item);
        size++;
        if (head == nullptr) {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }
    void print_list() {
        Node<T>* current = head;
        while (current != nullptr)
        {
            cout << current->data << "\t";
            current = current->next;
        }
    }
    //Додати методи:
    //Додати новий нод у початок списка
    void prepend(T item) {
        Node<T>* newNode = new Node<T>(item);
        size++;
        if (head == nullptr) {
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }
    //Додати пошук по значенню
    //Сортировка списка бульбашкою
    void bubble_sort() {
        if (head == nullptr) return;
        bool swapped;
        do {
            swapped = false;
            Node<T>* current = head;
            while (current->next != nullptr) {
                if (current->data > current->next->data) {
                    T temp = current->data;
                    current->data = current->next->data;
                    current->next->data = temp;
                    swapped = true;
                }
                current = current->next;
            }
        } while (swapped);
    }
    //Перевернути список
    T& operator[] (int index) {
        Node<T>* current = head;
        int i = 0;
        while (current != nullptr && i < index)
        {
            current = current->next;
            i++;
        }
        if (current == nullptr) {
            throw new exception("Index out of range ...");
        }
        return current->data;
    }
    int get_size() {
        return size;
    }
    //1

};

int main()
{
    List<int> numbers;
    //Append to list
    numbers.append(8);
    numbers.append(10);
    numbers.append(5);
    numbers.append(27);
    numbers.append(14);
    numbers.append(7);
    numbers.append(9);
    //Print list
    numbers.print_list();
    cout << "\n-------------------------" << endl;
    //Sort List
    numbers.bubble_sort();
    numbers.print_list();
    //Check indexes
    cout << "\nindex 3: " << numbers[3] << endl;
    int size = numbers.get_size();
    for (int i = 0; i < size; i++)
    {
        cout << numbers[i] << "\t";
    }
    cout << endl;
    return 0;
}