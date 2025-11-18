#include <iostream>
#include <bitset>

// ---- Declarações (prototypes) ----
int soma(int a, int b);
bool ehPar(int n);
unsigned int ligaFlag(unsigned int flags, int bit);
unsigned int desligaFlag(unsigned int flags, int bit);
bool temFlag(unsigned int flags, int bit);
void mostrarMenu();

// ---- Função principal ----
int main()
{
    unsigned int flags = 0; // 00000000
    int opcao = -1;

    while (opcao != 0)
    {
        mostrarMenu();
        std::cin >> opcao;

        if (!std::cin)
        {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }

        switch (opcao)
        {
        case 1:
        {
            int x, y;
            std::cout << "Digite dois numeros para somar: ";
            std::cin >> x >> y;
            int resultado = soma(x, y);
            std::cout << "Soma = " << resultado << "\n\n";
            break;
        }
        case 2:
        {
            int n;
            std::cout << "Digite um numero: ";
            std::cin >> n;
            if (ehPar(n))
            {
                std::cout << n << " eh par\n\n";
            }
            else
            {
                std::cout << n << " eh impar\n\n";
            }
            break;
        }
        case 3:
        {
            int bit;
            std::cout << "Qual bit deseja LIGAR (0 a 7)? ";
            std::cin >> bit;
            flags = ligaFlag(flags, bit);
            std::cout << "Flags: " << std::bitset<8>(flags) << "\n\n";
            break;
        }
        case 4:
        {
            int bit;
            std::cout << "Qual bit deseja DESLIGAR (0 a 7)? ";
            std::cin >> bit;
            flags = desligaFlag(flags, bit);
            std::cout << "Flags: " << std::bitset<8>(flags) << "\n\n";
            break;
        }
        case 5:
        {
            int bit;
            std::cout << "Qual bit deseja VERIFICAR (0 a 7)? ";
            std::cin >> bit;
            bool ligado = temFlag(flags, bit);
            std::cout << "Bit " << bit << (ligado ? " LIGADO" : " DESLIGADO") << "\n";
            std::cout << "Flags: " << std::bitset<8>(flags) << "\n\n";
            break;
        }
        case 0:
            std::cout << "Saindo...\n";
            break;
        default:
            std::cout << "Opcao invalida.\n\n";
            break;
        }
    }

    return 0;
}

// ---- Definições das funções ----

void mostrarMenu()
{
    std::cout << "==== MENU (Functions + Bitwise) ====\n";
    std::cout << "1 - Somar dois numeros\n";
    std::cout << "2 - Verificar se numero eh par\n";
    std::cout << "3 - Ligar bit (flag)\n";
    std::cout << "4 - Desligar bit (flag)\n";
    std::cout << "5 - Verificar bit (flag)\n";
    std::cout << "0 - Sair\n";
    std::cout << "Escolha: ";
}

int soma(int a, int b)
{
    return a + b;
}

bool ehPar(int n)
{
    return (n % 2) == 0;
}

unsigned int ligaFlag(unsigned int flags, int bit)
{
    return flags | (1u << bit);
}

unsigned int desligaFlag(unsigned int flags, int bit)
{
    return flags & ~(1u << bit);
}

bool temFlag(unsigned int flags, int bit)
{
    return (flags & (1u << bit)) != 0;
}
