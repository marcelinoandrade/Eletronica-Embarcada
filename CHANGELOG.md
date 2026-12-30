# Changelog — Material dos Estudantes (`eletronica-embarcada`)

## V1.0 — Preparação da primeira edição didática (2027, consolidada em 2026-12-29)

*Nota: este registro documenta a preparação e a harmonização da versão V1.0. O PDF da edição já está em `livro/Livro_Eletrônica_Embarcada.pdf`. O repositório público da turma está em <https://github.com/marcelinoandrade/Eletronica-Embarcada>.*

- Alinhamento integral da documentação do repositório à primeira edição didática (V1.0 — 2027) do livro *Eletrônica Embarcada — Projeto de Sistemas Embarcados com RISC-V e ESP32-C3* (autor: Marcelino Monteiro de Andrade, UnB/FCTE, disciplina FGA0308).
- Sincronização da documentação dos experimentos (`experimentos/README.md` e `EE-EXP01` a `EE-IOT`): quatro evidências obrigatórias nos Projetos 1 a 4 (código-fonte compilável, log da demonstração, fotografia da montagem e demonstração presencial), uniformização das regras de captura de log e reconexão USB, atualização das remissões de figuras/tabelas do `EE-EXP01` e identificação explícita de `EE-EXP01-log-referencia.txt` como exemplo real parcial.
- Atualização integral de `experimentos/EE-IOT/README.md` conforme o Capítulo 9 definitivo: arquitetura modular obrigatória (`BSP`/`APP`/`UI`/`NET`), Wi-Fi (SoftAP ou STA), servidor HTTP embarcado com API JSON e página local sem internet, requisitos R1 a R6, cinco pontos de controle semanais, teto de gasto adicional de R$ 150, repositório Git compartilhado como entregável cumulativo/final, ensaios de autonomia (*boot offline* e perda/recuperação) e desafio complementar.
- Separação dos materiais históricos da árvore pública (arquivados no acervo histórico docente): `experimentos/EE-EXP04/supervisor.py`, `material-complementar/CODIGOS/EE-EXP04-UNIDADE-CENTRAL/` e `simuladores/anteriores-2026-12-22/`.
- Preparação dos arquivos de governança e licenciamento da V1.0 (`LICENSE.md`, `licencas/MIT.txt`, `licencas/CC-BY-NC-ND-4.0.md`, `CITATION.cff` e revisão de `.gitignore`).
- O livro em PDF, o plano de ensino, os manuais, os slides e os quatro simuladores RISC-V adotam CC BY-NC-ND 4.0. Os exemplos em C e Assembly e os esqueletos dos projetos mantêm a licença MIT.
- O PDF da primeira edição didática está em `livro/Livro_Eletrônica_Embarcada.pdf` (V1.0 — 2027, 206 páginas, compilação de 29 de dezembro de 2026). A pasta `slides/` permanece reservada; as apresentações de aula ainda não foram incluídas.
- O plano de ensino do semestre 01/2027 está na raiz deste repositório, em `Plano_de_Ensino.pdf` (3 páginas, compilação de 29 de dezembro de 2026), com a faixa institucional da FCTE centralizada no topo e o endereço do GitHub da disciplina.
