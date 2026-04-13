# Tarea VII - Estructuras Dinamicas

Mynor Arias  
Carnet: 9941-24-18934

---

## que hace el programa

El programa pide numeros y los clasifica en 3 estructuras segun su tipo:

- si es **par** va a la cola
- si es **impar** va a la pila
- si es **negativo** va a la lista enlazada

todo usando nodos con `new` y `delete`, sin arreglos.

---

## como ejecutarlo

necesitas tener g++ instalado

1. compilar:
```
g++ main.cpp -o Tarea_VII_
```

2. ejecutar:
```
Tarea_VII_.exe
```

o si usas CLion solo le das click en el boton Run (el triangulo verde).

---

## opciones del menu

| opcion | que hace |
|--------|----------|
| 1 | ingresar un numero (con -1 cancelas) |
| 2 | ver los impares en la pila |
| 3 | ver los pares en la cola |
| 4 | ver los negativos en la lista |
| 5 | eliminar el ultimo impar (pop) |
| 6 | eliminar el primer par (dequeue) |
| 7 | ver el tope de la pila sin borrar |
| 8 | ver el primero de la cola sin borrar |
| 9 | ordenar la lista de negativos |
| 10 | ver cuantos pares e impares se ingresaron |
| 11 | salir (limpia la memoria antes de cerrar) |

---

## ejemplo de uso

```
opcion: 1
ingresa un numero (-1 para cancelar): 3
3 fue a la pila (impar)

opcion: 1
ingresa un numero (-1 para cancelar): 2
2 fue a la cola (par)

opcion: 1
ingresa un numero (-1 para cancelar): -19
-19 fue a la lista (negativo)

opcion: 2
pila (impares): 3

opcion: 3
cola (pares): 2

opcion: 4
lista (negativos): -19
```

---

## notas

- el programa no deja eliminar de estructuras vacias, manda un mensaje de error
- al salir con la opcion 11 se libera toda la memoria con delete
- el -1 esta reservado para cancelar el ingreso, no se guarda en ninguna estructura
