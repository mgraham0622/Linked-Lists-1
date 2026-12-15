/*

 */

// include required libraries
#include "Node.h"
#include "Student.h"

// set up namespace
using namespace std;

Node::Node(Student* student){
  this->value = student;
}
  
Node::~Node(){
  delete this->value;
}

Node* Node::getNext(){
  return this->next;
}

void Node::setNext(Node* node){
  if (this->next == nullptr){
    this->next = node;
    node->previous = this;
  } else {
    this->next->previous = node;
    node->next = this->next->previous;
    this->next = node;
    node->previous = this;
  }
}
void Node::add(Node* node){
  Node* end = this;
  if (end->next != nullptr){
    while(end->next != nullptr){
      end = end->next;
    }
  }
  end->next = node;
  node->previous = end;
}
void Node::remove(){
  if (this->previous != nullptr){
    this->previous->next = nullptr;
  }
  if (this->next != nullptr){
    this->next->previous = nullptr;
  }
  delete this;
}

Student* Node::getStudent(){
  return this->value;
}

Node* Node::search(int id){
  Node* searchedValue = this;
  Node* returnValue = nullptr;
  if (this->value->id == id){
    returnValue = this;
  } else {
    while(searchedValue->previous != nullptr){
      searchedValue = searchedValue->previous;
      if (searchedValue->value->id == id){
	returnValue = searchedValue;
      }
    }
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
