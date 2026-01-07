#pragma once
#pragma once
#include "Circulo.h"
#include "Cuadrado.h"
#include "Triangulo.h"


using namespace std;

class Controlador {
private:
    Figura* figuraActiva;
    vector<Figura*> figurasFijas;
    int tam = 50;
    //NUEVO
    int puntaje = 0;
    bool juegoTerminado = false;
 
public:
    Controlador() {
        figuraActiva = crearFiguraRandom();
    }
    
    int getPuntaje() {
        return this->puntaje;
    }
    Figura* crearFiguraRandom() {
        Random^ r = gcnew Random();
        int nivel = rand() % 2 + 1;
        int tipo = r->Next(3);
        int x = 150;
        int y = 0;

        if (nivel == 1) {
            if (tipo == 0) return new Circulo(x, y, tam, nivel);
            if (tipo == 1) return new Cuadrado(x, y, tam, nivel);
            return new Triangulo(x, y, tam, nivel);
        }
        else {
            if (tipo == 0) return new Circulo(x, y, tam + 10, nivel);
            if (tipo == 1) return new Cuadrado(x, y, tam + 10, nivel);
            return new Triangulo(x, y, tam + 10, nivel);
        }

    }
    void dibujar(Graphics^ g) {
        for (Figura* f : figurasFijas)
            f->dibujar(g);
        if (figuraActiva)
            figuraActiva->dibujar(g);
    }
    //Coliciones
    void actualizar() {
        if (!figuraActiva) return;

        figuraActiva->caer();
        Rectangle rectActiva = figuraActiva->getRectangle();

        //colision con el suelo
        if (rectActiva.Bottom >= 400) {
            figurasFijas.push_back(figuraActiva);
            figuraActiva = crearFiguraRandom();
            verificarPilaVertical();
            return;
        }
        //colision con otras figuras
        for (int i = 0; i < figurasFijas.size(); i++) {
            Figura* f = figurasFijas[i];

            if (rectActiva.IntersectsWith(f->getRectangle())) {
                if (figuraActiva->esIgualA(f)) {
                    bool exploto = f->evolucionarCon(figuraActiva);
                    delete figuraActiva;
                    puntaje += 1;

                    if (exploto) {
                        delete f;
                        figurasFijas.erase(figurasFijas.begin() + i);
                        puntaje += 4;
                    }
                    figuraActiva = crearFiguraRandom();
                }
                else {
                    if (puntaje <= 0) {
                        puntaje = 0;
                    }
                    else {
                        puntaje -= 1;
                    }
                    figurasFijas.push_back(figuraActiva);
                    figuraActiva = crearFiguraRandom();
                }
                verificarPilaVertical();
                return;
            }
        }

    }

    bool estaTerminado() { return juegoTerminado; }
    
    void verificarPilaVertical() {
        for (int i = 0; i < figurasFijas.size(); i++) {
            Figura* base = figurasFijas[i];
            int conteo = 1;

            int posxBase = base->getX();

            for (int j = 0; j < figurasFijas.size(); j++) {
                if (i == j)
                    continue;

                Figura* otra = figurasFijas[j];
                int varX = abs(otra->getX() - posxBase);

                if (varX <= 10) {
                    conteo++;
                }
            }

            if (conteo >= 5) {
                juegoTerminado = true;
                return;
            }
        }
    }
    void moverIzquierda() {
        if (figuraActiva && figuraActiva->getX() > 10)
            figuraActiva->moverIzquierda();
    }
    void moverDerecha() {
        if (figuraActiva && figuraActiva->getX() + figuraActiva->getRectangle().Width < 350)
            figuraActiva->moverDerecha();
    }
    void caerRapido() {
        if (figuraActiva) figuraActiva->caerRapido();
    }

    Figura* crearFiguraAleatoriaEn(int x, int y) {
        int tipo = rand() % 3;
        if (tipo == 0) return new Circulo(x, y, tam, 1);
        if (tipo == 1) return new Cuadrado(x, y, tam, 1); 
        return new Triangulo(x, y, tam,1);
    }

};
