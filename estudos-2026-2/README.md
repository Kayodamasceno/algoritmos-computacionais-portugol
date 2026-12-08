# Estudos do segundo semestre — 2026.2

Kayo Cézar Machado Lourenço Souza Damasceno  
Engenharia de Software — UniAteneu  
Professor: Paulo Nunes

Seleção de cinco estudos baseados nas listas e aulas das disciplinas de Algoritmos Computacionais e Direito e Segurança Digital. Esta pasta é um recorte de portfólio, não a entrega integral das listas.

## Algoritmos Computacionais

| Exercício | Linguagem | Conteúdo |
| --- | --- | --- |
| [Fatorial](algoritmos/fatorial.cpp) | C++17 | Laço for e acumulador |
| [Janela de maior soma](algoritmos/janela_maior_soma.cpp) | C++17 | Vetores e atualização de somas |
| [Controle financeiro](algoritmos/controle_financeiro.por) | Portugol | Menu, condições e repetição |

### Como executar

Compile cada arquivo C++ separadamente no Code::Blocks ou no terminal:

```bash
g++ -std=c++17 algoritmos/fatorial.cpp -o fatorial
g++ -std=c++17 algoritmos/janela_maior_soma.cpp -o janela
```

Execute o programa correspondente (no Linux, por exemplo, ./fatorial ou ./janela). Para o controle financeiro, abra o arquivo .por no Portugol Studio.

### Validação

- Fatorial: 6 testes executados em g++ (0, 5, 20, -1, 21 e entrada não numérica).
- Janela: 45 testes executados em g++, incluindo o exemplo da lista, valores negativos, tamanho mínimo, janela completa, entrada máxima e 40 casos aleatórios comparados com soma direta.
- Controle financeiro: exemplos de conferência manual no comentário do código; execução no Portugol Studio ainda não realizada.

## Direito e Segurança Digital

- [Incidentes de segurança e LGPD](direito/incidentes-e-lgpd.md): dois cenários didáticos, medidas de prevenção e responsabilidades.
- [Prova digital e cadeia de custódia](direito/prova-digital.md): análise do caso do notebook do financeiro.

Os casos são estudos acadêmicos, sem dados pessoais reais. As fontes são identificadas em cada arquivo. Os PDFs originais do professor não são reproduzidos aqui.
