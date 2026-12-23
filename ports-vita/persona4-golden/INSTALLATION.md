# Persona 4 Golden

## Português (Brasil)

1. Extraia este ZIP na pasta ports.
2. Coloque o SEU Persona 4 Golden (PS Vita, USA, PCSE00120, versao 01.00) em persona4-golden/gamedata/, do jeito que voce tem: o ZIP NoNpDrm/VitaShell com a pasta app/PCSE00120 (compactado ou nao, com ou sem pasta em volta). Nao extraia. Um unico .zip na pasta. A licenca e o sce_sys/package/work.bin ou o .rif do NoNpDrm dentro do ZIP; se nao tiver, coloque o seu work.bin OU license.zrif ao lado. Nada disso acompanha este pacote.
3. Abra Persona 4 Golden: a tela NXExtract prepara o jogo uma unica vez. Reserve 3,7 GB livres alem do ZIP. O tempo depende do aparelho e do cartao: cerca de 30 minutos no R36T de teste com cartao lento. Nao desligue.
4. Jogue. SELECT+START encerra. Depois do preparo o ZIP em gamedata/ pode ser guardado em outro lugar.
Requisitos: GPU com OpenGL ES 3.1 (Mali-G31 ou superior, Adreno, Panfrost) e sistema com bibliotecas de 32 bits (armhf).
Primeira visita a um lugar novo: pequenas travadas enquanto o driver compila; ficam guardadas e somem na proxima vez.
Controles: A = Cruz, B = Circulo, X = Quadrado, Y = Triangulo, pelas letras do seu controle; para trocar, edite NEXTOSCONTROLLERS.gptk. Tela: video.aspect em NEXTOSSETTINGS.txt (auto = tela cheia, preserve = 16:9 com barras). Saves: persona4-golden/save/ (seus, persistem).

PROBLEMAS COMUNS
- "game ZIP is damaged" ou "Crypto Engine failed": o arquivo chegou corrompido ao cartao; copie de novo e teste no PC.
- "not enough free space" ou "the card is full": libere espaco no cartao onde esta o port e abra de novo.
- Parou no preparo (status 77): o motivo esta no fim de persona4-golden/log.txt; envie esse arquivo.
- "only PCSE00120 is accepted": outra regiao ou versao do jogo.
- Botoes de acao trocados no seu aparelho: edite persona4-golden/NEXTOSCONTROLLERS.gptk (ex.: troque vita.cross e vita.circle).

TRADUCOES (opcional): portugues, espanhol, italiano e russo. Cada uma na sua pasta, com o arquivo do autor:
  gamedata/traducoes/pt-BR/   gamedata/traducoes/es/   gamedata/traducoes/it/   gamedata/traducoes/ru/
O jogo cria as pastas na primeira abertura, cada uma com o seu LEIA-ME.txt. Prepare o jogo primeiro. Nunca ponha o ZIP da traducao solto em gamedata/.
Guia completo de cada lingua: gamedata/README.txt e guias-traducao/.

## English

1. Extract this ZIP into ports.
2. Put YOUR Persona 4 Golden (PS Vita, USA, PCSE00120, version 01.00) in persona4-golden/gamedata/ as you have it: the NoNpDrm/VitaShell ZIP holding app/PCSE00120 (compressed or not, with or without a folder around it). Do not extract it. Only one .zip in the folder. The licence is sce_sys/package/work.bin or the NoNpDrm .rif inside the ZIP; otherwise put your work.bin OR license.zrif beside it. None of it is included.
3. Open Persona 4 Golden: NXExtract prepares the game once. Reserve 3.7 GB free besides the ZIP. Time depends on the device and card: about 30 minutes on the test R36T with a slow card. Do not power off.
4. Play. SELECT+START exits. After the preparation the ZIP in gamedata/ may be stored elsewhere.
Requirements: an OpenGL ES 3.1 GPU (Mali-G31 or better, Adreno, Panfrost) and a system with 32-bit (armhf) libraries.
First visit to a new place: short stutters while the driver compiles; they are cached and gone next time.
Controls: A = Cross, B = Circle, X = Square, Y = Triangle, by the letters of your controller; edit NEXTOSCONTROLLERS.gptk to change. Screen: video.aspect in NEXTOSSETTINGS.txt (auto = full screen, preserve = 16:9 with bars). Saves: persona4-golden/save/ (yours, kept).

COMMON PROBLEMS
- "game ZIP is damaged" or "Crypto Engine failed": the file reached the card corrupted; copy it again and test it on a PC.
- "not enough free space" or "the card is full": free space on the card that holds the port and open it again.
- It stopped in the preparation (status 77): the reason is at the end of persona4-golden/log.txt; send that file.
- "only PCSE00120 is accepted": another region or version of the game.
- Action buttons swapped on your device: edit persona4-golden/NEXTOSCONTROLLERS.gptk (e.g. swap vita.cross and vita.circle).

TRANSLATIONS (optional): Portuguese, Spanish, Italian and Russian, each in its own folder with the file of its author. The game makes the folders on the first launch, each with its LEIA-ME.txt. Prepare the game first. Never put a translation ZIP loose in gamedata/.
Full guide of each language: gamedata/README.txt and guias-traducao/.
