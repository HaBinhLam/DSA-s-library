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

struct Node
{
	int info;
	Node* next;
};


struct List
{
	Node* head=nullptr;
	Node* tail=nullptr;

};

void Init(List& L)
{
	L.head=L.tail=NULL;

}

Node* getNode(int n)
{
	Node* temp=new Node;
	temp->info=n;
	temp->next=nullptr;
	return temp;
}

void addTail(List& L, Node* p)
{
    if (L.head == nullptr) {       // danh sách rỗng
        L.head = L.tail = p;
    } else {
        L.tail->next = p;          // nối node mới vào sau tail
        L.tail = p;                // cập nhật tail
    }
}

void inputList(List& L, int n)
{
	int temp;
	for(int i=0; i<n; i++){
		cin>>temp;
		Node* curr=getNode(temp);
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
	Node* current=L.head;
	while(current!= NULL){
		cout<<current->info<<" ";
		current=current->next;
	}
}
void outputGreaterThan(List L, int m)
{
    if (L.head == nullptr) {
        cout << "List is empty";
        return;
    }

    bool found = false;
    Node* current = L.head;

    while (current != nullptr) {
        if (current->info > m) {
            cout << current->info << " ";
            found = true;
        }
        current = current->next;
    }

    if (!found)
        cout << "None";
}
int main()
{
    List L; // Khai bao 1 danh sach
    Init(L); // Khoi tao danh sach
    int n; cout<<"Enter a number: "; cin>>n; // Nhap so luong phan tu cua ds
    cout<<"\nEnter a sequence of "<<n<<" numbers: ";
    inputList(L,n); // Nhap 1 day gom n so va luu vao ds. Phan tu moi duoc them vao cuoi ds
    cout<<"\nThe created Linked List: ";
    outputList(L); // Xuat ds. Neu ds rong thi xuat thong bao "List is empty"


    cout<<"\nEnter a number: "; int m; cin>>m;
    cout<<"\nValues greater than "<<m<<": ";
    outputGreaterThan(L,m);
    /*Xuat tat ca cac gia tri duoc luu trong ds lon hon m.
     Neu ds rong thi xuat thong bao "List is empty".
     Neu ds khong rong nhung khong co gia tri thoa yeu cau thi xuat "None"*/

    return 0;
}
