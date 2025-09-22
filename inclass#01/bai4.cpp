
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
	string id;
	string name;
	int pop;
	float area;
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

node* getNode(string a, string b, int c, float d)
{
	node* temp=new node;
	temp->id=a;
	temp->name=b;
	temp->pop=c;
	temp->area=d;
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

void inputListProvinces(List& L)
{
	int n;
	cin>>n;

	string id_;
	string name_;
	int pop_;
	float area_;
	for(int i=0; i<n; i++){
		cin>>id_>>name_>>pop_>>area_;
		node* curr=getNode(id_, name_, pop_, area_);
		addTail(L, curr);
	}
	return;
}

void outputListProvinces(List L)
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

int main()
{
    List L;
    Init(L);
    inputListProvinces(L);
    cout<<"List of provinces:"<<endl;
    cout<<"ID\t|Province\t|Population\t|Area"<<endl;
    outputListProvinces(L);

    cout<<"Provinces with a population of more than 1 million:"<<endl;
    outputProvincesMore1MillionPop(L);

    cout<<"The largest province:"<<endl;
    node *p = findProMaxArea(L);
    if(p) outputProvince(p->info);

    return 0;
}
