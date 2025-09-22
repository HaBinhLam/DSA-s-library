
#include<iostream>

using namespace std;

struct Node
{
	int data;
	Node* next;
};

//dao nguoc thu tu cac node trong linked list
//sd 3 con tro

struct ListNode
{
	int val;
	ListNode* next;
	ListNode(int x):val(x), next(NULL){}
};

ListNode* reverseList(ListNode* head)
{
	ListNode* prev=NULL;
	ListNode* curr=head;
	ListNode* next=NULL;

	while(curr!=NULL){
		next=curr->next;
		curr->next=prev;
		prev=curr;
		curr=next;
	}
	return prev;
}

//sd de quy
ListNode reverseList(ListNode* head)
{
	if(head==NULL||head->next==NULL){
		return head;
	}
	ListNode* newhead=reverseList(head->next);
	head->next->next=head;
	head->next=NULL;
}

