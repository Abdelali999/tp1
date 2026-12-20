import java.util.ArrayList;

public class Exercice3 {
    public static double moyenne(ArrayList<Double> notes) {
        if (notes.isEmpty()) {
            throw new IllegalArgumentException("la collection de notes est vide");
        }
        double somme = 0.0;
        for (double note : notes) {
            somme += note;
        }
        return somme / notes.size();
    }

    public static String mention(double valeur) {
        if (valeur >= 16) return "Tres bien";
        if (valeur >= 14) return "Bien";
        if (valeur >= 12) return "Assez bien";
        if (valeur >= 10) return "Passable";
        return "Ajourne";
    }

    public static void main(String[] args) {
        ArrayList<Double> notes = new ArrayList<>();
        notes.add(12.5);
        notes.add(9.0);
        notes.add(14.0);
        notes.add(16.5);

        for (int i = 0; i < notes.size(); i++) {
            System.out.printf("Note %d : %.1f%n", i + 1, notes.get(i));
        }

        double valeur = moyenne(notes);
        System.out.printf("Moyenne : %.2f (%s)%n", valeur, mention(valeur));

        notes.add(11.0);
        valeur = moyenne(notes);
        System.out.printf("%d notes, moyenne : %.2f%n", notes.size(), valeur);

        try {
            System.out.println(notes.get(10));
        } catch (IndexOutOfBoundsException erreur) {
            System.out.println("Erreur : " + erreur.getMessage());
        }
    }
}
