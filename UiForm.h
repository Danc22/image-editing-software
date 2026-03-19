#pragma once
#include <msclr/marshal.h>
#include <cstdio>
namespace Assignment2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace msclr::interop;

	pngwriter png = pngwriter();
	pngwriter horizontal = pngwriter();
	pngwriter vertical = pngwriter();
	pngwriter recolour = pngwriter();

	/// <summary>
	/// Summary for UiForm
	/// </summary>
	public ref class UiForm : public System::Windows::Forms::Form
	{
	public:
		UiForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//

		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~UiForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
	private: System::Windows::Forms::PictureBox^ pictureBoxLoad;
	private: System::Windows::Forms::PictureBox^ pictureBoxHorizontal;
	private: System::Windows::Forms::PictureBox^ pictureBoxVertical;
	private: System::Windows::Forms::PictureBox^ pictureBoxRecolour;




	private: System::Windows::Forms::Button^ buttonLoad;
	private: System::Windows::Forms::Button^ buttonHorizontal;
	private: System::Windows::Forms::Button^ buttonVertical;
	private: System::Windows::Forms::Button^ buttonRecolour;




	private: System::Windows::Forms::ToolStripMenuItem^ loadPNGToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ flipHorizontallyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ flipVerticallyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ recolourPNGToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ closeToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ aboutToolStripMenuItem;
	private: System::Windows::Forms::Button^ buttonClose;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialogPNG;


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->loadPNGToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->flipHorizontallyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->flipVerticallyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->recolourPNGToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->closeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->pictureBoxLoad = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBoxHorizontal = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBoxVertical = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBoxRecolour = (gcnew System::Windows::Forms::PictureBox());
			this->buttonLoad = (gcnew System::Windows::Forms::Button());
			this->buttonHorizontal = (gcnew System::Windows::Forms::Button());
			this->buttonVertical = (gcnew System::Windows::Forms::Button());
			this->buttonRecolour = (gcnew System::Windows::Forms::Button());
			this->buttonClose = (gcnew System::Windows::Forms::Button());
			this->openFileDialogPNG = (gcnew System::Windows::Forms::OpenFileDialog());
			this->menuStrip1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxLoad))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxHorizontal))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxVertical))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxRecolour))->BeginInit();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->fileToolStripMenuItem,
					this->helpToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(784, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->loadPNGToolStripMenuItem,
					this->flipHorizontallyToolStripMenuItem, this->flipVerticallyToolStripMenuItem, this->recolourPNGToolStripMenuItem, this->closeToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
			this->fileToolStripMenuItem->Text = L"File";
			// 
			// loadPNGToolStripMenuItem
			// 
			this->loadPNGToolStripMenuItem->Name = L"loadPNGToolStripMenuItem";
			this->loadPNGToolStripMenuItem->Size = System::Drawing::Size(160, 22);
			this->loadPNGToolStripMenuItem->Text = L"Load PNG";
			this->loadPNGToolStripMenuItem->Click += gcnew System::EventHandler(this, &UiForm::onClickLoad);
			// 
			// flipHorizontallyToolStripMenuItem
			// 
			this->flipHorizontallyToolStripMenuItem->Name = L"flipHorizontallyToolStripMenuItem";
			this->flipHorizontallyToolStripMenuItem->Size = System::Drawing::Size(160, 22);
			this->flipHorizontallyToolStripMenuItem->Text = L"Flip Horizontally";
			this->flipHorizontallyToolStripMenuItem->Click += gcnew System::EventHandler(this, &UiForm::onClickHorizontal);
			// 
			// flipVerticallyToolStripMenuItem
			// 
			this->flipVerticallyToolStripMenuItem->Name = L"flipVerticallyToolStripMenuItem";
			this->flipVerticallyToolStripMenuItem->Size = System::Drawing::Size(160, 22);
			this->flipVerticallyToolStripMenuItem->Text = L"Flip Vertically";
			this->flipVerticallyToolStripMenuItem->Click += gcnew System::EventHandler(this, &UiForm::onClickVertical);
			// 
			// recolourPNGToolStripMenuItem
			// 
			this->recolourPNGToolStripMenuItem->Name = L"recolourPNGToolStripMenuItem";
			this->recolourPNGToolStripMenuItem->Size = System::Drawing::Size(160, 22);
			this->recolourPNGToolStripMenuItem->Text = L"Re-colour PNG";
			this->recolourPNGToolStripMenuItem->Click += gcnew System::EventHandler(this, &UiForm::onClickRecolour);
			// 
			// closeToolStripMenuItem
			// 
			this->closeToolStripMenuItem->Name = L"closeToolStripMenuItem";
			this->closeToolStripMenuItem->Size = System::Drawing::Size(160, 22);
			this->closeToolStripMenuItem->Text = L"Close";
			this->closeToolStripMenuItem->Click += gcnew System::EventHandler(this, &UiForm::onClickClose);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->aboutToolStripMenuItem });
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"Help";
			// 
			// aboutToolStripMenuItem
			// 
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(107, 22);
			this->aboutToolStripMenuItem->Text = L"About";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &UiForm::onClickAbout);
			// 
			// pictureBoxLoad
			// 
			this->pictureBoxLoad->BackColor = System::Drawing::Color::WhiteSmoke;
			this->pictureBoxLoad->Location = System::Drawing::Point(40, 30);
			this->pictureBoxLoad->Name = L"pictureBoxLoad";
			this->pictureBoxLoad->Size = System::Drawing::Size(300, 300);
			this->pictureBoxLoad->TabIndex = 1;
			this->pictureBoxLoad->TabStop = false;
			// 
			// pictureBoxHorizontal
			// 
			this->pictureBoxHorizontal->BackColor = System::Drawing::Color::WhiteSmoke;
			this->pictureBoxHorizontal->Location = System::Drawing::Point(440, 30);
			this->pictureBoxHorizontal->Name = L"pictureBoxHorizontal";
			this->pictureBoxHorizontal->Size = System::Drawing::Size(300, 300);
			this->pictureBoxHorizontal->TabIndex = 2;
			this->pictureBoxHorizontal->TabStop = false;
			// 
			// pictureBoxVertical
			// 
			this->pictureBoxVertical->BackColor = System::Drawing::Color::WhiteSmoke;
			this->pictureBoxVertical->Location = System::Drawing::Point(40, 367);
			this->pictureBoxVertical->Name = L"pictureBoxVertical";
			this->pictureBoxVertical->Size = System::Drawing::Size(300, 300);
			this->pictureBoxVertical->TabIndex = 3;
			this->pictureBoxVertical->TabStop = false;
			// 
			// pictureBoxRecolour
			// 
			this->pictureBoxRecolour->BackColor = System::Drawing::Color::WhiteSmoke;
			this->pictureBoxRecolour->Location = System::Drawing::Point(440, 367);
			this->pictureBoxRecolour->Name = L"pictureBoxRecolour";
			this->pictureBoxRecolour->Size = System::Drawing::Size(300, 300);
			this->pictureBoxRecolour->TabIndex = 4;
			this->pictureBoxRecolour->TabStop = false;
			// 
			// buttonLoad
			// 
			this->buttonLoad->Location = System::Drawing::Point(147, 336);
			this->buttonLoad->Name = L"buttonLoad";
			this->buttonLoad->Size = System::Drawing::Size(75, 23);
			this->buttonLoad->TabIndex = 5;
			this->buttonLoad->Text = L"Load PNG";
			this->buttonLoad->UseVisualStyleBackColor = true;
			this->buttonLoad->Click += gcnew System::EventHandler(this, &UiForm::onClickLoad);
			// 
			// buttonHorizontal
			// 
			this->buttonHorizontal->Location = System::Drawing::Point(535, 336);
			this->buttonHorizontal->Name = L"buttonHorizontal";
			this->buttonHorizontal->Size = System::Drawing::Size(120, 23);
			this->buttonHorizontal->TabIndex = 6;
			this->buttonHorizontal->Text = L"Flip PNG Horizontally";
			this->buttonHorizontal->UseVisualStyleBackColor = true;
			this->buttonHorizontal->Click += gcnew System::EventHandler(this, &UiForm::onClickHorizontal);
			// 
			// buttonVertical
			// 
			this->buttonVertical->Location = System::Drawing::Point(132, 673);
			this->buttonVertical->Name = L"buttonVertical";
			this->buttonVertical->Size = System::Drawing::Size(110, 23);
			this->buttonVertical->TabIndex = 7;
			this->buttonVertical->Text = L"Flip PNG Vertically";
			this->buttonVertical->UseVisualStyleBackColor = true;
			this->buttonVertical->Click += gcnew System::EventHandler(this, &UiForm::onClickVertical);
			// 
			// buttonRecolour
			// 
			this->buttonRecolour->Location = System::Drawing::Point(545, 673);
			this->buttonRecolour->Name = L"buttonRecolour";
			this->buttonRecolour->Size = System::Drawing::Size(100, 23);
			this->buttonRecolour->TabIndex = 8;
			this->buttonRecolour->Text = L"Re-colour PNG";
			this->buttonRecolour->UseVisualStyleBackColor = true;
			this->buttonRecolour->Click += gcnew System::EventHandler(this, &UiForm::onClickRecolour);
			// 
			// buttonClose
			// 
			this->buttonClose->Location = System::Drawing::Point(358, 716);
			this->buttonClose->Name = L"buttonClose";
			this->buttonClose->Size = System::Drawing::Size(75, 23);
			this->buttonClose->TabIndex = 9;
			this->buttonClose->Text = L"Close";
			this->buttonClose->UseVisualStyleBackColor = true;
			this->buttonClose->Click += gcnew System::EventHandler(this, &UiForm::onClickClose);
			// 
			// openFileDialogPNG
			// 
			this->openFileDialogPNG->FileName = L"Open PNG file";
			this->openFileDialogPNG->Filter = L"PNG files (*.png)|*.png|All files (*.*)|*.*";
			this->openFileDialogPNG->Title = L"Select a PNG file";
			// 
			// UiForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(784, 761);
			this->Controls->Add(this->buttonClose);
			this->Controls->Add(this->buttonRecolour);
			this->Controls->Add(this->buttonVertical);
			this->Controls->Add(this->buttonHorizontal);
			this->Controls->Add(this->buttonLoad);
			this->Controls->Add(this->pictureBoxRecolour);
			this->Controls->Add(this->pictureBoxVertical);
			this->Controls->Add(this->pictureBoxHorizontal);
			this->Controls->Add(this->pictureBoxLoad);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"UiForm";
			this->Text = L"Assignment 2";
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &UiForm::deleteImages);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxLoad))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxHorizontal))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxVertical))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBoxRecolour))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void onClickClose(System::Object^ sender, System::EventArgs^ e)
	{
		this->Close();
	}
	private: System::Void onClickLoad(System::Object^ sender, System::EventArgs^ e)
	{
		delete pictureBoxLoad->Image;

		if (openFileDialogPNG->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			marshal_context^ context = gcnew marshal_context();
			const char* fileName = context->marshal_as<const char*>(openFileDialogPNG->FileName);
			png.readfromfile(fileName);
			horizontal.readfromfile(fileName);
			vertical.readfromfile(fileName);
			recolour.readfromfile(fileName);
			png.pngwriter_rename("original.png");
			png.write_png();


			delete pictureBoxHorizontal->Image;
			delete pictureBoxVertical->Image;
			delete pictureBoxRecolour->Image;
			delete context;
			// Load the selected PNG file into the picture box
			pictureBoxLoad->Image = Image::FromFile("original.png");
			pictureBoxLoad->SizeMode = PictureBoxSizeMode::Zoom;
			
		}
	}

	private: System::Void onClickHorizontal(System::Object^ sender, System::EventArgs^ e) {
		if (openFileDialogPNG->FileName == "Open PNG file")
		{
			MessageBox::Show("Please load a PNG file first.");
			return;
		}

		const int width = horizontal.getwidth();
		const int height = horizontal.getheight();
		int r, g, b = 0;
		for (int x = 1; x <= width; x++)
		{
			for (int y = 1; y <= height; y++)
			{
				r = png.read(x, y, 1);
				g = png.read(x, y, 2);
				b = png.read(x, y, 3);

				horizontal.plot(width - x, y, r, g, b);
			}
		}
		horizontal.pngwriter_rename("horizontal.png");
		horizontal.write_png();
		pictureBoxHorizontal->Image = Image::FromFile("horizontal.png");
		pictureBoxHorizontal->SizeMode = PictureBoxSizeMode::Zoom;
	}
	private: System::Void onClickVertical(System::Object^ sender, System::EventArgs^ e) {
		if (openFileDialogPNG->FileName == "Open PNG file")
		{
			MessageBox::Show("Please load a PNG file first.");
			return;
		}

		const int width = vertical.getwidth();
		const int height = vertical.getheight();
		int r, g, b = 0;
		for (int x = 1; x <= width; x++)
		{
			for (int y = 1; y <= height; y++)
			{
				r = png.read(x, y, 1);
				g = png.read(x, y, 2);
				b = png.read(x, y, 3);
				vertical.plot(x, height - y, r, g, b);
			}
		}
		vertical.pngwriter_rename("vertical.png");
		vertical.write_png();

		pictureBoxVertical->Image = Image::FromFile("vertical.png");
		pictureBoxVertical->SizeMode = PictureBoxSizeMode::Zoom;
	}
	private: System::Void onClickRecolour(System::Object^ sender, System::EventArgs^ e)
	{
		if (openFileDialogPNG->FileName == "Open PNG file")
		{
			MessageBox::Show("Please load a PNG file first.");
			return;
		}
		const int width = recolour.getwidth();
		const int height = recolour.getheight();
		int r, g, b = 0;
		for (int x = 1; x <= width; x++)
		{
			for (int y = 1; y <= height; y++)
			{
				r = png.read(x, y, 1);
				g = png.read(x, y, 2);
				b = png.read(x, y, 3);

				if (g > b) {
					b = g;
				}
				else
				{
					g = b;
				}

				if (g > r) {
					r = g;
				}
				recolour.plot(x, y, r, g, b);


			}
		}

		recolour.pngwriter_rename("recolour.png");
		recolour.write_png();

		pictureBoxRecolour->Image = Image::FromFile("recolour.png");
		pictureBoxRecolour->SizeMode = PictureBoxSizeMode::Zoom;
	}
	private: System::Void onClickAbout(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Name: Daniel Clarke \n"
			"ID: 400015764\n"
			"Version Number: 1.1\n"
			"Course: COMP3420 Computer Graphics\n", "About", MessageBoxButtons::OK);
	}
private: System::Void deleteImages(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
	remove("original.png");
	remove("horizontal.png");
	remove("vertical.png");
	remove("recolour.png");
}
};

}
