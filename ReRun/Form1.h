#pragma once

#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "Shell32.lib")

#include <Windows.h>
#include <ShlObj.h>
#include <vcclr.h>
#include <iostream>
#include <cstdlib>

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;
	using namespace System::Runtime::InteropServices;  // Für Marshal

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			this->BackColor = Color::FromArgb(0, 21, 44);
			this->textBox1->DragEnter += gcnew DragEventHandler(this, &Form1::textBox_DragEnter);
			this->textBox1->DragDrop += gcnew DragEventHandler(this, &Form1::textBox_DragDrop);
		}

	protected:
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ bCopy;
	private: System::Windows::Forms::Button^ bPaste;
	private: System::Windows::Forms::TextBox^ textBox3_debug;
	private: System::Windows::Forms::Button^ bLinks;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox4_ShowFileName;
	private: System::Windows::Forms::Button^ bOpenDirZiel;
	private: System::Windows::Forms::Button^ bRename;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::PictureBox^ pictureBox1_Rahmen;
	private: System::Windows::Forms::Label^ label5;

	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->bCopy = (gcnew System::Windows::Forms::Button());
			   this->bPaste = (gcnew System::Windows::Forms::Button());
			   this->textBox3_debug = (gcnew System::Windows::Forms::TextBox());
			   this->bLinks = (gcnew System::Windows::Forms::Button());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->label3 = (gcnew System::Windows::Forms::Label());
			   this->textBox4_ShowFileName = (gcnew System::Windows::Forms::TextBox());
			   this->bOpenDirZiel = (gcnew System::Windows::Forms::Button());
			   this->bRename = (gcnew System::Windows::Forms::Button());
			   this->label4 = (gcnew System::Windows::Forms::Label());
			   this->pictureBox1_Rahmen = (gcnew System::Windows::Forms::PictureBox());
			   this->label5 = (gcnew System::Windows::Forms::Label());
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1_Rahmen))->BeginInit();
			   this->SuspendLayout();

			   // --- TextBox1 ---
			   this->textBox1->AllowDrop = true;
			   this->textBox1->Location = System::Drawing::Point(12, 70);
			   this->textBox1->Multiline = true;
			   this->textBox1->Name = L"textBox1";
			   this->textBox1->Size = System::Drawing::Size(1082, 471);
			   this->textBox1->TabIndex = 0;
			   this->textBox1->TextChanged += gcnew System::EventHandler(this, &Form1::textBox1_TextChanged);

			   // --- TextBox2 ---
			   this->textBox2->Location = System::Drawing::Point(21, 38);
			   this->textBox2->Name = L"textBox2";
			   this->textBox2->Size = System::Drawing::Size(323, 20);
			   this->textBox2->TabIndex = 1;
			   this->textBox2->Text = L"C:\\A_Dossiers de destination";
			   this->textBox2->TextChanged += gcnew System::EventHandler(this, &Form1::textBox2_TextChanged);

			   // --- Label1 ---
			   this->label1->AutoSize = true;
			   this->label1->BackColor = System::Drawing::SystemColors::ScrollBar;
			   this->label1->Location = System::Drawing::Point(18, 19);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(165, 13);
			   this->label1->TabIndex = 2;
			   this->label1->Text = L"désignation du lien copier/couper";
			   this->label1->Click += gcnew System::EventHandler(this, &Form1::label1_Click);

			   // --- Buttons & Labels ---
			   this->bCopy->Location = System::Drawing::Point(367, 19);
			   this->bCopy->Name = L"bCopy";
			   this->bCopy->Size = System::Drawing::Size(109, 39);
			   this->bCopy->TabIndex = 3;
			   this->bCopy->Text = L"Copy";
			   this->bCopy->UseVisualStyleBackColor = true;
			   this->bCopy->Click += gcnew System::EventHandler(this, &Form1::bCopy_Click);

			   this->bPaste->Location = System::Drawing::Point(1325, 20);
			   this->bPaste->Name = L"bPaste";
			   this->bPaste->Size = System::Drawing::Size(129, 39);
			   this->bPaste->TabIndex = 4;
			   this->bPaste->Text = L"Paste";
			   this->bPaste->UseVisualStyleBackColor = true;
			   this->bPaste->Click += gcnew System::EventHandler(this, &Form1::bPaste_Click);

			   this->textBox3_debug->Location = System::Drawing::Point(12, 576);
			   this->textBox3_debug->Multiline = true;
			   this->textBox3_debug->Name = L"textBox3_debug";
			   this->textBox3_debug->Size = System::Drawing::Size(1476, 57);
			   this->textBox3_debug->TabIndex = 5;
			   this->textBox3_debug->TextChanged += gcnew System::EventHandler(this, &Form1::textBox3_debug_TextChanged);

			   this->bLinks->Location = System::Drawing::Point(492, 19);
			   this->bLinks->Name = L"bLinks";
			   this->bLinks->Size = System::Drawing::Size(129, 39);
			   this->bLinks->TabIndex = 6;
			   this->bLinks->Text = L"create raccourci/link";
			   this->bLinks->UseVisualStyleBackColor = true;
			   this->bLinks->Click += gcnew System::EventHandler(this, &Form1::bLinks_Click);

			   this->label2->AutoSize = true;
			   this->label2->BackColor = System::Drawing::SystemColors::Window;
			   this->label2->Location = System::Drawing::Point(1376, 647);
			   this->label2->Name = L"label2";
			   this->label2->Size = System::Drawing::Size(112, 13);
			   this->label2->TabIndex = 7;
			   this->label2->Text = L"Mirco Kappel, INS CM";

			   this->label3->AutoSize = true;
			   this->label3->BackColor = System::Drawing::SystemColors::ScrollBar;
			   this->label3->Location = System::Drawing::Point(9, 560);
			   this->label3->Name = L"label3";
			   this->label3->Size = System::Drawing::Size(82, 13);
			   this->label3->TabIndex = 8;
			   this->label3->Text = L"Debug Terminal";

			   this->textBox4_ShowFileName->Location = System::Drawing::Point(1109, 70);
			   this->textBox4_ShowFileName->Multiline = true;
			   this->textBox4_ShowFileName->Name = L"textBox4_ShowFileName";
			   this->textBox4_ShowFileName->Size = System::Drawing::Size(379, 471);
			   this->textBox4_ShowFileName->TabIndex = 9;
			   this->textBox4_ShowFileName->TextChanged += gcnew System::EventHandler(this, &Form1::textBox4_ShowFileName_TextChanged);

			   this->bOpenDirZiel->Location = System::Drawing::Point(269, 9);
			   this->bOpenDirZiel->Name = L"bOpenDirZiel";
			   this->bOpenDirZiel->Size = System::Drawing::Size(75, 23);
			   this->bOpenDirZiel->TabIndex = 10;
			   this->bOpenDirZiel->Text = L"Open";
			   this->bOpenDirZiel->UseVisualStyleBackColor = true;
			   this->bOpenDirZiel->Click += gcnew System::EventHandler(this, &Form1::bOpenDirZiel_Click);

			   this->bRename->Location = System::Drawing::Point(653, 19);
			   this->bRename->Name = L"bRename";
			   this->bRename->Size = System::Drawing::Size(109, 39);
			   this->bRename->TabIndex = 11;
			   this->bRename->Text = L"Rename / Renommer";
			   this->bRename->UseVisualStyleBackColor = true;
			   this->bRename->Click += gcnew System::EventHandler(this, &Form1::bRename_Click);

			   this->label4->AutoSize = true;
			   this->label4->BackColor = System::Drawing::SystemColors::ScrollBar;
			   this->label4->Location = System::Drawing::Point(537, 544);
			   this->label4->Name = L"label4";
			   this->label4->Size = System::Drawing::Size(142, 13);
			   this->label4->TabIndex = 12;
			   this->label4->Text = L"Faites glisser des fichiers ici !";

			   this->pictureBox1_Rahmen->BackColor = System::Drawing::SystemColors::ButtonFace;
			   this->pictureBox1_Rahmen->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			   this->pictureBox1_Rahmen->Location = System::Drawing::Point(12, 4);
			   this->pictureBox1_Rahmen->Name = L"pictureBox1_Rahmen";
			   this->pictureBox1_Rahmen->Size = System::Drawing::Size(625, 60);
			   this->pictureBox1_Rahmen->TabIndex = 13;
			   this->pictureBox1_Rahmen->TabStop = false;

			   this->label5->AutoSize = true;
			   this->label5->BackColor = System::Drawing::SystemColors::ScrollBar;
			   this->label5->Location = System::Drawing::Point(1136, 544);
			   this->label5->Name = L"label5";
			   this->label5->Size = System::Drawing::Size(162, 13);
			   this->label5->TabIndex = 14;
			   this->label5->Text = L"Fichier, le nom peut être modifié !";

			   // --- Form ---
			   this->AllowDrop = true;
			   this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->ClientSize = System::Drawing::Size(1500, 669);
			   this->Controls->Add(this->label5);
			   this->Controls->Add(this->label4);
			   this->Controls->Add(this->bRename);
			   this->Controls->Add(this->bOpenDirZiel);
			   this->Controls->Add(this->textBox4_ShowFileName);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->label2);
			   this->Controls->Add(this->bLinks);
			   this->Controls->Add(this->textBox3_debug);
			   this->Controls->Add(this->bPaste);
			   this->Controls->Add(this->bCopy);
			   this->Controls->Add(this->label1);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->pictureBox1_Rahmen);
			   this->Name = L"Form1";
			   this->Text = L"Fichiers DragDrop List Manager";

			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1_Rahmen))->EndInit();
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

		   ///////////////// Drag & Drop /////////////////////////
	private: void textBox_DragEnter(Object^ sender, DragEventArgs^ e)
	{
		if (e->Data->GetDataPresent(DataFormats::FileDrop))
			e->Effect = DragDropEffects::Copy;
		else
			e->Effect = DragDropEffects::None;
	}

	private: void textBox_DragDrop(Object^ sender, DragEventArgs^ e)
	{
		if (e->Data->GetDataPresent(DataFormats::FileDrop))
		{
			array<String^>^ files = safe_cast<array<String^>^>(e->Data->GetData(DataFormats::FileDrop));
			for (int i = 0; i < files->Length; i++)
			{
				this->textBox1->AppendText(files[i] + Environment::NewLine);
				this->textBox4_ShowFileName->AppendText(Path::GetFileName(files[i]) + Environment::NewLine);
			}
		}
	}

		   ///////////////// Buttons /////////////////////////
	private: System::Void bOpenDirZiel_Click(System::Object^ sender, System::EventArgs^ e)
	{
		CreateFolderIfNotExists();
		String^ folderPathManaged = this->textBox2->Text;
		pin_ptr<const wchar_t> folderPath = PtrToStringChars(folderPathManaged);
		ShellExecute(NULL, L"open", folderPath, NULL, NULL, SW_SHOWDEFAULT);
	}

	private: System::Void bRename_Click(System::Object^ sender, System::EventArgs^ e)
	{
		cli::array<String^>^ lines_oldFilePath = this->textBox1->Lines;
		cli::array<String^>^ lines_File = this->textBox4_ShowFileName->Lines;
		String^ lines_newFile;

		for (int i = 0; i < lines_oldFilePath->Length - 1; i++)
		{
			lines_newFile = Path::GetDirectoryName(lines_oldFilePath[i]) + "\\" + lines_File[i];
			File::Move(lines_oldFilePath[i], lines_newFile);
			this->textBox3_debug->Text += lines_newFile + "\r\n";	//Debug
			lines_newFile = "";
		}
	}

	private: System::Void bCopy_Click(System::Object^ sender, System::EventArgs^ e)
	{
		CreateFolderIfNotExists();
		cli::array<String^>^ lines_path = this->textBox1->Lines;
		cli::array<String^>^ lines_File = this->textBox4_ShowFileName->Lines;
		String^ destFile;

		for (int i = 0; i < lines_File->Length - 1; i++)
		{
			destFile = this->textBox2->Text + "\\" + lines_File[i];
			File::Copy(lines_path[i], destFile, true);
			this->textBox3_debug->Text += destFile + "\r\n";	//debugFenster
		}
	}

	private: System::Void bPaste_Click(System::Object^ sender, System::EventArgs^ e)
	{
		// Funktion noch leer
	}

	private: System::Void bLinks_Click(System::Object^ sender, System::EventArgs^ e)
	{
		CreateFolderIfNotExists();
		cli::array<String^>^ lines_path = this->textBox1->Lines;
		cli::array<String^>^ lines_File = this->textBox4_ShowFileName->Lines;
		String^ destFile;
		String^ sourceFile;

		for (int i = 0; i < lines_File->Length - 1; i++)
		{
			destFile = this->textBox2->Text;
			if (destFile->Length == 3) destFile = destFile->Substring(0, destFile->Length - 1);
			destFile = destFile + "\\" + lines_File[i] + ".lnk";
			sourceFile = lines_path[i];
			CreateShortcut(sourceFile, destFile);
			this->textBox3_debug->Text += destFile + "\r\n";
		}
	}

		   ///////////////// Hilfsfunktionen /////////////////////////
	public: System::Void CreateFolderIfNotExists()
	{
		String^ folderPath = this->textBox2->Text;
		if (!System::IO::Directory::Exists(folderPath))
		{
			System::IO::Directory::CreateDirectory(folderPath);
		}
	}

	private: void CreateShortcut(String^ targetPath, String^ shortcutPath)
	{
		HRESULT hRes = CoInitialize(NULL);
		if (SUCCEEDED(hRes))
		{
			IShellLinkW* pShellLink = NULL;
			hRes = CoCreateInstance(CLSID_ShellLink, NULL, CLSCTX_INPROC_SERVER, IID_IShellLinkW, (void**)&pShellLink);
			if (SUCCEEDED(hRes))
			{
				IntPtr targetPathPtr = Marshal::StringToHGlobalUni(targetPath);
				pShellLink->SetPath(static_cast<LPCWSTR>(targetPathPtr.ToPointer()));
				pShellLink->SetDescription(L"Dies ist eine Beispiel-Verknüpfung");

				IPersistFile* pPersistFile = NULL;
				hRes = pShellLink->QueryInterface(IID_IPersistFile, (void**)&pPersistFile);
				if (SUCCEEDED(hRes))
				{
					IntPtr shortcutPathPtr = Marshal::StringToHGlobalUni(shortcutPath);
					pPersistFile->Save(static_cast<LPCWSTR>(shortcutPathPtr.ToPointer()), TRUE);
					pPersistFile->Release();
					Marshal::FreeHGlobal(targetPathPtr);
					Marshal::FreeHGlobal(shortcutPathPtr);
				}
				pShellLink->Release();
			}
			CoUninitialize();
		}
	}

		   // Event Handler leer
	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void textBox3_debug_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void textBox4_ShowFileName_TextChanged(System::Object^ sender, System::EventArgs^ e) {}

	};
}