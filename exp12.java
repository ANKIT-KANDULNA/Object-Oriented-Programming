import java.util.Scanner;
class c_polygon{
    double area;
    public void displayArea(){
        System.out.println("Area is: "+area);
    }
}
class c_triangle extends c_polygon{
    double base,height;
    Scanner sc=new Scanner(System.in);
    public void setData(){
        System.out.println("Enter base: ");
        base=sc.nextDouble();
        System.out.println("Enter height: ");
        height=sc.nextDouble();
    }
    @Override
    public void displayArea(){
        area=0.5*base*height;
        System.out.println("Area of the triangle is: "+area);
    }
}
class c_rectangle extends c_polygon{
    int length,breadth;
    Scanner sc=new Scanner(System.in);
    public void setData(){
        System.out.println("Enter length: ");
        length=sc.nextInt();
        System.out.println("Enter breadth: ");
        breadth=sc.nextInt();
    }
    @Override
    public void displayArea(){
        area=length*breadth;
        System.out.println("Area of the rectangle is: "+area);
    }
}
public class exp12 {
    public static void main(String[] args) {
        c_triangle A1=new c_triangle();
        A1.setData();
        A1.displayArea();
        c_rectangle A2=new c_rectangle();
        A2.setData();
        A2.displayArea();
    }
}