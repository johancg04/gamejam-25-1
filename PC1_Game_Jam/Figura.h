#pragma once
#include "Header.h"

class Figura {
protected:
    
    int x, y;
    int ancho, alto;
    int numero;
   
    int nivel; // 1, 2 o 3
    int velocidad;
    
    int colorIdentificado;
    string tipoFigura;

public:
    
    Figura(int x, int y, int ancho, int alto, int nivel) {
        this->x = x;
        this->y = y;
        this->ancho = ancho;
        this->alto = alto;
        this->numero = rand() % 10;
        this->nivel = nivel;
        this->velocidad = 5;
        colorIdentificado = rand() % 3;
    }

    virtual ~Figura() {}

    //polimorfismo
    virtual void dibujar(Graphics^ gr) = 0;
    virtual void borrar(Graphics^ gr) = 0;

   void moverIzquierda() { x -= 10; }
   void moverDerecha() { x += 10; }
   void caer() { y += velocidad; }
   void caerRapido() { y += velocidad * 2; }

    string getTipoFigura() { return tipoFigura; }
    int getColorID() { return colorIdentificado; }
    int getNivel() { return nivel; }
    int getNumero() { return numero; }
    int getY() { return y; }
    int getX() { return x; }


    bool esIgualA(Figura* otra) {
        return this->tipoFigura == otra->getTipoFigura() &&
            this->colorIdentificado == otra->getColorID() &&
        this->nivel == otra->getNivel();
    }

    //Funcion de colicion 
    bool evolucionarCon(Figura* otra) {
        if (this->nivel == 2) {

            return true;  // señal de explosión
        }
        this->numero += otra->getNumero();
        this->nivel++;
        crecer();
        return false;
    }
    
    //Funcion encargada de aumentar el tamaño
    void crecer() {
        this->ancho += 10;
        this->alto += 10;
        // Ajustar posición para que no se desplace visualmente
        this->x -= 5;
        this->y -= 5;
    }

    //Para las coliciones
    Rectangle getRectangle() {
        return Rectangle(x, y, ancho, alto);
    }

    //Funcion encargada del color
    Color getColorPorIdentificacion() {
        switch (colorIdentificado) {
        case 0:
            return Color::Red;
        case 1:
            return Color::Green;
        case 2:
            return Color::Blue;
        default:
            return Color::Black;
        }
    }
};
