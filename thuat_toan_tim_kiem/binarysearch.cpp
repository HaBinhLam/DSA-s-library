
//TÌM KIẾM NHỊ PHÂN
tìm từ giữa ra sau khi đã sắp xếp từ bé đến lớn

//CÀI ĐẶT MÃ
int BinarySearch(int A[], int k)
{
	int left =1;
	int rigth=n;
	int mid=0;
	while(left<=right)
	{
		mid=(left+right)/2;
		if(A[mid]==k)
			return mid;
		else if(A[mid]<k)
			left=mid+1;
		else if(A[mid]>k)
			right=mid-1;
	}
	return -1;

}

