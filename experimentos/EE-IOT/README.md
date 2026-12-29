# EE-IOT — Projeto Integrador (Prova de Conceito de Produto IoT)

Capítulo 9. Equipe de quatro estudantes. Duração: cinco semanas. Especificação aberta: cada equipe identifica um problema, concebe um produto e demonstra sua viabilidade técnica em um protótipo físico funcional (não há solução-modelo fechada neste repositório).

## Especificação consolidada

- **Plataforma e ambiente:** ESP32-C3 Super Mini, ESP-IDF v5.2.2 e FreeRTOS.
- **Arquitetura modular obrigatória:** separação entre `BSP`, `APP`, `UI` e `NET` (`net/`), com compartilhamento do estado entre `APP` e `NET` por estrutura de dados em C protegida por sincronização e serialização JSON sob responsabilidade do módulo `NET`.
- **Conectividade e interface:** Wi-Fi em modo **SoftAP ou STA** (ao menos um modo obrigatório), com **servidor HTTP embarcado**, **API JSON documentada** (`GET /api/estado` ou rota equivalente) e **página web local autossuficiente** (funcionamento sem internet nem servidor externo).
- **Recursos opcionais:** portal cativo, comandos `POST`, MQTT, Node-RED, InfluxDB, Grafana e aprendizado de máquina embarcado (devem justificar-se pelo problema e por ensaios, quando adotados).
- **Gasto adicional máximo:** R$ 150 por equipe (teto econômico, sem obrigação de gasto).

## Requisitos mínimos (Capítulo 9)

- **R1 — Plataforma e instrumentação:** utilizar a ESP32-C3 Super Mini, ler ao menos uma grandeza ou estado físico, processar a informação na placa e gerar atuação ou sinalização local observável (em baixa tensão; proibido chaveamento direto de 127 V ou 220 V).
- **R2 — Organização do firmware:** desenvolver em ESP-IDF e FreeRTOS separando `BSP`, `APP`, `UI` e `NET`, justificando tarefas, prioridades e sincronização entre controle local e rede.
- **R3 — Conectividade Wi-Fi e servidor HTTP local:** implementar ao menos um modo Wi-Fi (SoftAP ou STA) e hospedar na placa um servidor HTTP expondo API JSON documentada e página web local autossuficiente, sem internet nem servidor externo.
- **R4 — Supervisão e integridade da informação:** exibir na página local a identificação do dispositivo, os valores ou estados monitorados (com unidades de medida quando aplicáveis) e o estado da atuação, diferenciando leitura atual de perda de comunicação (`seq` ou `t_ms` + *timeout*).
- **R5 — Autonomia e recuperação:** manter a função local útil e segura tanto na inicialização sem cliente ou rede (*boot offline*) quanto após fechar o painel ou perder o enlace Wi-Fi, retomando a supervisão quando o acesso voltar.
- **R6 — Prova de conceito:** montar um protótipo físico funcional, executar ensaios verificando os requisitos comuns e próprios (incluindo *boot offline* e perda/recuperação de acesso) e demonstrar o sistema integrado.

## Cinco pontos de controle semanais e entregas

1. **Semana 1 — Concepção:** *pitch* de 3 minutos (problema, público, proposta de valor, funções essenciais, viabilidade e papéis).
2. **Semana 2 — Especificação:** disponibilização do **repositório Git compartilhado** (GitHub, GitLab ou equivalente, acessível à equipe e ao professor; visibilidade pública facultativa), arquitetura `BSP`/`APP`/`UI`/`NET`, esquemático, contrato JSON, lista de materiais/orçamento, requisitos próprios e ensaios previstos.
3. **Semana 3 — Implementação:** demonstração dos subsistemas funcionais (hardware, lógica local e módulo `NET` com Wi-Fi e HTTP básicos).
4. **Semana 4 — Integração e validação:** protótipo integrado e evidências dos ensaios (funcionamento local, *boot offline* e perda/recuperação).
5. **Semana 5 — Conclusão:** demonstração presencial, arguição individual e entrega final consolidada no repositório Git.

O **repositório Git compartilhado** constitui o entregável cumulativo e final do projeto (sem relatórios semanais isolados), reunindo `README.md`, arquitetura/esquemático/contrato JSON, código-fonte compilável e registros sucintos dos ensaios e limitações. Credenciais reais de acesso (senhas Wi-Fi, tokens, chaves) não podem constar no repositório (`main/net/identidade.h` permanece apenas com placeholders). Vídeo curto de síntese ou pôster seguem o plano de ensino. O desafio de *jitter* e *buffer* circular em `/api/historico` ao final do Capítulo 9 tem caráter complementar e não é obrigatório.

## Estado do esqueleto

Este esqueleto compilou em 25 de dezembro de 2026 na estação Raspberry Pi 4 (8 GB) com ESP-IDF v5.2.2, alvo `esp32c3` (`ee_iot.bin` = `0x2a080` bytes). Ele fornece apenas a estrutura inicial de pastas e ainda não implementa nem valida a pilha Wi-Fi e o servidor HTTP.
