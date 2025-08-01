import java.util.Scanner;
class exception{
    public static void main(String[] args){
        int a=5;
        try{
            a=10;
            int arr[]={1,2,3,4};        
            Scanner sc=new Scanner(System.in);
            System.out.println("Enter your choice:(1/2/3)");
            int choice=sc.nextInt();
            if(choice==1){
                int b=a/0;
            }
            else if(choice==2){
                int b=arr[0]/arr[9];
            }
            else{
                System.out.println("Program executes without exception");
            }
        } 
        catch(ArithmeticException A){
            System.out.println("Exception occurred: Divide by zero");
        }
        catch(ArrayIndexOutOfBoundsException B){
            System.out.println("Exception occurred: Array index out of bound");
        }
        finally{
            System.out.println("Value for a: "+a);
        }
    }
}