# Chrono Trigger: correção EGL para muOS com PowerVR

## Sintoma

```
FATAL ERROR: nxgl open failed: Failed loading eglGetCurrentDisplay:
/usr/lib64/libGLESv2.so.2: undefined symbol: _eglGetCurrentDisplay
NXCOMPAT requirements phase=graphics failed rc=-3
```

## Causa

O port pede funções EGL com `SDL_GL_GetProcAddress`.
Neste aparelho, o SDL não encontra `eglGetCurrentDisplay`.
O port conclui então que não há EGL.

## Contorno

`nxegl_shim.c` só atua quando o SDL falha numa função `egl*`.
Nesse caso, procura a função em `libEGL.so.1`.

1. Compile: `aarch64-linux-gnu-gcc -shared -fPIC -O2 -s -o nxegl-shim.so nxegl_shim.c -ldl`
2. Copie `nxegl-shim.so` e `port-env.sh` para `ports/chrono/`.

## Teste

Chrono Trigger 1.1.2, muOS 2601.0, sun50iw10, PowerVR Rogue GE8300.

## Correção definitiva sugerida

O `nxgl` deve procurar as funções `egl*` em `libEGL.so.1` quando o SDL falha.
