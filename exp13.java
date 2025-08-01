class Pair<T extends Comparable<T>>{
    private T x;
    private T y;
    public Pair(T a,T b) {
        this.x=a;
        this.y=b;
    }
    public T get_max(){
        if(x.compareTo(y)>0){
            return x;
        }
        else{
            return y;
        }
    }
}
public class exp13{
    public static void main(String[] args){
        Pair<Integer> P=new Pair<>(15,10);
        System.out.println("Maximum of Two number is: "+P.get_max());
    }
}