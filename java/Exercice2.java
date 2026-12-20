public class Exercice2 {
    public static void main(String[] args) {
        int etudiants = 32;
        double moyenne = 12.75;
        String filiere = "SD-RCC";
        boolean admis = true;

        System.out.println(etudiants + " " + moyenne + " " + filiere + " " + admis);

        // etudiants = "trente-deux"; // Typage statique : ne compile pas.

        System.out.println("7 / 2 = " + (7 / 2));
        System.out.println("7.0 / 2 = " + (7.0 / 2));
        System.out.println("7 % 2 = " + (7 % 2));

        int entier = 2147483647;
        System.out.println("2147483647 + 1 = " + (entier + 1));

        long entierLong = 2147483647L;
        System.out.println("Version long : " + (entierLong + 1));
    }
}
