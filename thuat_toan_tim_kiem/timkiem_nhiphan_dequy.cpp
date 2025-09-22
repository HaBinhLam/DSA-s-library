
//BÀI TOÁN TÌM KIẾM NHỊ PHÂN BẰNG ĐỆ QUY

int BinarySearch(int A[], int n, int k, int left, int right)
{
	if(left==right){
		if(A[left]==k) return left;
		else return -1;
	}
	else {
		int mid=(left+right)/2;
		if(A[mid]==k) return mid;
		else{
			if(A[mid]<k)
				BinarySearch(A,n,k,mid+1, right);
			else
				BinarySearch(A,n,k,left, mid-1);
		}
	}
}
