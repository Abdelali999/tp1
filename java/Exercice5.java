public class Exercice5 {
    public static void bonus(Etudiant etudiant) {
        etudiant.ajouterNote(20);
    }

    public static void main(String[] args) {
        Etudiant e1 = new Etudiant("R130456789", "El Idrissi", "Amine");
        e1.ajouterNote(12);

        Etudiant e2 = e1;
        e2.ajouterNote(15);
        System.out.println("Etape 1 : " + e1.nombreNotes() + " " + e2.nombreNotes());
        System.out.println("e1 == e2 : " + (e1 == e2));

        Etudiant e3 = new Etudiant(e1);
        e3.ajouterNote(18);
        System.out.println("Etape 2 : " + e1.nombreNotes() + " " + e3.nombreNotes());
        System.out.println("e1 == e3 : " + (e1 == e3));

        bonus(e1);
        System.out.println("Etape 3 : " + e1.nombreNotes());
    }
}
