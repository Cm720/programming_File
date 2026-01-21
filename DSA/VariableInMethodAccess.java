
class A{
    String Name;
        void getname(){
             Name="Chandan Mishra";
        }

        void getname1(){
             Name=" Krishna Singh";
        }

        void display(){
            System.out.println(" Name is "+Name);
        }

}

public class VariableInMethodAccess{
    public static void main(String[] args) {
        A obj=new A();
        A obj1=new A();
        obj.getname();
        obj1.getname1();
        obj1.display();

        
    }
}
