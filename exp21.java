public class exp21{
    public static <T extends Comparable<T>> void sortArray(T[] array){
        for(int i=0;i<array.length-1;i++){
            for(int j=0;j<array.length-i-1;j++){
                if(array[j].compareTo(array[j+1])>0){
                    T temp=array[j];
                    array[j]=array[j+1];
                    array[j+1]=temp;
                }
            }
        }
    }
    public static <T> void printArray(T[] array){
        for(T ele:array){
            System.out.print(ele+" ");
        }
        System.out.println();
    }
    public static void main(String[] args){
        Integer[] intArray={5,2,3,1,4};
        Float[] floatArray={3.3f,2.2f,5.5f,4.4f,1.1f};
        Character[] charArray={'e','a','d','c','b'};
        Double[] doubleArray={5.5,1.1,2.2,4.4,2.2};

        System.out.println("Original int array: ");
        printArray(intArray);
        sortArray(intArray);
        System.out.println("Sorted int array: ");
        printArray(intArray);

        System.out.println("Original float array: ");
        printArray(floatArray);
        sortArray(floatArray);
        System.out.println("Sorted float array: ");
        printArray(floatArray);

        System.out.println("Original char array: ");
        printArray(charArray);
        sortArray(charArray);
        System.out.println("Sorted char array: ");
        printArray(charArray);

        System.out.println("Original double array: ");
        printArray(doubleArray);
        sortArray(doubleArray);
        System.out.println("Sorted double array: ");
        printArray(doubleArray);
    }
}
