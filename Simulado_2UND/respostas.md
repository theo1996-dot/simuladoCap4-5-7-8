# Simulado – 2ª Unidade – PIF (Respostas das questões de múltipla escolha)

| Questão | Alternativa | Justificativa |
|---|---|---|
| 01 | **b) Y e, em seguida, Z.** | O `else` se associa ao `if` mais próximo (`if (b > 5)`). Como `a > 5` é verdadeiro e `b > 5` é falso, imprime `Y`; depois `Z` é impresso sempre. |
| 02 | **c) 5** | `op = 2` entra no `case 2` (`t = 2`) e, sem `break`, cai no `case 3` (`t = 5`), onde há `break`. |
| 05 | **d) 3 7** | Os parâmetros são passados por valor: `troca` altera apenas cópias, então `x` e `y` não mudam. |
| 06 | **a) 10** | f(4) = 4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1) = 4 + 3 + 2 + 1 = 10. |
| 10 | **c) 15** | m[0][2] + m[1][1] + m[2][0] = 3 + 5 + 7 = 15. |
| 11 | **b) 9 PROVA2026** | `strcat` concatena "2026" ao final de "PROVA"; `strlen` não conta o `'\0'`: 5 + 4 = 9. |
| 16 | **c) 1 9** | A atribuição `b = a` copia a estrutura inteira; alterar `b.x` não afeta `a.x`. |
| 17 | **d) 8** | O tamanho de uma união é o do seu maior membro: `char[8]` e `double` ocupam 8 bytes. |
