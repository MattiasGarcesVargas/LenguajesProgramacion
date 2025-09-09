# Ejercicio3Python
sucursales = [
    "Sucursal Ambato", "Sucursal Quito", "Sucursal Latacunga", "Sucursal Pelileo", "Sucursal Guayaquil",
    "Sucursal Carchi", "Sucursal Riobamba", "Sucursal Loja", "Sucursal Patate", "Sucursal Baños",
    "Sucursal Puyo", "Sucursal Orellana", "Sucursal Sucumbios", "Sucursal Babahoyo", "Sucursal Portoviejo",
    "Sucursal Manabi", "Sucursal Esmeraldas", "Sucursal Pillaro", "Sucursal Ibarra", "Sucursal Machala",
    "Sucursal Machali", "Sucursal Cuenca", "Sucursal Zamora", "Sucursal Tena", "Sucursal Napo"
]

ventas = [
    3200, 4500, 2900, 4100, 3600,
    5000, 2700, 3300, 3900, 4700,
    3100, 4300, 2800, 3500, 4600,
    3000, 4400, 3400, 3800, 4200,
    3100, 3900, 3700, 4100, 4800
]

promedio = sum(ventas) / len(ventas)
print("Promedio de ventas:", promedio)

print("Sucursales con ventas mayores al promedio:")
for i in range(len(ventas)):
    if ventas[i] > promedio:
        print(sucursales[i], "-", ventas[i])
