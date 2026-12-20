import java.util.HashSet;

public class Exercice6 {
    public static void main(String[] args) {
        Etudiant a = new Etudiant("R130456789", "El Idrissi", "Amine");
        Etudiant b = a;
        Etudiant c = new Etudiant(a);
        Etudiant d = new Etudiant("R135551234", "El Idrissi", "Amine");

        System.out.println("Identite a == b : " + (a == b));
        System.out.println("Identite a == c : " + (a == c));
        System.out.println("Identite a == d : " + (a == d));
        System.out.println("Egalite a.equals(b) : " + a.equals(b));
        System.out.println("Egalite a.equals(c) : " + a.equals(c));
        System.out.println("Egalite a.equals(d) : " + a.equals(d));

        HashSet<Etudiant> ensemble = new HashSet<>();
        ensemble.add(a);
        ensemble.add(b);
        ensemble.add(c);
        ensemble.add(d);
        System.out.println("Taille du HashSet : " + ensemble.size());

        String s1 = "ESTK";
        String s2 = new String("ESTK");
        System.out.println("Chaines == : " + (s1 == s2));
        System.out.println("Chaines equals : " + s1.equals(s2));
    }
}
