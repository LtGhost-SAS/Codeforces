import java.util.*;
public class A1722{
    public static void main(String[] args) {
        String s = new String("Timur");
        String s1 = new String();
        Scanner input = new Scanner(System.in);
        int t;
        t = input.nextInt();
        for(int i=1;i<=t;i++){
            s1 = input.nextLine();
            if(s.equals(s1)){
                System.out.println("YES");
            }
            else{
                System.out.println("NO");
            }
        }
    }
}