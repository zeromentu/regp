# Reservas de ficheiros e recursos partilhados

Os agentes têm de reservar um recurso antes de editar qualquer ficheiro desta lista.
A reserva é publicada no `main` através de `lock_resource.py`.

| Resource | Status | Agent | Data início | Notes |
|---|---|---|---|---|
| globals | livre |  |  | Abrange `STUNTGP_D3D/globals.h` e `STUNTGP_D3D/globals.cpp` |
| game_cpp | livre |  |  | Abrange `STUNTGP_D3D/GameEngine/Game.cpp` |
| library_msvc | livre |  |  | Abrange `STUNTGP_D3D/library_msvc.h` |
| reports | livre |  |  | Abrange `regp/status/StuntGP_D3D.json`, `.svg` e `.html` |
