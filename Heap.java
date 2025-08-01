import java.util.Arrays;
public class Heap{
    public static void maxHeapify(int[] arr){
        int n=arr.length;
        for(int i=n/2-1;i>=0;i--){
            heapify(arr,n,i,true);
        }
    }
    public static void minHeapify(int[] arr){
        int n = arr.length;
        for(int i=n/2-1;i>=0;i--){
            heapify(arr,n,i,false);
        }
    }
    public static void heapify(int[] arr,int n,int i,boolean isMaxHeap) {
        int largest=i;
        int left=2*i+1;
        int right=2*i+2;
        if(isMaxHeap){
            if(left<n && arr[left]>arr[largest]){
                largest=left;
            }
            if(right<n && arr[right]>arr[largest]){
                largest=right;
            }
        } 
        else{
            if(left<n && arr[left]<arr[largest]){
                largest = left;
            }
            if(right<n && arr[right]<arr[largest]){
                largest=right;
            }
        }
        if(largest!=i){
            int swap=arr[i];
            arr[i]=arr[largest];
            arr[largest]=swap;
            heapify(arr,n,largest,isMaxHeap);
        }
    }
    public static void main(String[] args){
        int[] arr={10,20,15,8,12};
        maxHeapify(arr);
        System.out.println("Max Heap: "+Arrays.toString(arr));
        minHeapify(arr);
        System.out.println("Min Heap: "+Arrays.toString(arr));
    }
}