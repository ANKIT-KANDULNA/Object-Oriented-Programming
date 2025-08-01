class ShapeArea{
    //Area of Square
    public void area(int side){
        System.out.println("Input: "+side+" Shape: Square, Output: "+(side*side));
    }

    //Area of Rectangle
    public void area(int length,int breadth){
        System.out.println("Input: "+length+" and "+breadth+" Shape: Rectangle, Output: "+(length*breadth));
    }

    //Area of Circle
    public void area(double radius){
        System.out.println("Input: "+radius+" Shape: Circle, Output: "+(Math.PI*radius*radius));
    }

    // Area of a triangle
    public void area(float base,float height){
        System.out.println("Input: "+base+" and "+height+" Shape: Triangle, Output: "+(0.5*base*height));
    }

    // Area of a parallelogram
    public void area(long base,long height){
        System.out.println("Input: "+base+" and "+height+" Shape: Parallelogram, Output: "+(base*height));
    }
}
class exp17{
    public static void main(String[] args){
        ShapeArea A = new ShapeArea();
        A.area(5);
        A.area(4,8);
        A.area(1.0);
        A.area(5.5f,2f);
        A.area(4,7);
    }
}