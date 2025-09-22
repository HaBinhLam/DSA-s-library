
//TÌM KIẾM TUYẾN TÍNH
//Thuật toán:
//chạy qua các phần tử, cái nào bằng giá trị cần tìm thì xuất ra thứ tự
//phần tử đó

//TÌM KIẾM TUYẾN TÍNH == LINEARSEARCH

//CÀI ĐẶT TRÊN MẢNG
int linearsearch(int A[], int n, int x)
{
	int i=0;
	while (i<n){
		if(A[i]==x) return i;
		i++;
	}
	return -1;
}

//CÀI ĐẶT TRÊN DANH SÁCH ĐƠN
Node* linearSearch(List A, int x){
	Node *p = A.pHead;
	while(!p){
		if(p->info==x) return p;
		p=p->Next;
	}
	return NULL;
}

//TÌM KIẾM TUẦN TỰ VỚI LÍNH CANH
int SentinelSearch(int A[], int k)
{
	int n=A.length();
	A[n]=k;
	int i=0;
	while(A[i]!=k)
		i++;
	if(i!=n)
		return i;
	return -1;
}

