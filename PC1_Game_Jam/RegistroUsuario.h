#pragma once
#include "Juego.h"

namespace PC1GameJam {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de RegistroUsuario
	/// </summary>
	public ref class RegistroUsuario : public System::Windows::Forms::Form
	{
	public:
		RegistroUsuario(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~RegistroUsuario()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ tbUsuario;
	protected:

	protected:
	private: System::Windows::Forms::Button^ btPlay;
	private: System::Windows::Forms::Label^ label1;

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;
		Juego^ ventanaJuego = gcnew Juego();
		String^ usuario;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(RegistroUsuario::typeid));
			this->tbUsuario = (gcnew System::Windows::Forms::TextBox());
			this->btPlay = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// tbUsuario
			// 
			this->tbUsuario->Location = System::Drawing::Point(46, 150);
			this->tbUsuario->Name = L"tbUsuario";
			this->tbUsuario->Size = System::Drawing::Size(334, 22);
			this->tbUsuario->TabIndex = 0;
			// 
			// btPlay
			// 
			this->btPlay->BackColor = System::Drawing::Color::MediumVioletRed;
			this->btPlay->Font = (gcnew System::Drawing::Font(L"Consolas", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btPlay->Location = System::Drawing::Point(146, 212);
			this->btPlay->Name = L"btPlay";
			this->btPlay->Size = System::Drawing::Size(148, 57);
			this->btPlay->TabIndex = 1;
			this->btPlay->Text = L"Play";
			this->btPlay->UseVisualStyleBackColor = false;
			this->btPlay->Click += gcnew System::EventHandler(this, &RegistroUsuario::btPlay_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Consolas", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(23, 104);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(189, 20);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Ingrese su usuario: ";
			// 
			// RegistroUsuario
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::InactiveBorder;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(441, 355);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btPlay);
			this->Controls->Add(this->tbUsuario);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"RegistroUsuario";
			this->Text = L"Registro De Usuario";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btPlay_Click(System::Object^ sender, System::EventArgs^ e) {
		//crear un nuevo usuario
		usuario = tbUsuario->Text;
		
		//Llamar a ventana del juego
		this->Visible = false;
		ventanaJuego->ShowDialog();

	}
	};
}
