from typing import Iterable


def moyenne(notes: Iterable[float]) -> float:
    valeurs = list(notes)
    if not valeurs:
        raise ValueError("la collection de notes est vide")
    return sum(valeurs) / len(valeurs)


def mention(valeur: float) -> str:
    if valeur >= 16:
        return "Tres bien"
    if valeur >= 14:
        return "Bien"
    if valeur >= 12:
        return "Assez bien"
    if valeur >= 10:
        return "Passable"
    return "Ajourne"


notes = [12.5, 9.0, 14.0, 16.5]

for rang, note in enumerate(notes, start=1):
    print(f"Note {rang} : {note}")

valeur = moyenne(notes)
print(f"Moyenne : {valeur:.2f} ({mention(valeur)})")

notes.append(11.0)
valeur = moyenne(notes)
print(f"{len(notes)} notes, moyenne : {valeur:.2f}")

try:
    print(notes[10])
except IndexError as erreur:
    print(f"Erreur : {erreur}")
