public class Exercice4 {
    public static void main(String[] args) {
        Etudiant etudiant = new Etudiant("R130456789", "El Idrissi", "Amine");

        etudiant.ajouterNote(12.5);
        etudiant.ajouterNote(9.0);
        etudiant.ajouterNote(14.0);

        System.out.println(etudiant.affichage());
        System.out.printf(
            "Moyenne : %.2f - admis : %s%n",
            etudiant.moyenne(),
            etudiant.estAdmis() ? "oui" : "non"
        );

        try {
            etudiant.ajouterNote(25);
        } catch (IllegalArgumentException erreur) {
            System.out.println("Erreur : " + erreur.getMessage());
        }
    }
}
