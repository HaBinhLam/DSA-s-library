
#include <iostream>
#include <deque>

using namespace std;

//stack: LIFO
//queue: FIFO
//deque: double end queue

//size()
//push_front(): day vao dau
//push_back(): day vao cuoi
//pop_front(): xoa dau
//pop_back(): xoa cuoi
//empty()
//front(): lay ra phan tu dau
//back(): lay ra phan tu cuoi

//O(1)

int main()
{

	deque<int> q;
	q.push_front(2);
	q.push_back(3);
	q.push_back(4);
	q.push_back(5);
	q.push_front(1);
	cout<<q.front()<<endl;
	cout<<q.back()<<endl;
	cout<<q.size()<<endl;
	cout<<q.empty()<<endl;

	q.pop_front();
	cout<<q.front()<<endl;
	q.pop_back();
	cout<<q.back()<<endl;
	return 0;
}
