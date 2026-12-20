public class Exercice7 {
    public static void main(String[] args) {
        long debut = System.nanoTime();
        long somme = 0;
        for (int entier = 0; entier < 10_000_000; entier++) {
            somme += entier % 7;
        }
        long dureeMs = (System.nanoTime() - debut) / 1_000_000;

        System.out.println("Somme : " + somme);
        System.out.println("Duree : " + dureeMs + " ms");
    }
}
