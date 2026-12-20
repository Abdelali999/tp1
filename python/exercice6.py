from copy import deepcopy

from etudiant import Etudiant


a = Etudiant("R130456789", "El Idrissi", "Amine")
b = a
c = deepcopy(a)
c.nom = "El Idrissi"
c.prenom = "Amine"
d = Etudiant("R135551234", "El Idrissi", "Amine")

print("Tests apres egalite metier fondee sur le CNE")
print("Identite a is b :", a is b)
print("Identite a is c :", a is c)
print("Identite a is d :", a is d)
print("Egalite a == b :", a == b)
print("Egalite a == c :", a == c)
print("Egalite a == d :", a == d)
print("Taille de l'ensemble :", len({a, b, c, d}))

s1 = "ESTK"
s2 = "".join(["E", "S", "T", "K"])
print("Chaines identiques :", s1 is s2)
print("Chaines egales :", s1 == s2)
