#include <iostream>

using namespace std;

struct Node
{
	int data;
	Node *next;
};

void printLinkedList(Node* head)
{
	Node* current=head;
	while(current!= nullptr){
		cout<<current->data<<" ";
		current=current->next;
	}
}


void addToTheBeginning(Node*& head, int value)
{
	Node* newNode=new Node;
	newNode->data=value;
	newNode->next=head;
	head=newNode;
}


void deleteLastNode(Node*& head)
{
	if(head==nullptr){
		return;
	}

	if(head->next==nullptr){
		delete head;
		head=nullptr;
		return;
	}

	Node* current=head;
	while(current->next->next !=nullptr){
		current = current->next;
	}
	delete current->next;
	current->next=nullptr;

}

void deleteNode(Node** head, int value)
{
	//truong hop danh sach lien ket rong
	if(*head==nullptr){
		return ;
	}

	//neu node dau danh sach lien ket chua gia tri can xoa
	if((*head)->data==value){
		Node* temp =*head;
		*head = (*head) ->next;
		delete temp;
		return;
	}

	//tim node chua gia tri can xoa
	Node* current =*head;
	Node* prev=nullptr;

	while(current != nullptr&&current->data != value){
		prev=current;
		current =current->next;

	}
	if(current ==nullptr)
		return ;

	//xoa node chua gia tri can xoa
	prev->next=current->next;
	delete current;
}



int main
{
	//tao danh sach rong
	Node* head=nullptr;

	//tao cac node trong linked list
	Node* head=new Node();
	Node* second=new Node();
	Node* third=new Node();

	//Gan gia tri vao tung node
	head->data=1;N
	head->next=second;
	second->data=2;
	second->next=third;
	third->data=3;
	third->next=nullptr;

	//duyet qua la in ra gia tri tung node trong linked list
	printLinkedList(head);

	//giai phong bo nho
	delete head;
	delete second;
	delete third;





	return 0;

}
