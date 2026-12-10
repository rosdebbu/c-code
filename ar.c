/*Write a C program to search for a given element in a sorted array using Binary Search. Display the index if the element is found; otherwise, print "Element not found".*/
int binarySearch(int arr[100],int n,int target){
int low=0,high=n-1;
while(low<=high){
    int mid=(low+high)/2;
    if(target==arr[mid]){
        return mid;
    }
    else if(target>mid){
        return mid+1;
    }
    else{
        return mid-1;
    }
}
return -1;
}
int main(){
int a[100],lim, word;
printf("Enter sizeof array:");
scanf("%d", &lim);
for(int i=0;i<lim;i++){
printf("Enter an array sorted in ascending order:");
scanf("%d", &a[i] );}
printf("Enter element to search for:");
scanf("%99s",&word);
binarySearch(a[100],lim,word);
if(binarySearch(a[100],lim,word)==-1){
printf("Not found");
return 0;
}


}