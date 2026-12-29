# Manual — compilação, gravação e log

Este manual parte do ambiente ESP-IDF já instalado. Instalação, compilação, gravação e monitoramento são etapas distintas.

## 1. Ambiente já instalado

Na estação de referência (Raspberry Pi 4 de 8 GB, Raspberry Pi OS de 64 bits):

```text
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
. $HOME/esp/esp-idf/export.sh
```

Confira com `idf.py --version`. O resultado esperado é `ESP-IDF v5.2.2`.

## 2. Compilação

Entre no diretório do projeto, por exemplo `material-complementar/CODIGOS/EE-PRAT01-HELLO-WORLD`:

```text
idf.py set-target esp32c3
idf.py build
```

`sdkconfig.defaults` fixa o alvo `esp32c3` e a flash de 4 MB (a Prática 2 e os Projetos 2 a 4 também fixam `CONFIG_FREERTOS_HZ=1000`). O arquivo `sdkconfig` é gerado na primeira configuração; se precisar reaplicar alterações de `sdkconfig.defaults`, apague `sdkconfig` e execute novamente `idf.py set-target esp32c3`. A pasta `build/` não se edita e não se versiona.

No VS Code: *Set Target*, depois *Build*.

## 3. Gravação

```text
idf.py -p PORTA flash
```

`PORTA` é o dispositivo serial enumerado pelo sistema (na Raspberry Pi 4: `/dev/ttyACM0`). Cabos que conduzem apenas alimentação não enumeram porta serial.

Na ESP32-C3 Super Mini, se a gravação não entrar automaticamente no bootloader: segure BOOT, toque RESET e solte BOOT.

No VS Code: *Flash*.

## 4. Monitoramento

No mesmo terminal:

```text
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
idf.py -p PORTA monitor
```

Ou, para gravar e abrir o monitor em sequência:

```text
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
idf.py -p PORTA flash monitor
```

Saia com `Ctrl+]`. Sem UTF-8, o monitor pode falhar com `UnicodeEncodeError` ao imprimir caracteres acentuados ou o travessão de `Hello World — Eletrônica Embarcada` (ocorre quando `locale charmap` indica `ISO-8859-1`).

No VS Code: *Monitor*.

## 5. Log dos experimentos (`EE-EXP01` a `EE-EXP04`)

O log integra as quatro evidências obrigatórias dos Projetos 1 a 4 (código-fonte compilável, log da demonstração, fotografia da montagem e demonstração presencial com explicação técnica). A captura deve começar **antes do `RESET`**, preservando as mensagens de inicialização do ESP-IDF, o cabeçalho de identificação do firmware e o evento `INIT` como primeiro evento do protocolo experimental da aplicação.

1. Abrir o monitor (`idf.py -p PORTA monitor`).
2. No monitor do ESP-IDF, pressionar `Ctrl+T` e em seguida `Ctrl+L` para iniciar a gravação em arquivo.
3. Reiniciar a placa pelo botão `RESET`.
4. Executar o protocolo experimental da demonstração.
5. Encerrar a gravação com `Ctrl+T`, `Ctrl+L` (ou fechar o monitor).
6. Copiar o arquivo para `EE-EXP0N-log.txt`, preservando integralmente as linhas medidas originais e eventuais eventos adicionais da sessão.

### Desconexão da interface USB durante `RESET`

Quando o acionamento de `RESET` provocar desconexão da interface USB Serial/JTAG e interromper a captura, admite-se retomar o registro e identificar ordenadamente os segmentos gerados, preservando os arquivos originais. No `EE-EXP03`, admite-se a ausência de um novo evento `INIT` após `RESET` caso a reconexão ocorra depois da transmissão desse evento, desde que a identificação inicial e a continuidade experimental permaneçam verificáveis.

### Alternativa no Raspberry Pi OS (`tee`)

Quando o atalho `Ctrl+T`, `Ctrl+L` não anunciar o arquivo de gravação:

```text
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
idf.py -p PORTA monitor | tee EE-EXP01-log.txt
```

Reinicie a placa após o banner inicial do monitor e encerre com `Ctrl+C`, substituindo o nome do arquivo pelo projeto correspondente. Os critérios completos de conferência constam no Apêndice B.4 do livro.

As práticas introdutórias (`EE-PRAT01` e `EE-PRAT02`) não exigem entrega de arquivo de log, utilizando o mesmo monitor para inspeção em aula.
