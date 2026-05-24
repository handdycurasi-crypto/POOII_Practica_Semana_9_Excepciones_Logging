#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>
#include <ctime>

using namespace std;

class DivisionByZeroException : public runtime_error {
public:
    DivisionByZeroException() : runtime_error("Error: Division entre cero detectada.") {}
};

class NegativeValueException : public runtime_error {
public:
    NegativeValueException() : runtime_error("Error: Valor negativo detectado.") {}
};

class InvalidInputException : public runtime_error {
public:
    InvalidInputException() : runtime_error("Error: Entrada no numerica detectada.") {}
};

class Logger {
private:
    ofstream logfile;

public:
    Logger(const string& filename) {
        logfile.open(filename, ios::app);
    }

    ~Logger() {
        if (logfile.is_open()) {
            logfile.close();
        }
    }

    void log(const string& message) {
        time_t now = time(0);
        logfile << "[" << ctime(&now) << "] " << message << endl;
    }
};

double convertirNumero(const string& valor) {
    try {
        size_t posicion = 0;
        double numero = stod(valor, &posicion);

        if (posicion != valor.length()) {
            throw InvalidInputException();
        }

        return numero;
    } catch (...) {
        throw InvalidInputException();
    }
}

double dividir(double a, double b) {
    if (b == 0) {
        throw DivisionByZeroException();
    }

    return a / b;
}

double dividirValidando(double a, double b) {
    if (a < 0 || b < 0) {
        throw NegativeValueException();
    }

    return dividir(a, b);
}

void probarDivision(const string& dividendoTexto, const string& divisorTexto, Logger& logger) {
    try {
        double dividendo = convertirNumero(dividendoTexto);
        double divisor = convertirNumero(divisorTexto);
        double resultado = dividirValidando(dividendo, divisor);

        cout << "Operacion correcta: " << dividendoTexto << " / " << divisorTexto
             << " = " << resultado << endl;

        logger.log("Operacion correcta: " + dividendoTexto + " / " + divisorTexto);
    } catch (const DivisionByZeroException& ex) {
        cerr << ex.what() << endl;
        logger.log(ex.what());
    } catch (const NegativeValueException& ex) {
        cerr << ex.what() << endl;
        logger.log(ex.what());
    } catch (const InvalidInputException& ex) {
        cerr << ex.what() << endl;
        logger.log(ex.what());
    } catch (const exception& ex) {
        cerr << "Excepcion generica: " << ex.what() << endl;
        logger.log(string("Excepcion generica: ") + ex.what());
    }
}

void monitoreoTiempoReal(Logger& logger) {
    vector<string> dividendos = {"100", "50", "abc", "-10", "30", "80"};
    vector<string> divisores = {"10", "0", "2", "5", "-4", "8"};

    logger.log("Inicio del monitoreo en tiempo real.");

    for (size_t i = 0; i < dividendos.size(); i++) {
        probarDivision(dividendos[i], divisores[i], logger);
    }

    logger.log("Fin del monitoreo en tiempo real.");
}

int main() {
    Logger logger("system.log");

    cout << "Iniciando pruebas de manejo de excepciones..." << endl;

    probarDivision("10", "0", logger);
    probarDivision("-5", "2", logger);
    probarDivision("abc", "2", logger);
    probarDivision("20", "4", logger);

    cout << endl;
    cout << "Iniciando monitoreo en tiempo real..." << endl;

    monitoreoTiempoReal(logger);

    logger.log("Ejecucion finalizada correctamente.");

    cout << endl;
    cout << "Verifique el archivo system.log para los registros." << endl;

    return 0;
}
