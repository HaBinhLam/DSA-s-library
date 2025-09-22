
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

node* findElement(List L, int i)
{
		if(L.head==NULL){
		cout<<"List is empty";
		return nullptr;
		}

	if(i<=0){
		cout<<"The index is invalid";
		return nullptr;
	}
	node* current = L.head;
	int index=1;
	while(current!=nullptr&&index!=i)
	{
		index ++;
		current =current->next;

	}
	if(index==i&&current !=nullptr){
		return current;
	}
	else{
		cout<<"The index is invalid";
		return nullptr;
	}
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

    int i; cout<<"\nEnter a number: "; cin>>i;
    cout<<"\nThe element at index "<<i<<": ";
    node *p = findElement(L,i);
    if(p) cout<<p->info;


    return 0;
}
