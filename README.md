# Dav Installer

Mod de [Geode](https://geode-sdk.org) para Geometry Dash, creado por **Zonntas**.
Añade un botón verde al menú inferior del menú principal que abre un instalador con una lista de mods.

## Estado
- [x] Botón en el menú principal
- [x] Ventana con lista y scroll (datos de prueba)
- [ ] Catálogo en JSON remoto
- [ ] Descarga e instalación de archivos `.geode`
- [ ] Estados: Descargar / Instalado / Actualizar

## Compilar
1. Instala el [Geode SDK](https://docs.geode-sdk.org/getting-started/) y la CLI.
2. Clona este repositorio.
3. En la carpeta del proyecto: `geode build`

El archivo `.geode` resultante queda en `build/`.

## Compilar con GitHub Actions
Cada push ejecuta `.github/workflows/build.yml` y genera builds para Windows, macOS, Android (32 y 64 bits) e iOS.
Descarga el resultado en la pestaña **Actions**, en el artefacto *Build Output*.

## Estructura
```
dav-installer/
├── .github/workflows/build.yml
├── resources/dav-icon.png
├── src/
│   ├── main.cpp
│   ├── DavPopup.cpp
│   └── DavPopup.hpp
├── CMakeLists.txt
├── mod.json
├── about.md
├── changelog.md
├── logo.png
├── LICENSE
└── README.md
```

## Licencia
MIT, ver [LICENSE](LICENSE).
