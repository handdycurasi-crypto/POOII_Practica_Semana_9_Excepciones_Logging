# Comandos de compilación y ejecución

## Linux / macOS / WSL

```bash
g++ -std=c++17 codigos/codigo.cpp -o codigo
./codigo
```

## Windows con MinGW

```bash
g++ -std=c++17 codigos/codigo.cpp -o codigo.exe
codigo.exe
```

Al ejecutar el programa se genera el archivo `system.log` en la carpeta donde se ejecute el binario.
