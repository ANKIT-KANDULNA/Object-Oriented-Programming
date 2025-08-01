interface Callback{
    void callback(int x);
}
class client implements Callback{
    public void callback(int m){
        System.out.println("Callback called with "+m);
    }
}
class interFace{
    public static void main(String[] args){
        client c=new client();
        c.callback(9);
    }
}