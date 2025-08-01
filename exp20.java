class exp20{
    int a,b;
    public exp20(int a,int b){
        this.a=a;
        this.b=b;
    }
    public exp20 not(){
        return new exp20(-a,-b);
    }
    public void display() {
        System.out.println("a: "+this.a+", b: "+this.b);
    }
    public static void main(String[] args){
        exp20 obj=new exp20(10,-20);
        System.out.println("Original :");
        obj.display();
        exp20 negatedObj=obj.not();
        System.out.println("After NOT:");
        negatedObj.display();
    }
}
