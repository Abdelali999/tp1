from copy import deepcopy

from etudiant import Etudiant


e1 = Etudiant("R130456789", "El Idrissi", "Amine")
e1.ajouter_note(12)

e2 = e1
e2.ajouter_note(15)
print("Etape 1 :", e1.nombre_notes(), e2.nombre_notes())
print("e1 is e2 :", e1 is e2)

e3 = deepcopy(e1)
e3.ajouter_note(18)
print("Etape 2 :", e1.nombre_notes(), e3.nombre_notes())
print("e1 is e3 :", e1 is e3)


def bonus(etudiant: Etudiant) -> None:
    etudiant.ajouter_note(20)


bonus(e1)
print("Etape 3 :", e1.nombre_notes())
