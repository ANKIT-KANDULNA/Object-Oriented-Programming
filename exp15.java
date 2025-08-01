import java.util.Scanner;

class Employee{
    static int totalSalary=0;
    int salary;
    Employee(int salary){
        this.salary=salary;
        totalSalary+=salary;
    }
}
class exp15{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        Employee[] emp=new Employee[10];
        for(int i=0;i<10;i++){
            System.out.println("Enter the salary for employee "+(i+1)+": ");
            int salary=sc.nextInt();
            emp[i]=new Employee(salary);
        }
        System.out.println("Total Salary of 10 employees: "+Employee.totalSalary);
    }
}