# God of War Collection PSP

## Português (Brasil)

God of War Collection PSP • V8 1.0.4 • EXCLUSIVO VULKAN

Requer Linux AArch64, GPU com Vulkan e driver com saída de vídeo compatível. A SDL3 vem integrada ao port. O seletor e os jogos usam exclusivamente Vulkan. Aparelhos com apenas OpenGL ES não são compatíveis. O port funciona com ou sem compositor de janelas, conforme a ROM, e acompanha a rotação do painel informada pelo sistema. Sem driver Vulkan na ROM, aparece um aviso na tela. A abertura e o NXExtract usam o vídeo do firmware.

ROMS
Vulkan confirmado: ArchR e dArkOS4Clone de kernel 5.10 no R36S, Rocknix no H700 e NextOS 5.2 no Aquário. Sem Vulkan, e por isso sem o port: ArkOS e dArkOS de kernel 4.4 e Knulli de kernel 4.9. No dArkOS4Clone use a versão 1.0.2 ou mais nova do port.

NOVIDADES DA 1.0.4
A resolução interna ganhou 1x (480×272) e 1,5x (720×408), além de 2x, 3x e 4x. As duas novas aliviam a placa de vídeo e o calor em aparelho de tela 640×480.

NOVIDADES DA 1.0.3
Os discos ficam com o nome que você quiser. O preparo leva segundos. Um jogo só já abre a coleção. O painel de opções e o seletor falam português, inglês e espanhol, e o painel escolhe o idioma do jogo. “Efeitos e luz: Completos” deixou de travar o Ghost of Sparta. SELECT + START fecha também durante um carregamento. No seletor, A e B abrem o jogo. A pergunta de confirmação ao salvar é respondida sozinha.

MENU DE CONFIGURAÇÕES
Durante a partida, segure SELECT e aperte R1. No DualShock 4, segure SHARE e aperte R1. No teclado, use F1. O jogo fica pausado enquanto o painel estiver aberto.

Use cima e baixo para navegar, esquerda e direita para ajustar. Cruz (B no R36S) confirma. Círculo (A no R36S) ou START fecha o painel. As mudanças ficam salvas. O limite de FPS, o contador e o idioma do painel mudam na hora. Nas opções com asterisco, salve a partida antes de escolher “Reabrir e aplicar”, pois isso reinicia o jogo.

O padrão é tela cheia, resolução interna 2x (960×544) e Vsync x2 (30 FPS). Em “Resolução interna”, 1,5x (720×408) já cobre a tela de 640×480 com imagem nítida e 1x (480×272) é a resolução do PSP, mais leve e mais suave; 3x e 4x são para aparelhos fortes. A troca vale ao reabrir o jogo. Em “Vsync (limite)”, escolha x1 para 60, x2 para 30 ou x3 para 20 FPS. Uma opção já salva tem prioridade. O desempenho depende da cena e do aparelho. Em aparelho que esquenta e perde velocidade, mantenha x2 e os efeitos simples. “Mostrar FPS” liga o contador. Use “Original” para manter a proporção do PSP.

“Idioma do jogo” oferece English, Français e Español, os idiomas dos discos americanos. Um disco traduzido que só tem um idioma continua nele. “Idioma deste menu” troca entre Português, English e Español. Na primeira abertura o painel segue o idioma do sistema.

INSTALAÇÃO
Instale o ZIP pelo PortMaster. Copie o disco de cada jogo, em ISO ou CHD, para ports/gow-psp-collection/gamedata/. O nome do arquivo é livre e o disco pode ficar numa pasta dentro de gamedata/. O port reconhece cada jogo pelo conteúdo.

Chains of Olympus • EUA • UCUS98653 • versão 1.00
Ghost of Sparta • EUA • UCUS98737 • versão 2.00

Pode misturar ISO e CHD. Use CHD de PSP com setores de 2048 bytes. CSO, ZIP, 7z e RAR não são lidos: descompacte para ISO. Mantenha só uma versão de cada jogo. Com um jogo só, o outro aparece como “Disco não encontrado” e entra quando você copiar o disco. As duas ISOs ocupam cerca de 3,4 GB. Reserve mais 300 MB para o port, preparo e saves.

Use suas cópias originais ou traduções, inclusive PT-BR e inglês, que mantenham o código e a estrutura dessas bases. O preparo não exige um SHA específico do disco ou do executável. Verifica os dados dos jogos e a estrutura do EBOOT. Outras bases e traduções que mudem o código podem ser incompatíveis.

Abra God of War Collection PSP em Ports. Na primeira abertura o NXExtract prepara os jogos em poucos segundos. Mantenha os discos na pasta para jogar. As próximas aberturas reutilizam o preparo. Quem vem da 1.0.1 ou da 1.0.2 instala por cima: saves, opções e discos continuam valendo, com os nomes antigos ou novos.

CONTROLES E SAVES
Escolha o jogo com esquerda ou direita e confirme com A ou B (Cruz ou Círculo). Na partida, no R36S, B é Cruz, Y é Quadrado (ataque principal), A é Círculo e X é Triângulo.

Para trocar de jogo, salve a partida e abra as opções com SELECT + R1. Aperte o direcional para cima uma vez e confirme “Voltar à coleção” com Cruz.

SELECT + START encerra a coleção e volta ao sistema, tanto na partida quanto no seletor. No DualShock 4, use SHARE + OPTIONS.

Salve nos pontos de save do próprio jogo. Para remapear, consulte CONTROLS.txt e edite NEXTOSCONTROLLERS.gptk. As partidas ficam em save/coo/ e save/gos/. As opções ficam em save/opcoes.txt e NEXTOSSETTINGS.txt.

Se algo não abrir, envie o arquivo log.txt da pasta do port.

## English

God of War Collection PSP • V8 1.0.4 • VULKAN ONLY

Requires AArch64 Linux, a Vulkan GPU and a driver with a compatible display surface. SDL3 is included. The selector and games require Vulkan. OpenGL ES alone is insufficient. The port runs with or without a window compositor, depending on the firmware, and follows the panel rotation reported by the system. A notice is shown when the firmware has no Vulkan driver. The opening and NXExtract use the firmware video environment.

FIRMWARE
Vulkan confirmed: ArchR and dArkOS4Clone with kernel 5.10 on the R36S, Rocknix on the H700 and NextOS 5.2 on the Aquário. No Vulkan, so no port: ArkOS and dArkOS with kernel 4.4 and Knulli with kernel 4.9. On dArkOS4Clone use version 1.0.2 of the port or newer.

NEW IN 1.0.4
The internal resolution gained 1x (480×272) and 1.5x (720×408), next to 2x, 3x and 4x. The two new ones ease the load on the graphics chip and the heat on devices with a 640×480 screen.

NEW IN 1.0.3
Discs keep any file name you like. Preparation takes seconds. One game alone opens the collection. The settings panel and the selector speak Portuguese, English and Spanish, and the panel chooses the language of the game. “Effects and lighting: Full” no longer freezes Ghost of Sparta. SELECT + START also closes during a load. In the selector, A and B both open the game. The confirmation asked when saving is answered automatically.

SETTINGS MENU
During play, hold SELECT and press R1. On DualShock 4, hold SHARE and press R1. On a keyboard, use F1. The game pauses while the menu is open.

Use Up and Down to navigate, Left and Right to change a setting. Cross (B on R36S) confirms. Circle (A on R36S) or START closes the panel. Changes are saved. The frame limit, the FPS counter and the language of the panel apply immediately. For settings marked with an asterisk, save your progress before choosing “Reopen and apply”, which restarts the game.

Defaults are fullscreen, 2x internal resolution (960×544) and Vsync x2 (30 FPS). Under “Internal resolution”, 1.5x (720×408) already covers a 640×480 screen with a sharp picture and 1x (480×272) is the PSP resolution, lighter and softer; 3x and 4x are for strong devices. The change applies when the game reopens. Under “Vsync (limit)”, select x1 for 60, x2 for 30 or x3 for 20 FPS. Saved choices take precedence. Performance varies by scene and device. On a device that heats up and slows down, keep x2 and simple effects. “Show FPS” turns the counter on. Select “Original” for the PSP aspect ratio.

“Game language” offers English, Français and Español, the languages of the American discs. A translated disc with a single language stays in it. “Language of this menu” switches between Português, English and Español. On first launch the panel follows the system language.

INSTALLATION
Install the ZIP through PortMaster. Copy the disc of each game, as ISO or CHD, to ports/gow-psp-collection/gamedata/. Any file name works, and the disc may sit in a folder inside gamedata/. The port recognises each game by its contents.

Chains of Olympus • USA • UCUS98653 • version 1.00
Ghost of Sparta • USA • UCUS98737 • version 2.00

You can mix ISO and CHD. Use PSP CHD files with 2048-byte sectors. CSO, ZIP, 7z and RAR are not read: unpack them to ISO. Keep just one copy of each title. With one game only, the other shows “Disc not found” and appears once you copy its disc. Both ISOs take about 3.4 GB. Allow another 300 MB for the port, preparation and saves.

Use your original games or translations, including Brazilian Portuguese and English, that retain the code and layout of these editions. No specific disc or executable SHA is required. The tool checks game files and the EBOOT layout. Other editions and patches that change code may be incompatible.

Open God of War Collection PSP in Ports. On first launch, NXExtract prepares the games in a few seconds. Keep the discs in place during play. Future launches reuse the prepared data. Coming from 1.0.1 or 1.0.2, install over it: saves, settings and discs remain valid, under the old names or new ones.

CONTROLS AND SAVES
Choose a title with Left or Right and press A or B (Cross or Circle). During play, on R36S, B is Cross, Y is Square (main attack), A is Circle and X is Triangle.

To switch games, open settings with SELECT + R1 and choose “Back to the collection”. From the first row, press Up once and confirm with Cross. Save your progress before leaving.

SELECT + START exits the collection and returns to the system from either a game or the selector. On DualShock 4, use SHARE + OPTIONS.

Save at the game's own save points. For remapping, see CONTROLS.txt and edit NEXTOSCONTROLLERS.gptk. Saves are in save/coo/ and save/gos/. Settings are in save/opcoes.txt and NEXTOSSETTINGS.txt.

If something does not open, send the log.txt file from the port folder.
