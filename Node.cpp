/*
  C++ file for a node class used in a linked list

  Created by: Matthewe Graham

  Last worked on: 12/17/26
*/

// include required libraries
#include "Node.h"
#include "Student.h"

// set up namespace
using namespace std;

// returns the node's held value
Node::Node(Student* student){
  this->value = student;
}

// deletes the value the student holds
Node::~Node(){
  delete this->value;
}

// gets the next student in the list (returns nullptr if none)
Node* Node::getNext(){
  return this->next;
}
// gets the previous student in the list (returns nullptr if none)
Node* Node::getPrevious(){
  return this->previous;
}

// sets the next node in the list to the passed in one
void Node::setNext(Node* node){
  // adds it at the end of the list if method was called on the end
  if (this->next == nullptr){
    this->next = node;
    node->previous = this;
  // inserts into the list and makes the proper connections otherwise
  } else {
    node->next = this->next;
    node->previous = this;
    this->next->previous = node;
    this->next = node;
  }
}
// sets the previous node in the list to the passed in one
void Node::setPrevious(Node* node){
  // adds it at the head of the list if method was called on the head
  if (this->previous == nullptr){
    this->previous = node;
    node->next = this;
  // inserts it into the list and makes the proper connections otherwise
  } else {
    node->next = this;
    node->previous = this->previous;
    this->previous->next = node;
    this->previous = node;
  }
}

// adds node to the end of the list
void Node::add(Node* node){
  Node* end = this;
  // walks to end of the list
  if (end->next != nullptr){
    while(end->next != nullptr){
      end = end->next;
    }
  }
  // adds node at end
  end->next = node;
  node->previous = end;
}

// removes node from list (deletes node)
void Node::remove(){
  // fixes connections in list so it dosent split
  if (this->previous != nullptr){
    this->next->previous = this->previous;
  }
  if (this->next != nullptr){
    this->previous->next = this->next;
  }
  // deletes node
  delete this;
}

// returns the node's held student
Student* Node::getStudent(){
  return this->value;
}

// searches through the list for a passed in id (returns nullptr if nothing found)
Node* Node::search(int id){
  Node* searchedValue = this;
  Node* returnValue = nullptr;
  // checks if the node this was called on has the id
  if (this->value->id == id){
    returnValue = this;
  // otherwise walks to the front of list from node this was called on searching for id
  } else {
    while(searchedValue->previous != nullptr){
      searchedValue = searchedValue->previous;
      if (searchedValue->value->id == id){
	returnValue = searchedValue;
      }
    }
    // if it dosent find it, returns to called on id and searches in the other direction
    if (returnValue == nullptr){
      searchedValue = this;
      while(searchedValue->next != nullptr){
	searchedValue = searchedValue->next;
	if (searchedValue->value->id == id){
	  returnValue = searchedValue;
	}
      }
    }
  }
  return returnValue;
}















































































































































// hi eric a.k.a. erie444
