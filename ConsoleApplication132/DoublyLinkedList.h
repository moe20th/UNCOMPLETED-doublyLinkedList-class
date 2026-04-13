#pragma once
#include<iostream>
using namespace std;
struct Node {
	int data;
	Node* next;
	Node* prev;
};
class DoublyLinkedList
{
private:
	Node* head;
public:
	DoublyLinkedList() {
		head = nullptr;
	}
	Node* getNewNode(int value) {
		Node* newNode = new Node;
		newNode->data = value;
		newNode->next = nullptr;
		newNode->prev= nullptr;
		return newNode;
	}
	bool isEmpty() {
		return (head == nullptr);
	}

	void append(int value) {
		Node* newNode = getNewNode(value);
		if (isEmpty()) {
			head = newNode;
		}
		else {
			Node* temp = head;
			while (temp->next != nullptr) {
				temp = temp->next;
			}
			temp->next = newNode;
			newNode->prev = temp;

		}
	}

	void insertHead(int value) {
		Node* newNode = getNewNode(value);
		if (isEmpty()) {
			head = newNode;
		}
		else {
			newNode->next = head;
			head->prev = newNode;
			head = newNode;
		}
	}

	int size() {
		int counter = 0;
		Node* temp = head;
		if (head != nullptr) {
			do {
				counter++;
				temp = temp->next;
			} while (temp);
		}
		return counter;

	}

	void insertLocation(int value, int loc) {
		Node* newNode = getNewNode(value);
		
		if (isEmpty()) {
			head = newNode;
			return;
		}

		if (loc == 1) {
			newNode->next = head;
			head->prev = newNode;
			head = newNode;
			return;
		}
		else if(loc <=size()){
			Node* temp = head;
			for (int i = 0; i < loc-2; i++) {
				temp = temp->next;
			}
			newNode->next = temp->next;
			temp->next->prev = newNode;
			newNode->prev = temp;
			temp->next = newNode;
		}
		else {
			cout << "Invalid location\n";
		}

	}

	bool search(int data) {
		Node* temp = head;
		if (!isEmpty()) {
			while (temp) {
				if (temp->data == data)
					return 1;
				temp = temp->next;
			}
		}
		
		return 0;
	}

	void deleteData(int data) {
		if (search(data)) {
			Node* temp = head;
			if (size() == 1) {
				head = nullptr;
				delete temp;
			}
			else {
				while (temp->data != data) {
					temp = temp->next;
				}
				temp->prev->next = temp->next;
				temp->next->prev = temp -> prev;
				delete temp;

			}

		}
	}

	//exceptions to handle later are if size equal 1 and loc equal 1
	void deleteLocation(int loc) {
		if (isEmpty()) {
			cout << "List is empty\n";
			return;
		}

		if (loc <= size()) {
			Node* temp = head;
			if (loc == 1) {
				head = head->next;
				head->prev = nullptr;
				delete temp;
			}
			else if (loc == -1 || (loc == size())) {
				while (temp->next != nullptr) {
					temp = temp->next;
				}
				temp->prev->next = temp->next;
				delete temp;

			}
			else {
				for (int i = 0; i < loc - 2; i++)
					temp = temp->next;
				temp->next = temp->next->next;
				temp->next->next = temp;

			}
		}

	}

	void deletePointer(Node* node) {
		Node* temp = head;
		if (head == nullptr || node == nullptr) {
			cout << "Empty list\n";
			return;
		}

		if (head == node) {
			head = head->next;
		}

		if (node->next != nullptr) {
			node->next->prev = node->prev;
		}

		if (node->prev != nullptr) {
			node->prev->next = node->next;
		}


		delete temp;
	}

	void display() {
		Node* temp = head;
		while (temp) {
			cout << temp->data << " ";
			temp = temp->next;
		}
		cout << endl;
	}
	void displayReverse() {
		Node* temp = head;
		while (temp->next!=nullptr) {
			temp = temp->next;
		}
		while (temp) {
			cout << temp->data << " ";
			temp = temp->prev;
		}
		cout << endl;


	}



};

