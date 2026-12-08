#include<stdio.h>
int size=0;
void swap(int *x,int *y)
{
    int z=*x;
    *x=*y;
    *y=z;
}
void heapify(int arr[],int n,int i)
{
    int min=i;
    if(n==1)
        return;
    int lchild=2*i+1;
    int rchild=2*i+2;
    if(lchild<n && arr[lchild]<arr[min])
        min=lchild;
    if(rchild<n && arr[rchild]<arr[min])
        min=rchild;
    if(min!=i)
    {
        swap(&arr[i],&arr[min]);
    }
}
void insert(int arr[],int n)
{
    int i;
    if(size==0)
    {
        arr[size]=n;
        size++;
    }
    else
    {
        arr[size]=n;
        size++;
        for(int i=size/2-1;i>=0;i--)
        {
            heapify(arr,size,i);
        }
    }
}
void show(int arr[], int s)
{
    for(int i=0;i<s;i++)
    {
        printf("%d ",arr[i]);
    }
}
int main()
    {
        int arr[100],n,i;
        printf("Enter the number of elements to be inserted in the heap:");
        scanf("%d",&n);
        for(i=0;i<n;i++)
        {
            int x;
            printf("Enter the element to be inserted:");
            scanf("%d",&x);
            insert(arr,x);
        }
        printf("The elements in the heap are:");
        show(arr,size);
        return 0;
    }