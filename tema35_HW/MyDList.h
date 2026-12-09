#pragma once
#include <iostream>
#include "Taxi.h"
using std::cout;
using std::endl;

template <typename T>
class DNode {
public:
	T info;
	DNode* prev;
	DNode* next;

	DNode(T a) { info = a; next = prev = nullptr; }
};
template <typename U>
class DList {
	DNode<U>* head;
	DNode<U>* tail;
public:
	DList() { head = nullptr; tail = nullptr; }
	~DList() {  }

	void push_back(U value) { 
		DNode<U>* new_element = new DNode<U>(value);//info = 2,prev = next = nullptr

		if (head == nullptr || tail == nullptr) {
			head = tail = new_element;
		}
		else {
			tail->next = new_element;
			new_element->prev = tail;
			tail = new_element;

		}
	}
	void show() { 
		DNode<U>* p = head;
		while (p != nullptr) {
			//cout << p->info << " ";
			p->info.showInfo();
			p = p->next;
		}
	}
	DNode<U>* search(U value) { 
		DNode<U>* p = head;
		while (p != nullptr) {
			if (p->info == value) {
				return p;
			}
			p = p->next;
		}
		return nullptr;
	}

	void push_front(U value) { 
		DNode<U>* new_element = new DNode<U>(value);
		if (head == nullptr || tail == nullptr) {
			head = tail = new_element;
		}
		else {
			new_element->next = head;
			head->prev = new_element;
			head = new_element;
		}
	}
	void insertBefore(U before, U value) { 
		DNode<U>* new_element = new DNode <U>(value);
		DNode<U>* current = search(before);
		if (current == nullptr) {
			return;
		}
		else {
			if (current == head) {
				push_front(value);
				return;

			}
			else{
				new_element->prev = current->prev;
				new_element->next = current;
				current->prev->next = new_element;
				current->prev = new_element;
			}
			
		}
	}
	void insertAfter(U after, U value) { 
		DNode<U>* new_element = new DNode <U>(value);
		DNode<U>* current = search(after);
		if (current == nullptr) {
			return;
		}
		else {
			if (current == tail) {
				new_element->prev = tail;
				tail->next = new_element;
				tail = new_element;
				return;

			}
			else {
				new_element->prev = current;
				new_element->next = current->next;
				current->next->prev = new_element;
				current->next = new_element;
			}

		}
	}
	void erase(U value) { 
		DNode<U>* current = search(value);
		if (current == nullptr) {
			return;
		}
		else if (head == tail) {
			head = tail = nullptr;
			delete current;

		}
		else if (current == head) {
			head = current->next;
			head->prev = nullptr;
			delete current;
		}
		else if (current == tail) {
			tail = current->prev;
			tail->next = nullptr;
			delete current;
		}
		else {
			current->prev->next = current->next;
			current->next->prev = current->prev;
			delete current;
		}
	}
};