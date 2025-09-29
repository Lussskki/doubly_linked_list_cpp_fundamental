#include <iostream>
using namespace std;

class Node {
public:
	int value;
	Node* next;
	Node* previous;

};

void print_forward(Node* head)
{
	Node* travers = head;
	while (travers != nullptr)
	{
		cout << travers->value << endl;
		travers = travers->next;
	}
}
void print_backward(Node* tail)
{
	Node* travers = tail;
	while (travers != nullptr)
	{
		cout << travers->value << endl;
		travers = travers->previous;
	}
}

int main()
{
	// first
	Node* head;
	// last
	Node* tail;

	// add 1st node
	Node* node = new Node(); 
	node->value = 4;
	node->next = nullptr;
	node->previous = nullptr;
	head = node;
	tail = node; 

	// add 2nd node
	node = new Node();
	node->value = 5;
	node->next = nullptr;
	node->previous = tail;
	tail->next = node;
	tail = node;

	// add 3rd node
	node = new Node();
	node->value = 6;
	node->next = nullptr;
	node->previous = tail;
	tail->next = node;
	tail = node;

	// add 4th node
	node = new Node();
	node->value = 7;
	node->next = nullptr;
	node->previous = tail;
	tail->next = node;
	tail = node;

	print_backward(tail);

	
}