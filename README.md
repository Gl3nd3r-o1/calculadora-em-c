# Calculadora Simples em C
Calculadora de terminal interativa desenvolvida na linguagem C para realizar operações matemáticas básicas.

## O que o programa faz
- Operações com números inteiros e decimais de adição, subtração, multiplicação e divisão.
- Exibe uma mensagem de erro caso ocorra divisão por zero.
- Valida as entradas do menu para evitar falhas caso o usuário digite letras ou opções inválidas.
- Permite realizar várias operações seguidas sem precisar reiniciar o programa.

## Como executar 
1. Em um compilador de C, abra o arquivo `calculator.c`.
2. Clique em compilar/executar para abrir o programa no terminal.

## Como usar
1. Ao abrir o programa, será exibido o seguinte menu:
   - `1` - Adição
   - `2` - Subtração
   - `3` - Multiplicação
   - `4` - Divisão
   - `5` - Sair
2. Digite o número da opção que queira usar (de `1` a `5`) e pressione *Enter*.
3. Se escolher uma opção de `1` a `4`, indique o primeiro número, pressione *Enter* e indique o segundo número.
4. Logo em seguida, aparecerá o resultado na tela no seguinte formato: `Resultado: (primeiro número)(operação escolhida)(segundo número)=(resultado)`.
5. Após o resultado, o programa perguntará se deseja realizar outra operação. Se sim, digite `s` e o menu de operações será apresentado novamente, se não, digite `n` e o programa mostrará uma mensagem de despedida, encerrando o programa.
