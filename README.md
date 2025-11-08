# Batalha Naval - Nível Aventureiro

## 📋 Descrição do Projeto

Este projeto implementa a segunda fase do jogo Batalha Naval em linguagem C, desenvolvido como parte do desafio proposto pela Oceanic Games. Neste nível aventureiro, o jogo evolui para incluir navios posicionados diagonalmente, além dos tradicionais navios horizontais e verticais.

## 🎯 Objetivos do Nível Aventureiro

- Criar um tabuleiro 10x10 para representar o campo de batalha
- Posicionar **quatro navios** no tabuleiro:
  - 2 navios em posições tradicionais (horizontal/vertical)
  - 2 navios em posições diagonais
- Exibir o tabuleiro completo com todos os navios posicionados
- Garantir que não haja sobreposição entre navios

## 🚢 Configuração dos Navios

Todos os navios têm **tamanho fixo de 3 posições** e são representados pelo valor `3` no tabuleiro:

### Navio 1 - Diagonal Descendente
- **Posição inicial:** [1][1]
- **Direção:** Diagonal (↘)
- **Ocupação:** [1][1], [2][2], [3][3]

### Navio 2 - Diagonal Ascendente
- **Posição inicial:** [1][8]
- **Direção:** Diagonal (↙)
- **Ocupação:** [1][8], [2][7], [3][6]

### Navio 3 - Vertical
- **Posição inicial:** [1][0]
- **Direção:** Vertical (↓)
- **Ocupação:** [1][0], [2][0], [3][0]

### Navio 4 - Horizontal
- **Posição inicial:** [6][4]
- **Direção:** Horizontal (→)
- **Ocupação:** [6][4], [6][5], [6][6]

## 🎮 Como Funciona

### Representação do Tabuleiro

- **Água (0):** Áreas vazias do tabuleiro
- **Navio (3):** Posições ocupadas por navios

### Estrutura do Código

1. **Inicialização:** Matriz 10x10 preenchida com zeros (água)
2. **Posicionamento:** Loops que colocam navios nas posições especificadas
3. **Visualização:** Sistema de exibição com coordenadas (letras A-J e números 1-10)

## 💻 Como Compilar e Executar

```bash
# Compilar o programa
gcc batalha_naval_aventureiro.c -o batalha_naval

# Executar o programa
./batalha_naval
```

## 📊 Exemplo de Saída

```
    A  B  C  D  E  F  G  H  I  J  
 1  3  3  0  0  0  0  0  0  3  0  
 2  3  0  3  0  0  0  0  3  0  0  
 3  3  0  0  3  0  0  3  0  0  0  
 4  0  0  0  0  0  0  0  0  0  0  
 5  0  0  0  0  0  0  0  0  0  0  
 6  0  0  0  0  3  3  3  0  0  0  
 7  0  0  0  0  0  0  0  0  0  0  
 8  0  0  0  0  0  0  0  0  0  0  
 9  0  0  0  0  0  0  0  0  0  0  
10  0  0  0  0  0  0  0  0  0  0  
```

## 🔧 Tecnologias Utilizadas

- **Linguagem:** C
- **Estruturas de Dados:** Matrizes bidimensionais (arrays 2D)
- **Técnicas:** Loops aninhados, manipulação de índices

## ✅ Requisitos Atendidos

### Funcionais
- ✅ Matriz 10x10 para representar o tabuleiro
- ✅ Posicionamento de 4 navios (2 diagonais + 2 tradicionais)
- ✅ Validação de limites do tabuleiro
- ✅ Garantia de não sobreposição
- ✅ Exibição completa do tabuleiro

### Não Funcionais
- ✅ Código bem documentado com comentários
- ✅ Nomes de variáveis descritivos
- ✅ Indentação consistente
- ✅ Performance eficiente

## 📚 Conceitos Aplicados

- Declaração e inicialização de matrizes bidimensionais
- Loops `for` aninhados para percorrer linhas e colunas
- Manipulação de índices para posicionamento diagonal
- Formatação de saída com `printf`
- Arrays de strings para representar coordenadas

## 🎓 Próximos Passos

Este código serve como base para o **Nível Mestre**, onde serão implementadas:
- Habilidades especiais (Cone, Cruz, Octaedro)
- Áreas de efeito complexas
- Condicionais avançadas dentro de loops

## 👨‍💻 Autor

Desenvolvido por [Abrahão Braga](https://www.linkedin.com/in/abrahao-braga/) como parte do projeto educacional da Estácio para aprendizado de programação em C.

## 📄 Licença

Este projeto é parte de um exercício educacional e está disponível para fins de aprendizado.

---

**Nota:** Este projeto faz parte de uma série de três níveis (Novato, Aventureiro e Mestre) para o desenvolvimento progressivo de um jogo Batalha Naval em C.