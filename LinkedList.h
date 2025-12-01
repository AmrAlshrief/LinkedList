

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

template <typename T>

struct Node
{
	T Data;
	Node<T>* Next;

	Node(T value) : Data(value), Next(nullptr) {}
};

template <typename T>
class LinkedList {
private:
	Node<T>* Head;
	Node<T>* Tail;
	int Length;

	void delete_node(Node<T>* node) 
	{
		--Length;
		delete node;
	}

public:
	LinkedList()
	{
		Head = Tail = 0;
	}

	~LinkedList() 
	{
		while (Head) 
		{
			Node<T>* temp = Head->Next;
			delete Head;
			Head = temp;
		}
	}

	void insert_beginning(T value)
	{
		Node<T>* new_node = new Node<T>(value);

		if (!Head) 
		{
			Head = Tail = new_node;
			Length++;
			return;
		}
		new_node->Next = Head;
		Head = new_node;
		Length++;
	}

	void insert_end(T value) 
	{
		Node<T>* new_node = new Node<T>(value);
		new_node->Next = NULL;

		if (!Head)
		{
			Head = Tail = new_node;
			Length++;
			return;
		}

		Tail->Next = new_node;
		Tail = new_node;
		Length++;
	}

	void delete_head() 
	{
		if (!Head)
			return;

		Node<T>* temp = Head;
		Head = Head->Next;
		delete temp;
		--Length;
	}

	void delete_last() 
	{
		if (Length <= 1) 
		{
			delete_head();
			return;
		}

		Node<T>* previous = get_node(Length - 1);
		delete_node(Tail);
		Tail = previous;
		Tail->Next = nullptr;
	}

	void delete_value(T val) 
	{
		if (!Head)
			return;

		if (Head->Data == val) 
		{
			delete_head();
			return;
		}

	}

	int length() 
	{
		return Length;
	}

	T get_middle() 
	{
		int middle = Length / 2;

		Node<T>* temp = get_node(middle);

		return temp->Data;
	}

	Node<T>* get_node(int n) 
	{
		int count = 0;

		for (Node<T>* curr = Head; curr; curr = curr->Next) 
		{
			if (++count == n) 
			{
				return curr;
			}
		}

		return nullptr;
	}

	void print_all() 
	{
		Node<T>* temp = Head;

		while (temp != nullptr) 
		{
			cout << temp->Data << endl;
			temp = temp->Next;
		}
	}

	void insert_sorted(T value) 
	{
		Node<T>* new_node = new Node<T>(value);

		if (!Head) 
		{
			Head = Tail = new_node;
			++Length;
		}

		if (Head->Next == nullptr) 
		{
			if (Head->Data >= value) 
			{
				new_node->Next = Head;
				Head = new_node;
				++Length;
				return;
			}
			else 
			{
				insert_end(value);
				++Length;
				return;
			}
		}
		Node<T>* temp = Head;

		while (temp) 
		{
			if (temp->Next->Data >= value) 
			{
				new_node->Next = temp->Next;
				temp->Next = new_node;
				++Length;
				return;
			}

			temp = temp->Next;
		}


	}
};


#endif