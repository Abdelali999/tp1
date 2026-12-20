from etudiant import Etudiant


etudiant = Etudiant("R130456789", "El Idrissi", "Amine")

for note in (12.5, 9.0, 14.0):
    etudiant.ajouter_note(note)

print(etudiant.affichage())
print(
    f"Moyenne : {etudiant.moyenne():.2f} - "
    f"admis : {'oui' if etudiant.est_admis() else 'non'}"
)

try:
    etudiant.ajouter_note(25)
except ValueError as erreur:
    print(f"Erreur : {erreur}")

# Acces direct : le Python conventionnel ne bloque pas cet acces.
etudiant._notes.append(25)
print(f"Moyenne apres acces direct : {etudiant.moyenne():.2f}")
