from __future__ import annotations


class Etudiant:
    SEUIL_VALIDATION = 10.0

    def __init__(self, cne: str, nom: str, prenom: str) -> None:
        self.cne = cne
        self.nom = nom
        self.prenom = prenom
        self._notes: list[float] = []

    def ajouter_note(self, note: float) -> None:
        if not 0 <= note <= 20:
            raise ValueError(f"note invalide : {note:g}")
        self._notes.append(note)

    def nombre_notes(self) -> int:
        return len(self._notes)

    def moyenne(self) -> float:
        if not self._notes:
            return 0.0
        return sum(self._notes) / len(self._notes)

    def est_admis(self) -> bool:
        return self.moyenne() >= self.SEUIL_VALIDATION

    def affichage(self) -> str:
        return f"Etudiant {self.cne} : {self.prenom} {self.nom}"

    def __str__(self) -> str:
        return self.affichage()

    def __repr__(self) -> str:
        return f"Etudiant({self.cne!r}, {self.nom!r}, {self.prenom!r})"

    def __eq__(self, autre: object) -> bool:
        if not isinstance(autre, Etudiant):
            return False
        return self.cne == autre.cne

    def __hash__(self) -> int:
        return hash(self.cne)
