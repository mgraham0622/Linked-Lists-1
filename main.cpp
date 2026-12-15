#include "Node.h"
#include "Student.h"
#include <iostream>

using namespace std;

void printLL(Node* head){
  cout << head->getStudent()->id << endl;
  if (head->getNext() != nullptr){
    printLL(head->getNext());
  }
}

int main(){
  Student* student1;
  Student* student2;
  Student* student3;
  Student* student4;
  Student* student5;
  Student* student6;
  Student* student7;
  Student* student8;
  Student* student9;
  Student* student10;
  student1 = new Student();
  student2 = new Student();
  student3 = new Student();
  student4 = new Student();
  student5 = new Student();
  student6 = new Student();
  student7 = new Student();
  student8 = new Student();
  student9 = new Student();
  student10 = new Student();
  student1->id = 111;
  student2->id = 212;
  student3->id = 313;
  student4->id = 414;
  student5->id = 515;
  student6->id = 616;
  student7->id = 717;
  student8->id = 818;
  student9->id = 919;
  student10 ->id = 10110;
  
  Node* head = new Node(student1);
  head->setNext(new Node(student2));
  /*
  printLL(head);
  cout << endl;

  head->setNext(new Node(student3));

  printLL(head);
  cout << endl;
  
  head->add(new Node(student4));

  printLL(head);
  cout << endl;

  head->getNext()->remove();

  printLL(head);
  cout << endl;

  Node* toDelete = head->getNext();

  delete head->getNext();

  cout << toDelete->getStudent()->id;
  printLL(toDelete);
  */
}
