#pragma once
#include "Figura.h"

class Circulo : public Figura {
public:
    Circulo(int x, int y, int diametro, int nivel) : Figura(x, y, diametro, diametro, nivel) {
        tipoFigura = "Circulo";
    }

    void dibujar(Graphics^ gr) {
        Color color = getColorPorIdentificacion();
        SolidBrush^ brocha = gcnew SolidBrush(color);
        Rectangle rct = Rectangle(x, y, ancho, alto);
        
        //Dibujar el circulo
        gr->FillEllipse(brocha, rct);

        //Dibujar en el centro 
        StringFormat^ formato = gcnew StringFormat();
        formato->Alignment = StringAlignment::Center;
        formato->LineAlignment = StringAlignment::Center;

        gr->DrawString(numero.ToString(), gcnew Font("Arial", 12), Brushes::Black, rct, formato);
     
    }

    void borrar(Graphics^ gr) {
        gr->FillEllipse(Brushes::White, x, y, ancho, alto);
    }

   
};
