import java.util.ArrayList;
import java.util.Objects;

public class Etudiant {
    public static final double SEUIL_VALIDATION = 10.0;

    private String cne;
    private String nom;
    private String prenom;
    private ArrayList<Double> notes;

    public Etudiant(String cne, String nom, String prenom) {
        this.cne = cne;
        this.nom = nom;
        this.prenom = prenom;
        this.notes = new ArrayList<>();
    }

    public Etudiant(Etudiant autre) {
        this.cne = autre.cne;
        this.nom = autre.nom;
        this.prenom = autre.prenom;
        this.notes = new ArrayList<>(autre.notes);
    }

    public void ajouterNote(double note) {
        if (note < 0 || note > 20) {
            throw new IllegalArgumentException("note invalide : " + (int) note);
        }
        notes.add(note);
    }

    public int nombreNotes() {
        return notes.size();
    }

    public double moyenne() {
        if (notes.isEmpty()) return 0.0;
        double somme = 0.0;
        for (double note : notes) somme += note;
        return somme / notes.size();
    }

    public boolean estAdmis() {
        return moyenne() >= SEUIL_VALIDATION;
    }

    public String affichage() {
        return "Etudiant " + cne + " : " + prenom + " " + nom;
    }

    @Override
    public String toString() {
        return affichage();
    }

    @Override
    public boolean equals(Object autre) {
        if (this == autre) return true;
        if (!(autre instanceof Etudiant)) return false;
        Etudiant e = (Etudiant) autre;
        return Objects.equals(cne, e.cne);
    }

    @Override
    public int hashCode() {
        return Objects.hash(cne);
    }
}
