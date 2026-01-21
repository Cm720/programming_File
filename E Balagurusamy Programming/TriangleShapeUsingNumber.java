import java.util.Scanner;

class Triangle{
    Scanner sc=new Scanner(System.in);

    void printTriangle(){
        int x=0;
        int rows = sc.nextInt();
        for(int i=rows; i>0; i--){
            for(int j=i; j>0; j--){
                x++;
                System.out.print(" \t  " + x);
            }
            System.out.println();
        }
        System.out.println();
    }

}

public class  TriangleShapeUsingNumber{
    public static void main(String[] args) {
        Triangle obj=new Triangle();
        System.out.println("Enter the number of rows:");
        obj.printTriangle();
    }

}