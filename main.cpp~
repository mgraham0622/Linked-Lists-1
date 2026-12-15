#include "Node.h"
#include "Student.h"

using namespace std;

void printLL(Node* head){
  cout << head->value->id << endl;
  if (head->next != nullptr){
    printLL(head->next);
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
  student1->id = 0111;
  student2->id = 0212;
  student3->id = 0313;
  student4->id = 0414;
  student5->id = 0515;
  student6->id = 0616;
  student7->id = 0717;
  student8->id = 0818;
  student9->id = 0919;
  student10 ->id = 010110;

  Node* head = new Node(student1);
  head->setNext(new Node(student2));

  printLL(head);
  cout << endl;

  head->setNext(new Node(student3));

  printLL(head);
  cout << endl;
  
  head->add(new Node(student4));

  printLL(head);
  cout << endl
}
