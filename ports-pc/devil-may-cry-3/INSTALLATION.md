# Devil May Cry 3

## Português (Brasil)

1. Extraia este ZIP na pasta ports.
2. Copie para devil-may-cry-3/gamedata/ a pasta do SEU Devil May Cry 3 Special Edition de PC, versao 1.3.0 (data, data2, sound, mov, dmc3se.exe e DMC3SE.ini; pode ficar dentro de uma pasta) e o dmc3.vpk do port de PS Vita do papilenote (https://github.com/papilenote/vita-ports). Nada disso acompanha este pacote.
   O dmc3se.exe aceito: o original da versao 1.3.0 (PAL) ou o dmc3se.exe ja descomprimido do port de Vita (34.841.088 bytes). O da Steam precisa antes do passo de descompressao do port de Vita.
3. Abra Devil May Cry 3: a tela NXExtract prepara o jogo uma unica vez (copia cerca de 4,7 GB; reserve 5,2 GB livres). Nao desligue. Nas proximas aberturas o jogo entra direto.
4. Jogue. SELECT+START encerra. Depois do preparo a pasta em gamedata/ pode ser apagada ou guardada em outro lugar.
Requisitos: GPU com OpenGL ES 3.0 ou superior (Mali-G31, Adreno, Panfrost) e sistema com bibliotecas de 32 bits (armhf). Testado no R36T/K36S (dArkOS, Mali-G31, 640x480).
MENU NEXTOS: aperte SELECT duas vezes rapido. Cima/baixo escolhe, esquerda/direita muda, Circulo ou SELECT salva e volta. Resolucao (640x362 ate 1280x725), FPS (60, 30 com velocidade 100% ou sem limite), VSync (auto/ligado/desligado), aspecto (tela cheia, 16:9, 4:3), anti-serrilhado, sombras, nevoa, desfoque e contador de FPS. Itens com * valem na proxima abertura.
DIRECIONAL (no menu): PADRAO ou MOVE O DANTE, para aparelhos sem analogico (com SELECT segurado o direcional volta a abrir itens e trocar armas).
CHEATS (no menu, linha CHEATS, botao A): vida infinita, Devil Trigger infinito, Royal Guard infinito, itens infinitos, dano do Dante (1x, 2x, 5x, 20x; vale na proxima abertura) e +10000 orbes vermelhos. Valem dentro das missoes.
TROCA DE ESTILO durante o jogo: R2 = proximo estilo, L2 = estilo anterior (Trickster, Swordmaster, Gunslinger, Royalguard...).
Controles: A = Cruz, B = Circulo, X = Quadrado, Y = Triangulo, pelas letras do seu controle; L3/R3 = painel traseiro (troca de alvo, com L1 ou R1 segurado); direcional esquerda/direita = troca de arma; direcional cima = itens. Controles Bluetooth e USB reconhecidos pelo sistema funcionam. Para trocar botoes, edite devil-may-cry-3/NEXTOSCONTROLLERS.gptk (a sua copia nunca e sobrescrita). Saves: devil-may-cry-3/save/ (seus, persistem).

PROBLEMAS COMUNS
- "pasta do jogo nao encontrada": falta o dmc3se.exe ou a pasta data em gamedata/.
- "coloque o dmc3.vpk": falta o dmc3.vpk do port de Vita (ou o eboot.bin dele).
- "not enough free space": libere espaco no cartao do port e abra de novo.
- Parou no preparo: o motivo esta no fim de devil-may-cry-3/log.txt; envie esse arquivo.
- Lento no seu aparelho: no menu NextOS escolha FPS 30 (velocidade 100%) e 640x362.

## English

1. Extract this ZIP into ports.
2. Copy into devil-may-cry-3/gamedata/ the folder of YOUR Devil May Cry 3 Special Edition for PC, version 1.3.0 (data, data2, sound, mov, dmc3se.exe and DMC3SE.ini; a folder around them is fine) and the dmc3.vpk of the PS Vita port by papilenote (https://github.com/papilenote/vita-ports). None of it is included.
   Accepted dmc3se.exe: the original of version 1.3.0 (PAL) or the unpacked dmc3se.exe of the Vita port (34,841,088 bytes). The Steam one needs the Vita port unpack step first.
3. Open Devil May Cry 3: NXExtract prepares the game once (copies about 4.7 GB; reserve 5.2 GB free). Do not power off. Later launches go straight to the game.
4. Play. SELECT+START exits. After the preparation the folder in gamedata/ may be deleted or stored elsewhere.
Requirements: an OpenGL ES 3.0 or newer GPU (Mali-G31, Adreno, Panfrost) and a system with 32-bit (armhf) libraries. Tested on the R36T/K36S (dArkOS, Mali-G31, 640x480).
NEXTOS MENU: press SELECT twice quickly. Up/down picks, left/right changes, Circle or SELECT saves and returns. Resolution (640x362 up to 1280x725), FPS (60, 30 at 100% speed or unlimited), VSync (auto/on/off), aspect (full screen, 16:9, 4:3), anti-aliasing, shadows, fog, blur and FPS counter. Items with * apply on the next launch.
DIRECIONAL (in the menu): PADRAO (default) or MOVE O DANTE (the d-pad moves Dante), for devices without sticks (hold SELECT and the d-pad opens items and switches weapons again).
CHEATS (in the menu, CHEATS row, A button): infinite life, infinite Devil Trigger, infinite Royal Guard, infinite items, Dante's damage (1x, 2x, 5x, 20x; applies on the next launch) and +10000 red orbs. They work inside the missions.
STYLE SWITCH during gameplay: R2 = next style, L2 = previous style (Trickster, Swordmaster, Gunslinger, Royalguard...).
Controls: A = Cross, B = Circle, X = Square, Y = Triangle, by the letters of your controller; L3/R3 = rear touch (switch target, while holding L1 or R1); d-pad left/right = weapon switch; d-pad up = items. Bluetooth and USB controllers recognised by the system work. To remap buttons, edit devil-may-cry-3/NEXTOSCONTROLLERS.gptk (your copy is never overwritten). Saves: devil-may-cry-3/save/ (yours, kept).

COMMON PROBLEMS
- "game folder missing": dmc3se.exe or the data folder is not in gamedata/.
- "put the Vita port dmc3.vpk": the Vita port dmc3.vpk (or its eboot.bin) is missing.
- "not enough free space": free space on the card that holds the port and open it again.
- It stopped in the preparation: the reason is at the end of devil-may-cry-3/log.txt; send that file.
- Slow on your device: in the NextOS menu pick FPS 30 (100% speed) and 640x362.
