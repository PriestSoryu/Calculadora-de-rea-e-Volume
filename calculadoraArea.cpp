#include <iostream>
#include <cmath>
#include <iomanip>

const double PI = 3.141592653589793;

void calculateAreaMenu();
void handleCircleArea();
void handleRectangleArea();
void handleTrapezeArea();
void calculateVolumeMenu();
void handleSphereVolume();
void handleCylinderVolume();
void handleParallelepipedVolume();
void setDecimalPlaces();

short readOption();

bool handleMainMenu();
bool handleMenuArea();
bool handleMenuVolume();
bool isInputValid();

double calculateArea(double radius);
double calculateArea(double base, double height);
double calculateArea(double shortBase, double longerBase, double height);
double readValue();
double calculateVolume(double radius);
double calculateVolume(double radius, double height);
double calculateVolume(double length, double width, double height);

int main()
{
	do 
	{
		std::cout << "Menu Principal\n";
		std::cout << "1. Calcular area 2D\n";
		std::cout << "2. Calcular volume 3D\n";
		std::cout << "3. Configurar casas decimais\n";
		std::cout << "4. Sair\n";
	}
	while (handleMainMenu());

	return 0;
}

short readOption()
{
	short option; 

	while (true)
	{
		std::cout << "Digite a opcao: ";
		std::cin >> option;

		if (isInputValid())
		{
			return option;
		}
	}
}

double readValue()
{
	double value;

	while (true)
	{
		std::cout << "Digite um valor: ";
		std::cin >> value;

		if (isInputValid())
		{
			if (value >= 0)
				return value;
			else
				std::cout << "O valor nao pode ser negativo!\n";
		}
	}
}

bool isInputValid()
{
	if (std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(1000, '\n');
		std::cout << "Digite uma opcao valida!\n";
		
		return false;
	}
	std::cin.ignore(1000, '\n');
	return true;
}

bool handleMainMenu()
{
	switch (readOption())
	{
	case 1:
		calculateAreaMenu();
		return true;
	case 2:
		calculateVolumeMenu();
		return true;
	case 3:
		setDecimalPlaces();
		return true;
	case 4:
		return false;
	default:
		std::cout << "Essa opcao nao existe. Tente novamente!\n\n";
		return true;
	}
}

bool handleMenuArea()
{
	switch (readOption())
	{
	case 1:
		handleCircleArea();
		return true;
	case 2:
		handleRectangleArea();
		return true;
	case 3:
		handleTrapezeArea();
		return true;
	case 4:
		system("cls");
		return false;
	default:
		std::cout << "Essa opcao nao existe. Tente novamente!\n\n";
		return true;
	}
}

bool handleMenuVolume()
{
	switch (readOption())
	{
	case 1:
		handleSphereVolume();
		return true;
	case 2:
		handleCylinderVolume();
		return true;
	case 3:
		handleParallelepipedVolume();
		return true;
	case 4:
		system("cls");
		return false;
	default:
		std::cout << "Essa opcao nao existe. Tente novamente!\n\n";
		return true;
	}
}

void calculateAreaMenu()
{
	do
	{
		std::cout << "Menu de Calcular Area\n";
		std::cout << "1. Circulo\n";
		std::cout << "2. Retangulo\n";
		std::cout << "3. Trapezio\n";
		std::cout << "4. Voltar ao menu\n";
	} while (handleMenuArea());
}

void calculateVolumeMenu()
{
	do
	{
		std::cout << "Menu de Calcular Volume\n";
		std::cout << "1. Esfera\n";
		std::cout << "2. Cilindro\n";
		std::cout << "3. Paralelepipedo\n";
		std::cout << "4. Voltar ao menu\n";
	} while (handleMenuVolume());
}

void setDecimalPlaces()
{
	int value;

	std::cout << "Configurar quantidade de casas decimais\n";
	value = readValue();

	std::cout << std::fixed << std::setprecision(value);
}

void handleSphereVolume()
{
	system("cls");
	double radius;

	std::cout << "Calcular volume da esfera\n\n";
	std::cout << "Raio\n\n\n";
	radius = readValue();

	std::cout << "O volume da esfera e: " << calculateVolume(radius) << "\n\n";
}

void handleCylinderVolume()
{
	system("cls");
	double radius, height;

	std::cout << "Calcular volume do cilindro\n\n";
	std::cout << "Raio\nAltura\n\n";
	radius = readValue();
	height = readValue();

	std::cout << "O volume do cilindro e: " << calculateVolume(radius, height) << "\n\n";
}

void handleParallelepipedVolume()
{
	system("cls");
	double length, width, height;

	std::cout << "Calcular volume do paralelepipedo\n\n";
	std::cout << "Comprimento\nLargura\nAltura\n\n";
	length = readValue();
	width = readValue();
	height = readValue();

	std::cout << "O volume do paralelepipedo e: " << calculateVolume(length, width, height) << "\n\n";
}

void handleCircleArea()
{
	system("cls");
	double radius;

	std::cout << "Calcular area do circulo\n\n";
	std::cout << "Raio\n\n";
	radius = readValue();

	std::cout << "A area do circulo e: " << calculateArea(radius) << "\n\n";
}

void handleRectangleArea()
{
	system("cls");
	double base, height;

	std::cout << "Calcular area do retangulo\n\n";
	std::cout << "Base\nAltura\n \n\n";
	base = readValue();
	height = readValue();

	std::cout << "A area do retangulo e: " << calculateArea(base, height) << "\n\n";
}

void handleTrapezeArea()
{
	system("cls");
	double shortBase, longerBase, height;

	std::cout << "Calcular area do trapezio\n\n";
	std::cout << "Base menor\nBase maior\nAltura\n \n";
	shortBase = readValue();
	longerBase = readValue();
	height = readValue();

	std::cout << "A area do trapezio e: " << calculateArea(shortBase, longerBase, height) << "\n\n";
}

double calculateArea(double radius)
{
	return PI * pow(radius, 2);
}

double calculateArea(double base, double height)
{
	return base * height;
}

double calculateArea(double shortBase, double longerBase, double height)
{
	return (shortBase + longerBase) * height / 2;
}

double calculateVolume(double radius)
{
	return (4 * PI * pow(radius, 3)) / 3;
}

double calculateVolume(double radius, double height)
{
	return PI * pow(radius, 2) * height;
}

double calculateVolume(double length, double width, double height)
{
	return length * width * height;
}