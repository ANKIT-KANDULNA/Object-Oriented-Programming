import java.util.Scanner;
class NegativeParameter extends Exception{
    public NegativeParameter(){
        super("Parameter for area can't be negative");
    }
}
class Area{
    public static int area(int l,int b) throws NegativeParameter{
        if(l<0 || b<0){
            throw new NegativeParameter();
        }
        return l*b;
    }
    public static double area(double r)throws NegativeParameter{
        if(r<0){
            throw new NegativeParameter();
        }
        return 3.14*r*r;
    }
    public static int area(int s)throws NegativeParameter{
        if(s<0){
            throw new NegativeParameter();
        }
        return s*s;
    }
}
class exception1{
    public static void main(String args[]) {
        try{
            Scanner sc=new Scanner(System.in);
            System.out.println("Enter your choice:(1/2/3)");
            int choice=sc.nextInt();
            switch(choice){
                case 1:
                    System.out.println("Enter length:");
                    int l=sc.nextInt();
                    System.out.println("Enter breadth:");
                    int b=sc.nextInt();
                    System.out.println("Area of Rectangle: "+Area.area(l,b));
                    break;
                case 2:
                    System.out.println("Enter radius:");
                    double r=sc.nextInt();
                    System.out.println("Area of circle: "+Area.area(r));
                    break;
                case 3:
                    System.out.println("Enter side:");
                    int s=sc.nextInt();
                    System.out.println("Area of Square: "+Area.area(s));
                default:
                    System.out.println("Invalid choice");
            }
        } 
        catch(NegativeParameter e){
            System.out.println("Error: "+e.getMessage());
        }
        catch(Exception E){
            System.out.println("An unexpected error occurred"+E.getMessage());
        }
    }
}