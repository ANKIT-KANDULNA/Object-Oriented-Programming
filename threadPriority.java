class ThreadA extends Thread{
    public void run(){
        System.out.println("Thread A executing");
        for(int i=5;i>0;i--){
            System.out.println("Thread A: "+i);
        }
    }
}
class ThreadB extends Thread{
    public  void run(){
        System.out.println("Thread B executing");
        for(int i=1;i<=5;i++){
            System.out.println("Thread B: "+i);
        }
    }
}
class threadPriority{
    public static void main(String[] args){
        System.out.println("Main Thread: ");
        ThreadA a=new ThreadA();
        ThreadB b=new ThreadB();
        a.setPriority(Thread.MIN_PRIORITY); //min
        b.setPriority(Thread.MAX_PRIORITY); //max
        a.start();
        b.start();
        try{
            a.join();
            b.join();
        }
        catch(InterruptedException e){
            System.out.println("Main Thread Interrupted"+e.getMessage());
        }
        System.out.println("Main Thread executed");
    }
}