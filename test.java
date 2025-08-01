class Rectangle{
    protected int l,b;
    public Rectangle(int len,int bre){
        l=len;
        b=bre;
    }    
}
class Area extends Rectangle{
    public int area;
    public Area(int len,int bre,int A){
        super(len,bre);
        area=A;
    }
}
class test{
    public static void main(String[] args){
        Area R=new Area(5,4,20);
        System.out.println(R.l);
        System.out.println(R.b);
    }
}