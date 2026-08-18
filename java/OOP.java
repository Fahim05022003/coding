class Pen{
    String color;
    String type;

    public void write()
    {
        System.out.println("method called");
        System.out.println(this.color);
        System.out.println(this.type);
    }
    Pen(String a,String b)
    {
        this.color=a;
        this.color=b;
        System.out.println("constructor called");
    }

}

public class OOP {
    public static void main (String args[])
    {
        Pen p1 =new Pen("Fahim","How");

        p1.write();

    }
    
}
