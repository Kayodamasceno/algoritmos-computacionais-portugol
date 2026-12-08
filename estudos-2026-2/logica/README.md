# Lógica para Computação — revisão complementar

Material complementar ao tutorial do professor Paulo Nunes. O caderno contém 25 novos exercícios e um gabarito do tutorial anterior. As respostas abaixo correspondem aos 25 enunciados disponíveis, com explicações próprias; não reproduzem o gabarito adicional sem os respectivos enunciados. A data e a etapa NP não são identificadas no PDF.

## 1–5 — Noções de lógica

1. Premissas: máquinas ligadas à rede institucional recebem IP; LAB-07 está ligada a essa rede. Conclusão: LAB-07 recebe IP.
2. Forma: p → q, p, logo q (modus ponens). A forma é válida, mas compilar não garante que os requisitos ou cálculos estejam corretos. Um programa que soma quando deveria subtrair pode compilar.
3. Premissa geral: média de pelo menos 7 e frequência de pelo menos 75% aprovam o aluno. Premissa particular: um aluno teve média 8 e frequência 80%. Conclusão: aprovado.
4. Um servidor indisponível não implica defeito no banco de dados. Uma falha de rede ou um serviço web parado também explicam o problema.
5. Premissas: arquivos criptografados adequadamente exigem a chave correta; relatorio.dat foi criptografado adequadamente (condição necessária para aplicar a regra). Conclusão: a recuperação pelo mecanismo previsto exige a chave correta.

## 6–10 — Proposições

6. a) proposição verdadeira; b) ordem, não proposição; c) sentença aberta; d) proposição verdadeira; e) pergunta, não proposição.
7. p: autenticado; q: administrador; r: manutenção. a) não autenticado; b) autenticado e administrador; c) administrador ou manutenção; d) autenticado e sem manutenção.
8. p: entregou projeto; q: apresentou; r: senha válida; s: biometria; t: servidor ativo; u: manutenção. a) p ∧ q; b) r ∨ s; c) t ∧ ¬u.
9. x é uma variável livre: x = 7 torna a igualdade verdadeira; x = 0 a torna falsa.
10. p: matriculado; q: inscrição ativa; r: entregou atividade. Composta: p ∧ q ∧ r.

## 11–15 — Conectivos

11. p: conexão; q: serviço disponível. ¬p: sem conexão; p ∧ q: ambos; p ∨ q: ao menos um; p → q: conexão implica disponibilidade; p ↔ q: ambos têm o mesmo valor lógico.
12. p: credenciais válidas; q: conta bloqueada. Acesso = p ∧ ¬q.
13. p: compra acima de R$ 300; q: cliente premium. Frete grátis = p ∨ q. Vale se uma ou ambas as condições forem verdadeiras.
14. p: frequência abaixo de 75%; q: reprovação por frequência. p → q; p é antecedente, q é consequente.
15. p: cartão corresponde; q: porta abre. p ↔ q é verdadeiro quando ambos são V ou ambos F.

## 16–20 — Tabelas-verdade

### 16 — p ∧ ¬q

| p | q | ¬q | Resultado |
|---|---|---|---|
| V | V | F | F |
| V | F | V | V |
| F | V | F | F |
| F | F | V | F |

### 17 — (p ∨ q) → q

| p | q | p ∨ q | Resultado |
|---|---|---|---|
| V | V | V | V |
| V | F | V | F |
| F | V | V | V |
| F | F | F | V |

### 18 — (p → q) ∧ (q → p)

| p | q | p → q | q → p | Resultado | p ↔ q |
|---|---|---|---|---|---|
| V | V | V | V | V | V |
| V | F | F | V | F | F |
| F | V | V | F | F | F |
| F | F | V | V | V | V |

As colunas finais coincidem; as expressões são equivalentes.

### 19 — (p ∧ q) ∨ (p ∧ ¬q)

| p | q | ¬q | p ∧ q | p ∧ ¬q | Resultado |
|---|---|---|---|---|---|
| V | V | F | V | F | V |
| V | F | V | F | V | V |
| F | V | F | F | F | F |
| F | F | V | F | F | F |

Contingência, equivalente a p.

### 20 — p ∧ (q ∨ r)

| p | q | r | q ∨ r | Resultado |
|---|---|---|---|---|
| V | V | V | V | V |
| V | V | F | V | V |
| V | F | V | V | V |
| V | F | F | F | F |
| F | V | V | V | F |
| F | V | F | V | F |
| F | F | V | V | F |
| F | F | F | F | F |

## 21–25 — Fluxo e lógica

**21.** p: média >= 7; q: frequência >= 75. Condição p ∧ q.

```text
SE media >= 7 E frequencia >= 75 ENTAO
  escreva "Aprovado"
SENAO
  escreva "Reprovado"
FIMSE
```

**22.** p: estoque; q: pagamento aprovado; r: crédito suficiente. Condição p ∧ (q ∨ r).

```text
SE estoque E (pagamento OU credito) ENTAO
  escreva "Compra autorizada"
SENAO
  escreva "Compra não autorizada"
FIMSE
```

**23.** Faixas: 0 <= idade < 18; 18 <= idade < 60; idade >= 60.

```text
LEIA idade
SE idade < 0 ENTAO
  escreva "Idade invalida"
SENAO SE idade < 18 ENTAO
  escreva "Menor de idade"
SENAO SE idade < 60 ENTAO
  escreva "Adulta"
SENAO
  escreva "Idosa"
FIMSE
```

**24.** O laço repete quando senha != senhaCorreta; termina quando ambas são iguais.

```text
LEIA senha
ENQUANTO senha != senhaCorreta FACA
  LEIA senha
FIMENQUANTO
```

**25.** p: matriculado; q: horário de aula; r: autorização especial; s: suspenso. Condição p ∧ (q ∨ r) ∧ ¬s.

```text
SE matriculado E (horarioAula OU autorizacaoEspecial) E NAO suspenso ENTAO
  escreva "Acesso permitido"
SENAO
  escreva "Acesso negado"
FIMSE
```

O losango de decisão contém toda a condição, com ramo Sim para permitir acesso e Não para negar. Os dois ramos seguem para o fim.
