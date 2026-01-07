#pragma once
#include "Figura.h"

class Triangulo : public Figura {
public:
    Triangulo(int x, int y, int lado, int nivel) : Figura(x, y, lado, lado, nivel) {
        tipoFigura = "Triangulo";
    }

    void dibujar(Graphics^ gr) {
        cli::array<Point>^ puntos = gcnew cli::array<Point>{
            Point(x + ancho / 2, y),
                Point(x, y + alto),
                Point(x + ancho, y + alto)
        };
        Color color = getColorPorIdentificacion();
        SolidBrush^ brocha = gcnew SolidBrush(color);

        //Pintar el triangulo
        gr->FillPolygon(brocha, puntos);

        //Colocar el numero en el centro
        Rectangle rct = Rectangle(x, y, ancho, alto);
        StringFormat^ formato = gcnew StringFormat();
        formato->Alignment = StringAlignment::Center;
        formato->LineAlignment = StringAlignment::Center;

        gr->DrawString(numero.ToString(), gcnew Font("Arial", 12), Brushes::Black, rct, formato);
        
    }

    void borrar(Graphics^ gr) {
        cli::array<Point>^ puntos = gcnew cli::array<Point>{
            Point(x + ancho / 2, y),
                Point(x, y + alto),
                Point(x + ancho, y + alto)
        };
        gr->FillPolygon(Brushes::White, puntos);
    }

    
};
