/*
 * nxegl_shim: fallback para SDL_GL_GetProcAddress("egl*").
 * Alguns firmwares devolvem NULL porque o SDL procura funcoes EGL na libGLESv2.
 * So atua quando o SDL falha. Nomes que nao comecam com "egl" nao mudam.
 */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <stdio.h>
#include <string.h>

void *SDL_GL_GetProcAddress(const char *proc)
{
    static void *(*real)(const char *);
    static void *egl;
    void *fn;

    if (!real)
        *(void **)&real = dlsym(RTLD_NEXT, "SDL_GL_GetProcAddress");
    fn = real ? real(proc) : NULL;
    if (fn || !proc || strncmp(proc, "egl", 3) != 0)
        return fn;

    if (!egl)
        egl = dlopen("libEGL.so.1", RTLD_NOW | RTLD_LOCAL);
    if (egl)
        fn = dlsym(egl, proc);
    fprintf(stderr, "NXEGL_SHIM %s: %s\n", proc, fn ? "libEGL.so.1" : "nao encontrado");
    return fn;
}
