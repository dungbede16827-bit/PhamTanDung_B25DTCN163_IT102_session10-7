#include <stdio.h>
int main () {
	
	int arr[] ={1,2,3,4,5,6,7,8,9,10};
	int leghth =sizeof(arr) / sizeof(arr[0]);
	int value ;
	printf ("enter value want search : ");
	scanf("%d",&value);
	int found = -1;
	
	for (int i=0;i<leghth;i++){
		printf(" %d, ",arr[i]);
	}
	
	int top = 0 , mid,bot =leghth;
	while (top<bot) {
		mid =(top + bot)/2;
		if(arr[mid]==value ) {
			found = mid ;
			break;
		}else if(value>arr[mid]){
			top=mid;
		} else {
			bot = mid ;
		}
	}
	if (found== -1){
		printf ("khong tim thay");
	} else {
		printf ("so %d o cho %d ",value,found);
	}
	
	
	
	
	
}
