# Práctica Semana 9 - Excepciones, Logging y Monitoreo

Repositorio con los archivos correspondientes al informe de la Semana 9 del curso Programación Orientada a Objetos II.

## Estudiante

Handdy Ronald Curasi Zevallos

## Curso

Programación Orientada a Objetos II

## Tema

Manejo avanzado de excepciones, logging y monitoreo en tiempo real en C++.

## Contenido del repositorio

```text
codigos/
  codigo.cpp

imagenes/
  logo_unap.png
  figura1_carpeta_proyecto.png
  figura2_ejecucion_inicial.png
  figura3_systemlog_inicial.png
  figura4_entrada_no_numerica.png
  figura5_validaciones.png
  figura6_systemlog_condiciones.png
  figura7_monitoreo_tiempo_real.png
  figura8_systemlog_monitoreo.png
  figura9_uml_clases.png
  figura10_uml_secuencia.png
  figura11_uml_actividades.png

resultados/
  system.log

COMANDOS.md
README.md
```

## Descripción

El programa implementa:

- Excepciones personalizadas.
- Registro de eventos en `system.log`.
- Validación de división entre cero.
- Validación de valores negativos.
- Validación de entradas no numéricas.
- Simulación de monitoreo en tiempo real.
- Registro de operaciones correctas y errores.

## Compilación rápida

```bash
g++ -std=c++17 codigos/codigo.cpp -o codigo
./codigo
```

En Windows con MinGW:

```bash
g++ -std=c++17 codigos/codigo.cpp -o codigo.exe
codigo.exe
```

## Nota

Las imágenes corresponden a las evidencias y diagramas UML usados en el informe.
