class allException{
    public static void main(String[] args){
        try{
            int result=10/0;
            System.out.println(result);
            String str=null;
            int len=str.length();
            System.out.println(len);
            int[] arr=new int[5];
            for(int i=0;i<arr.length;i++){
                arr[i]=i+1;
            }
            int value=arr[10];
            System.out.println(value);
        } 
        catch(Exception e){
            System.out.println("An exception occurred: "+e.getMessage());
        }
    }
}