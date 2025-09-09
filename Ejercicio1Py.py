#Ejercicio1Py
import random

suma = 0
valores = []

for i in range(10):
    valor = random.randint(1, 10)
    valores.append(valor)
    suma += valor

promedio = suma / 10
print("Valores generados:", valores)
print("Suma:", suma)
print("Promedio:", promedio)

