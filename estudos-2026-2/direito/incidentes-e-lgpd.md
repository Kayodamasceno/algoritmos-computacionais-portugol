# Incidentes de segurança e LGPD

Disciplina: Direito e Segurança Digital — Prof. Paulo Nunes  
Estudo de portfólio — 2026.2

## 1. Cenário ConectaCampus

No caso fictício da plataforma acadêmica, uma conta de ex-funcionário continuou ativa após o desligamento. O enunciado descreve acesso indevido, cópia de cadastros, apagamento de registros e exposição de uma amostra de dados. A auditoria já havia identificado falhas de controle de acesso.

| Problema | Consequência possível | Evidência a preservar |
| --- | --- | --- |
| Conta não revogada | Acesso sem autorização legítima | Registro de desligamento e logs de autenticação |
| Coleta excessiva e perfilamento | Uso de dados incompatível com a finalidade acadêmica | Versões dos termos, registros de consentimento e contratos |
| Falta de MFA e logs incompletos | Maior risco e dificuldade de investigação | Configuração de acessos e registros disponíveis |
| Comunicação insuficiente | Titulares sem informação para se proteger | Histórico dos avisos e análise de risco |

Uma senha válida demonstra que a autenticação funcionou, mas não significa que a pessoa tenha autorização legítima. A responsabilidade de cada empresa ou profissional precisa ser analisada conforme suas atribuições e as evidências.

## 2. Comparação com WebCommerce Brasil

O segundo cenário didático apresenta uma empresa que demorou a aplicar atualizações críticas em uma aplicação PHP. Segundo o enunciado, houve comprometimento de informações de clientes. A execução remota de código (RCE) é relevante porque pode permitir que um invasor execute comandos em um sistema vulnerável. Este estudo trata a narrativa como hipótese acadêmica, sem confirmar a existência das CVEs ou as notícias mencionadas no material.

Em ambos os casos, falhas conhecidas não foram tratadas a tempo. A prevenção depende de inventário de sistemas, responsáveis definidos, correções prioritárias e monitoramento. A existência de uma falha não prova automaticamente negligência ou responsabilidade: é necessário avaliar o contexto, o dever de cuidado e o nexo com o dano.

## 3. Relação com a LGPD

- Art. 6º: finalidade, necessidade, transparência, segurança, prevenção e prestação de contas são princípios pertinentes à coleta excessiva, à proteção insuficiente e à comunicação.
- Art. 46: exige medidas de segurança técnicas e administrativas aptas a proteger os dados pessoais.
- Art. 48: incidentes que possam causar risco ou dano relevante aos titulares devem ser comunicados pelo controlador à ANPD e aos titulares. A Resolução CD/ANPD nº 15/2024 estabelece, em regra, três dias úteis, observadas as condições e exceções aplicáveis.
- Arts. 42 a 45: eventual reparação depende dos pressupostos legais e da análise das condutas, danos e responsabilidades.

## 4. Plano de resposta

| Período | Medidas propostas |
| --- | --- |
| Imediato | Conter o incidente, revogar acessos, preservar logs, identificar dados afetados e avaliar necessidade de comunicação |
| Até 30 dias | Corrigir vulnerabilidades, revisar permissões, adotar MFA, revisar coleta e contratos |
| Até 90 dias | Melhorar alertas, estabelecer rotina de atualizações, testar backups e treinar a equipe |

## Conclusão

Segurança não é apenas instalar ferramentas. A organização precisa manter processos para evitar falhas previsíveis e demonstrar como respondeu ao incidente. A prevenção técnica e a proteção dos dados devem funcionar juntas.

## Referências

- Paulo Nunes. Exercício de revisão NP1 — Estudos de Casos, caso ConectaCampus, pp. 2–6.
- Trabalho prático — Duplas, cenário WebCommerce Brasil e atividade bônus, pp. 1–5.
- [LGPD — Lei nº 13.709/2018](https://planalto.gov.br/ccivil_03/_ato2015-2018/2018/lei/l13709compilado.htm).
- [ANPD — Comunicação de incidente de segurança](https://www.gov.br/anpd/pt-br/canais_atendimento/agente-de-tratamento/comunicado-de-incidente-de-seguranca-cis).

Análise acadêmica de cenários fornecidos em aula, não parecer jurídico profissional.
