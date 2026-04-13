#include <iostream>
using namespace std;
#include "DoublyLinkedList.h"

int main(){
	DoublyLinkedList l1;
	l1.append(10);
	l1.append(20);
	l1.append(30);
	l1.append(40);
	l1.display();
	l1.displayReverse();
	l1.deleteData(20);
	l1.display();
	l1.deleteLocation(2);
	l1.display();

}
