#include <iostream>
#include <bitset>

int main()
{
    unsigned int a = 5; // 00000101 em binário
    unsigned int b = 3; // 00000011 em binário

    std::cout << "a = " << a << " (" << std::bitset<8>(a) << ")\n";
    std::cout << "b = " << b << " (" << std::bitset<8>(b) << ")\n\n";

    // AND (&)
    unsigned int andResult = a & b;
    std::cout << "a & b  = " << andResult
              << " (" << std::bitset<8>(andResult) << ")\n";

    // OR (|)
    unsigned int orResult = a | b;
    std::cout << "a | b  = " << orResult
              << " (" << std::bitset<8>(orResult) << ")\n";

    // XOR (^)
    unsigned int xorResult = a ^ b;
    std::cout << "a ^ b  = " << xorResult
              << " (" << std::bitset<8>(xorResult) << ")\n";

    // NOT (~) – pega cada bit e inverte
    unsigned int notA = ~a;
    std::cout << "~a     = " << notA
              << " (" << std::bitset<8>(notA) << ")\n\n";

    // Shift para a esquerda (<<) – multiplica por 2 a cada shift
    unsigned int leftShift = a << 1;
    std::cout << "a << 1 = " << leftShift
              << " (" << std::bitset<8>(leftShift) << ")\n";

    // Shift para a direita (>>) – divide por 2 a cada shift (inteiro)
    unsigned int rightShift = a >> 1;
    std::cout << "a >> 1 = " << rightShift
              << " (" << std::bitset<8>(rightShift) << ")\n\n";

    // Exemplo prático: flags de permissões
    const unsigned char READ = 1 << 0;    // 00000001
    const unsigned char WRITE = 1 << 1;   // 00000010
    const unsigned char EXECUTE = 1 << 2; // 00000100

    unsigned char permissions = 0; // 00000000 (sem permissão)

    // Ativando bits (OR)
    permissions |= READ;  // liga bit de leitura
    permissions |= WRITE; // liga bit de escrita

    std::cout << "Permissoes (READ | WRITE): "
              << std::bitset<8>(permissions) << "\n";

    // Testando se um bit está ligado (AND)
    if (permissions & READ)
    {
        std::cout << "Tem permissao de leitura\n";
    }

    if (permissions & EXECUTE)
    {
        std::cout << "Tem permissao de execucao\n";
    }
    else
    {
        std::cout << "NAO tem permissao de execucao\n";
    }

    // Desligando um bit (AND com NOT)
    permissions &= ~WRITE; // desliga o bit de escrita

    std::cout << "Permissoes apos remover WRITE: "
              << std::bitset<8>(permissions) << "\n";

    return 0;
}
// Este programa demonstra o uso de operadores bit a bit em C++17.