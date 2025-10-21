#include <stdio.h>
#include <stdlib.h>

int imprimir_menu(){
    int op;
    printf("===============================\n");
    printf("   Calculadora Simples\n");
    printf("===============================\n");
    printf("Selecione uma operação:\n");
    printf("1. Adição\n");
    printf("2. Subtração\n");
    printf("3. Multiplicação\n");
    printf("4. Divisão\n");
    printf("5. Sair\n");
    printf("Opção: ");
    scanf("%d", &op);
    while(getchar() != '\n');
    return op;
}

int main(){
    int loop = 0, instr;
    char C;
    while(loop == 0){
        int a, b;
        instr = imprimir_menu();
        if(instr == 1){ // Adicao
            printf("Digite o primeiro numero: ");
            scanf("%d", &a);
            printf("Digite o segundo numero: ");
            scanf("%d", &b);
            printf("Resultado: %d + %d = %d\n", a, b, a+b);
        } else if(instr == 2){ // Subtracao
            printf("Digite o primeiro numero: ");
            scanf("%d", &a);
            printf("Digite o segundo numero: ");
            scanf("%d", &b);
            printf("Resultado: %d - %d = %d\n", a, b, a-b);
        } else if(instr == 3){ // Multiplicacao
            printf("Digite o primeiro numero: ");
            scanf("%d", &a);
            printf("Digite o segundo numero: ");
            scanf("%d", &b);
            printf("Resultado: %d * %d = %d\n", a, b, a*b);
        } else if(instr == 4){ // Divisao
            printf("Digite o primeiro numero: ");
            scanf("%d", &a);
            printf("Digite o segundo numero: ");
            scanf("%d", &b);
            if(b == 0){
                printf("Erro: Divisao por zero nao e permitida.\n");
            } else{
                printf("Resultado: %d / %d = %d\n", a, b, a/b);
            }
        } else if(instr == 5){ // Sair
            printf("Obrigado por usar a calculadora! Ate a proxima.\n");
            loop = 1;
            continue;
        } else{ // Inválido
            printf("Opcao invalida! Tente novamente.\n");
            continue;
        }
        printf("Deseja realizar outra operacao? (s/n): ");
        while(getchar() != '\n');
        scanf("%c", &C);
        while(C != 'S' && C != 's' && C != 'N' && C != 'n'){
            printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
            printf("Deseja realizar outra operacao? (s/n): ");
            while(getchar() != '\n');
            scanf("%c", &C);
        }
        if(C == 'n' || C == 'N'){
            printf("Obrigado por usar a calculadora! Ate a proxima.\n");
            loop = 1;
        }
    }

    return 0;
}