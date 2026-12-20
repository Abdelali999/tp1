import time


debut = time.perf_counter()
somme = 0
for entier in range(10_000_000):
    somme += entier % 7
duree_ms = (time.perf_counter() - debut) * 1000

print(f"Somme : {somme}")
print(f"Duree : {duree_ms:.3f} ms")
