import java.util.Scanner;
class Q2{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter a character:");
        char c=sc.next().charAt(0);
        switch(c){
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                System.out.println(c+" is a Vowel");
                break;
            default:
                System.out.println(c+" is a Consonant");
        }
    }
}