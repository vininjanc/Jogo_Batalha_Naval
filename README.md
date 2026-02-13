# 🚢 Batalha Naval - Projeto Final (Três Níveis)

> **Disciplina:** Introdução à Programação (Ciências da Computação)
> **Autor:** Vinícius Silva
> **Contexto:** Desafio "Oceanic Games"

Este repositório contém a implementação completa de um jogo de Batalha Naval em linguagem C. O projeto foi desenvolvido em três etapas evolutivas (Novato, Aventureiro e Mestre), com foco no domínio de **Matrizes**, **Loops Aninhados** e **Lógica de Sobreposição de Áreas**.

---

## 🚀 Evolução do Projeto

O desenvolvimento seguiu uma curva de aprendizado progressiva:

### 1️⃣ Nível Novato: A Fundação
- **Estrutura de Dados:** Criação do tabuleiro base utilizando uma matriz bidimensional `10x10`.
- **Lógica Básica:** Posicionamento estático de navios na **Horizontal** (linha fixa, colunas variando) e **Vertical** (coluna fixa, linhas variando).
- **Visualização:** Exibição do tabuleiro no console com coordenadas numéricas e alfabéticas.

### 2️⃣ Nível Aventureiro: Complexidade Diagonal
- **Novos Desafios:** Implementação de navios posicionados na **Diagonal** (onde linha e coluna variam simultaneamente).
- **Validação:** Lógica para garantir que os navios ocupem as posições corretas sem sobreposição inicial.
- **Refinamento Visual:** Melhoria na formatação da saída para garantir alinhamento perfeito entre cabeçalhos e grid.

### 3️⃣ Nível Mestre: Habilidades Especiais (Atual)
A etapa final introduziu a lógica de **Áreas de Efeito (AOE)**, simulando habilidades especiais que atingem múltiplas casas.
- **Matrizes de Máscara:** Criação dinâmica de matrizes `5x5` representando formas geométricas (**Cone, Cruz, Octaedro**).
- **Lógica de Sobreposição:** Algoritmo que aplica a matriz da habilidade sobre o tabuleiro principal.
- **Cálculo de Coordenadas:** Uso de fórmulas relativas (`Origem + Deslocamento`) para calcular onde cada ponto da habilidade cai no tabuleiro.
- **Segurança:** Implementação de verificação de bordas para evitar erros de memória (*Segmentation Fault*) caso a habilidade saia do mapa.

---

## 🛠️ Tecnologias e Conceitos

- **Linguagem:** C (Padrão ANSI)
- **Compilador:** GCC
- **Conceitos Chave:**
    - Matrizes Bidimensionais (`int tabuleiro[10][10]`)
    - Loops Aninhados (`for` dentro de `for`)
    - Algoritmos de Geometria
    - Manipulação de fluxo e condicionais (`if/else`)

---

## 💻 Como Compilar e Executar

Para rodar o jogo no seu computador, você precisará de um compilador C (como GCC).

### 1. Compilando o código
Abra o terminal na pasta do projeto e digite:

```bash
gcc batalha_naval.c -o batalha_naval
```

### 2. Executando o jogo
Após compilar, inicie o programa:

**No Windows:**
```bash
./batalha_naval.exe
```

**No Linux/Mac:**
```bash
./batalha_naval
```

---

## 📝 Exemplo de Saída (Log Visual)

O tabuleiro exibe números para representar diferentes elementos:
*   **0**: Água
*   **3**: Navio
*   **5**: Área afetada por Habilidade Especial

```text
 > TABULEIRO DE BATALHA NAVAL - NIVEL MESTRE <
   Legenda: 0=Agua, 3=Navio, 5=Habilidade

    A  B  C  D  E  F  G  H  I  J
 1  0  0  5  0  0  0  0  0  0  0 
 2  0  5  5  5  0  0  0  0  0  0 
 3  5  5  5  5  5  0  0  0  0  0 
 4  0  0  3  3  3  0  0  0  0  0 
 ...
```

---

<div align="center">
  <h3>🌊 Missão Cumprida!</h3>
  <p>Desenvolvido por <strong>Vinícius Silva</strong>.</p>
  <p><em>"Tudo quanto fizerdes, fazei-o de todo o coração, como ao Senhor, e não aos homens." (Colossenses 3:23)</em></p>
</div>
```