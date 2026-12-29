# Funções decompiladas (um ficheiro por função)

Cada função nova decompilada fica no seu próprio ficheiro nesta pasta.
Assim vários agentes podem trabalhar ao mesmo tempo sem colidir no `Game.cpp`.

## Regras

1. Nome do ficheiro: `FUN_<endereço>.cpp`, por exemplo `FUN_00401234.cpp`.
   Use o mesmo endereço da linha do `FUNCTIONS_TODO.md`.
2. Um ficheiro contém **uma única função** (a função do endereço no nome).
3. No topo do ficheiro, inclua os cabeçalhos:

   ```cpp
   #include "../Game.h"
   #include "funcs.h"

   // FUNCTION: STUNTGP_D3D 0x401234
   ```

4. Não edite `GameEngine/Game.cpp` para adicionar funções. Só funções antigas
   ficam lá. Se tiver de corrigir `Game.cpp`, reserve-o primeiro no
   `FUNCTIONS_TODO.md` e faça uma edição pequena.
5. O `funcs/funcs.h` é **só de leitura**. Não acrescente protótipos lá.
   Se a sua função chamar uma função que já existe e que não está em
   `funcs.h`, declare o protótipo no topo do seu próprio `FUN_xxxxxxxx.cpp`.
   Assim cada agente só edita o seu ficheiro.
   Se precisar de globais/constantes novas, acrescente no fim de
   `globals.h`/`globals.cpp` e releia o ficheiro antes de gravar.
6. O `CMakeLists.txt` compila todos os `*.cpp` desta pasta com `file(GLOB ...)`.
   Não precisa de editar o `CMakeLists.txt` para adicionar uma função.
7. Antes de começar, sincronize: `git pull --rebase origin main` (no `regp/`).
8. Depois de compilar (`cmd //c "regp\build.bat"`) e medir (`reccmp`), faça um
   commit só com os seus ficheiros e envie para o GitHub (`git push origin main`),
   ou use um ramo `agent/<agente>` e faça merge/Pull Request para `main`.
   Ver `regp/FUNCTIONS_TODO.md`, secção 2b.
