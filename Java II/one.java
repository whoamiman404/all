// ########Method training .....?
// public  static  int sum1(int n1 , int n2 ){
//     int res = n1+n2 ;
//     return res ;
    
// }
/////////////////////////////

// public static int counterUppercase(String text){
//     int counter1= 0 ;
//     int c1 = 0 ; 
//     for (int i =0 ; i < text.length() ; i++){
//         c1++;
//         char c = text.charAt(i);
//         if (Character.isLowerCase(c)) 
//         {
//             counter1++;    
//         }
//     } 
//     return counter1 ;

// }
//////////////////////////

// public static long nfact(int num ){
//     long res = 1; 
//     for(int i = num ; i > 0 ; i --){
//         res*=i;
//     }
//     return res ; 
// }
///////////////////////
/// 
// public static void printlin(String [] n){
//     System.out.println(n[n.length/2]);
// }
///////////////////////

// product p1 = new product() ;////نسخ نسخه من الكلاس  
// p1.id = 1;
// p1.price = 10;
// p1.name= "apple";
// product p2 = new product() ;
// p2.id = 2;
// p2.price = 20;
// p2.name= "Panana";
// product p3 = new product() ;
// p3.id = 3;
// p3.price = 30;
// p3.name= "pp";
//////////////////////
// import java.util.Scanner;
//  class product {
//     //Atributes ... 
//     private int id ; // نستخدم private لمع استخدام الidبرا من الكلاس 

//     double price ;
//     String name ;
//     public  void SetId(int id){
//         if (id>=10&& id<=100) {
//             // id = id ; لعدم حدوث خطاء منطقي 
//             this.id = id ; 
//         }
//     }
//     public int getId () {
//         return this.id;
//     }
// }
// public class one {
//     public static void main (String args []){
//         product p1 = new product() ;
//         p1.SetId(11);
//         System.out.println(p1.getId());

//     }

// }

import java.util.Scanner;

class  product  {
    private int id ;
    private int price  ;
    private String name ;
    public void setId(int id){
        if (id>=10&&id<=100) {
            
            this.id = id ; 
        }
    }
    public int getId(){
        return this.id ; 
    }


    public void setPrice(int price){
        if (price>50) {
            this.price =  price ; 
        }
    }
    public int getPrice(){
        return this.price ; 
    }
    public void setName(String name) {
        this.name = name ;
    }
    public String getName() {
        return this.name  ;
    }
}
public class one {

    public static void main (String [] arg ){
        product p1 = new product(); 
        Scanner in = new Scanner(System.in );
        System.out.print("enter id of product : ");
        p1.setId(in.nextInt()); 
        System.out.print("enter price (must be big 50) : ");
        p1.setPrice(in.nextInt());
        in.nextLine();
        System.out.print("enter Name of Product : ");
        p1.setName(in.nextLine());
        System.out.println("You bought : ");
        System.out.println("Id : "+p1.getId());
        System.out.println("Price: "+p1.getPrice());
        System.out.println("Name Of Pruduct "+p1.getName());
    }
}