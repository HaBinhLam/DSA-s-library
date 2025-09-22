
/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
define
include
using
###End banned keyword*/

#include <iostream>
#include <cstring>
#include <string>
using namespace std;

//###INSERT CODE HERE -
struct node
{
	int info;
	node* next;
};


struct List
{
	node* head=nullptr;
	node* tail=nullptr;

};

void Init(List& L)
{
	L.head=L.tail=NULL;

}

node* getNode(int n)
{
	node* temp=new node;
	temp->info=n;
	temp->next=nullptr;
	return temp;
}

void addTail(List& L, node* p)
{
    if (L.head == nullptr) {
        L.head = L.tail = p;
    } else {
        L.tail->next = p;
        L.tail = p;
    }
}

void inputList(List& L, int n)
{
	int temp;
	for(int i=0; i<n; i++){
		cin>>temp;
		node* curr=getNode(temp);
		addTail(L, curr);
	}
	return;
}

void outputList(List L)
{
	if(L.head==NULL){
		cout<<"List is empty";
		return;
	}
	node* current=L.head;
	while(current!= NULL){
		cout<<current->info<<" ";
		current=current->next;
	}
}

node* findMax(List L)
{
	if(L.head==nullptr){
		cout<<"List is empty";
		return (nullptr);
	}
	node* result = L.head;
	node* current = L.head->next;
	while(current != nullptr)
	{
		if(current->info>result->info){
			result=current;
		}
		current=current->next;
	}
	return result;
}

int main()
{
    List L;
    Init(L);
    int n; cout<<"Enter a number: "; cin>>n;
    cout<<"\nEnter a sequence of "<<n<<" numbers: ";
    inputList(L,n);
    cout<<"\nThe created Linked List: ";
    outputList(L);


    cout<<"\nThe maximum value: ";
    node *p = findMax(L);
    if(p) cout<<p->info;

    return 0;
}
