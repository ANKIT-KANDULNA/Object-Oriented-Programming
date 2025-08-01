class vehicle{
    String model;
    String color;
    int price;
    public vehicle(String x,String c,int p){
        model=x;
        color=c;
        price=p;
    }
    public void display(){
        System.out.println("Model: "+model);
        System.out.println("Color: "+color);
        System.out.println("Price: "+price);
    }
}
class two_wheeler extends vehicle{
    int mileage;
    public two_wheeler(String x,String c,int p,int mi){
        super(x,c,p);
        mileage=mi;
    }
    @Override
    public void display(){
        System.out.println("Model: "+model);
        System.out.println("Color: "+color);
        System.out.println("Price: "+price);
        System.out.println("Mileage: "+mileage);
    }
}
class four_wheeler extends vehicle{
    String type;
    public four_wheeler(String x,String c,int p,String t){
        super(x,c,p);
        type=t;
    }
    @Override
    public void display(){
        System.out.println("Model: "+model);
        System.out.println("Color: "+color);
        System.out.println("Price: "+price);
        System.out.println("Type of fuel: "+type);
    }
}
class vehicleQ{
    public static void main(String[] args){
        two_wheeler bike=new two_wheeler("Hero Honda","Black",60000,40);
        four_wheeler car=new four_wheeler("Tesla","White",1000000,"Electric");
        bike.display();
        car.display();
    }
}