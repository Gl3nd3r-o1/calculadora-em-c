#include <stdio.h>

char c = 's';

void sum(){
    float a, b;
    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);
    printf("Resultado: %g + %g = %g\n", a, b, a+b);
}

void sub(){
    float a, b;
    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);
    printf("Resultado: %g - %g = %g\n", a, b, a-b);
}

void mult(){
    float a, b;
    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);
    printf("Resultado: %g * %g = %g\n", a, b, a*b);
}

void divi(){
    float a, b;
    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);
    if(b == 0){
        printf("Erro: Divisao por zero nao eh permitida.\n");
        return;
    }
    printf("Resultado: %g / %g = %g\n", a, b, a/b);
}

void desp(){
    printf("Obrigado por usar a calculadora! Ate a proxima.\n");
    c = 'n';
}

void ask(){
    printf("Deseja realizar outra operacao? (s/n): ");
    scanf(" %c", &c);
    
    while(c != 's' && c != 'n' && c != 'S' && c != 'N'){
        printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
        scanf(" %c", &c);
    }
    
    if(c == 'n' || c == 'N'){
        desp();
    }
}

int main() {
    
    while(c == 's' || c == 'S'){
        printf("===============================\n   Calculadora Simples\n===============================\nSelecione uma operacao:\n1. Adicao\n2. Subtracao\n3. Multiplicacao\n4. Divisao\n5. Sair\nOpcao: ");
        
        int p;
        while(1){
            if(scanf("%d", &p) == 0){
                printf("Resposta invalida, digite uma das 5 opcoes: ");
                while(getchar() != '\n');
            }
            else{
                char t = getchar();
                
                if(t == '\n'){
                    if(p >= 1 && p <= 5){
                        break;
                    }
                    else{
                        printf("Resposta invalida, digite uma das 5 opcoes: ");
                    }
                }
                else{
                    printf("Resposta invalida, digite uma das 5 opcoes: ");
                while(getchar() != '\n');
                }
            }
        }
        
        switch(p){
            case 1:
                sum();
                break;
            case 2:
                sub();
                break;
            case 3:
                mult();
                break;
            case 4:
                divi();
                break;
            case 5:
                desp();
                return 0;
        }
        
        ask();
    }
    return 0;
}