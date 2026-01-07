#pragma once
#include "Figura.h"

class Cuadrado : public Figura {
public:
    Cuadrado(int x, int y, int lado, int nivel) : Figura(x, y, lado, lado, nivel) {
        tipoFigura = "Cuadrado";
    }

    void dibujar(Graphics^ gr) {
        Color color = getColorPorIdentificacion();
        SolidBrush^ brocha = gcnew SolidBrush(color);
        Rectangle rct = Rectangle(x, y, ancho, alto);
        
       //Dibujar el cuadrado
        gr->FillRectangle(brocha, rct);

        //Ubicar el numero en el centro
        StringFormat^ formato = gcnew StringFormat();
        formato->Alignment = StringAlignment::Center;      
        formato->LineAlignment = StringAlignment::Center;
        gr->DrawString(numero.ToString(), gcnew Font("Arial", 12), Brushes::Black, rct, formato);
    }

    void borrar(Graphics^ gr) {
        gr->FillRectangle(Brushes::White, x, y, ancho, alto);
    }

   
};
