#include <iostream>
using namespace std;

template<class T>
class Node {
public:
	T data;
	Node* prev;
	Node* next;
};

int main()
{
	Node<int>* first = new Node<int>;
	Node<int>* second = new Node<int>;
	Node<int>* third = new Node<int>;

	first->data = 5;
	first->next = second;
	first->prev = nullptr;

	second->data = 9;
	second->next = third;
	second->prev = first;

	third->data = 7;
	third->next = nullptr;
	third->prev = second;

	Node<int>* current = first;

	while (current != nullptr)
	{
		cout << current->data << "\t";
		current = current->next;
	}
	cout << endl;
	current = third;
	while (current != nullptr)
	{
		cout << current->data << "\t";
		current = current->prev;
	}

	return 0;
}