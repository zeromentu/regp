# Funções por descompilar — STUNTGP_D3D.exe

Este ficheiro é apenas o inventário partilhado de funções. As regras de trabalho, Git, dependências, compilação e ferramentas estão em [`AGENTS.md`](AGENTS.md). Não edite estados manualmente: use os scripts em `scripts/`.

**Estados:** `pendente`, `em trabalho`, `bloqueada`, `concluida`.

Uma função `bloqueada` continua reservada ao agente indicado. Consulte `AGENTS.md` para gerir dependências.

Resumo (2026-12-30): 1550 pendentes, 0 em trabalho, 88 concluidas, 1 parcial, 154 pronta, 204 bloqueada.

| Endereço | Função | Estado | Agente | Data início | Data fim | Notas |
|---|---|---|---|---|---|---|
| 0x401000 | FUN_00401000 | concluida | Kilo | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x401030 | FUN_00401030 | concluida | Nemotron | 2026-12-29 | 2026-12-29 | Game.cpp; 56.76% |
| 0x4011c0 | FUN_004011c0 | concluida | Nemotron | 2026-12-29 | 2026-12-29 | Game.cpp; best-effort, sem Ghidra |
| 0x4011f0 | FUN_004011f0 | concluida | Nemotron | 2026-12-29 | 2026-12-29 | Game.cpp; 68.97% |
| 0x401220 | FUN_00401220 | pronta | agent-dd8213f32ab84f1e9f4a659c9d54a570 | 2026-12-29 |  | Game.cpp; 63.23% |
| 0x401770 | FUN_00401770 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 48.41% reccmp |
| 0x401b00 | FUN_00401b00 | concluida | Kilo | 2026-12-29 | 2026-12-29 | funcs/FUN_00401b00.cpp; 32.03% |
| 0x401d40 | FUN_00401d40 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 81.82% |
| 0x401d70 | FUN_00401d70 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 95% |
| 0x401de0 | FUN_00401de0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x401e50 | FUN_00401e50 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 40.28% |
| 0x401f00 | FUN_00401f00 | concluida | Flint | 2026-12-29 | 2026-12-29 | funcs/FUN_00401f00.cpp; 23.14% |
| 0x4023d0 | FUN_004023d0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4023f0 | FUN_004023f0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x402420 | FUN_00402420 | pronta | agent-2a19f178f88744a090fbbd52ce45dc70 | 2026-12-29 |  | Game.cpp; 93.10% |
| 0x402580 | FUN_00402580 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x402590 | FUN_00402590 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 73.17% |
| 0x4025d0 | FUN_004025d0 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | Game.cpp; 11.02% |
| 0x4026e0 | FUN_004026e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 90% |
| 0x402710 | FUN_00402710 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4028d0 | FUN_004028d0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 80% |
| 0x4028f0 | FUN_004028f0 | concluida | Flint | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x402950 | FUN_00402950 | concluida | Buffy | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_00402950.cpp; STUNTGP_D3D/globals.h; STUNTGP_D3D/globals.cpp; 32.62% |
| 0x402a80 | FUN_00402a80 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 88.89% |
| 0x402ab0 | FUN_00402ab0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x402ad0 | FUN_00402ad0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_00402ad0.cpp; 98.7% |
| 0x402b90 | FUN_00402b90 | pendente |  |  |  |  |
| 0x402c80 | FUN_00402c80 | parcial | agent-09f9fb3fd186429cb40b27f4e3928f3c | 2026-12-29 |  | Dependência 0x44ed40 resolvida; verificar ficheiro |
| 0x402e90 | FUN_00402e90 | bloqueada | agent-09f9fb3fd186429cb40b27f4e3928f3c | 2026-12-29 |  | Bloqueada por: 0x402c80 (FUN_00402c80; agente: agent-09f9fb3fd186429cb40b27f4e3928f3c) |
| 0x402f60 | FUN_00402f60 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 78.33% |
| 0x403080 | FUN_00403080 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 75.41% |
| 0x403180 | FUN_00403180 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 95.45% |
| 0x4031e0 | FUN_004031e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 96.15% |
| 0x403240 | FUN_00403240 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 96.15% |
| 0x4032a0 | FUN_004032a0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 56.14% |
| 0x403310 | FUN_00403310 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | Game.cpp; 70.00% |
| 0x403340 | FUN_00403340 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 57.53% |
| 0x403420 | FUN_00403420 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x403460 | FUN_00403460 | pronta | agent-ff02c5b0fb7a4fcca830cec112ac8769 | 2026-12-29 |  | Game.cpp; 54.37% |
| 0x4035e0 | FUN_004035e0 | pendente |  |  |  |  |
| 0x403650 | FUN_00403650 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 24.24% |
| 0x403770 | FUN_00403770 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 34.04% |
| 0x403800 | FUN_00403800 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 62.32% |
| 0x4038c0 | FUN_004038c0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 60.53% |
| 0x4039b0 | FUN_004039b0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_004039b0.cpp; 98.7% |
| 0x403bc0 | FUN_00403bc0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_00403bc0.cpp; 98.7% |
| 0x403c80 | FUN_00403c80 | bloqueada | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 |  | Bloqueada por: 0x405370 (FUN_00405370) |
| 0x403e80 | FUN_00403e80 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 82.35% |
| 0x403f40 | FUN_00403f40 | pronta | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 |  | Game.cpp; 18.42% |
| 0x404280 | FUN_00404280 | pendente |  |  |  |  |
| 0x404310 | FUN_00404310 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | Game.cpp; 85.00% |
| 0x404360 | FUN_00404360 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 67.86% |
| 0x404450 | FUN_00404450 | pendente |  |  |  |  |
| 0x4051e0 | FUN_004051e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x405210 | FUN_00405210 | bloqueada | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 |  | Bloqueada por: 0x404450 (FUN_00404450) |
| 0x405260 | FUN_00405260 | pendente |  |  |  |  |
| 0x405350 | FUN_00405350 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x405370 | FUN_00405370 | pendente |  |  |  |  |
| 0x4054b0 | FUN_004054b0 | pendente |  |  |  |  |
| 0x405610 | FUN_00405610 | pendente |  |  |  |  |
| 0x4057e0 | FUN_004057e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x405800 | FUN_00405800 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x405820 | FUN_00405820 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x405860 | FUN_00405860 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x405880 | FUN_00405880 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4058f0 | FUN_004058f0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_004058f0.cpp; 98.7% |
| 0x405960 | FUN_00405960 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_00405960.cpp; 98.7% |
| 0x405a80 | FUN_00405a80 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_00405a80.cpp; 98.7% |
| 0x405b50 | FUN_00405b50 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 66.67% |
| 0x405be0 | FUN_00405be0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40cc90 (FUN_0040cc90) |
| 0x405c80 | FUN_00405c80 | pendente |  |  |  |  |
| 0x406020 | FUN_00406020 | pendente |  |  |  |  |
| 0x406140 | FUN_00406140 | pendente |  |  |  |  |
| 0x406190 | FUN_00406190 | pendente |  |  |  |  |
| 0x406270 | FUN_00406270 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4062b0 | FUN_004062b0 | pendente |  |  |  |  |
| 0x4064b0 | FUN_004064b0 | pendente |  |  |  |  |
| 0x4064c0 | FUN_004064c0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4064f0 | FUN_004064f0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 62.16% |
| 0x406610 | FUN_00406610 | pendente |  |  |  |  |
| 0x406700 | FUN_00406700 | pendente |  |  |  |  |
| 0x406870 | FUN_00406870 | pendente |  |  |  |  |
| 0x406970 | FUN_00406970 | pendente |  |  |  |  |
| 0x406b10 | FUN_00406b10 | pendente |  |  |  |  |
| 0x406d30 | FUN_00406d30 | pendente |  |  |  |  |
| 0x406e80 | FUN_00406e80 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x406ea0 | FUN_00406ea0 | pendente |  |  |  |  |
| 0x406ff0 | FUN_00406ff0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x407000 | FUN_00407000 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x407010 | FUN_00407010 | pendente |  |  |  |  |
| 0x4073e0 | FUN_004073e0 | pendente |  |  |  |  |
| 0x407510 | FUN_00407510 | pendente |  |  |  |  |
| 0x4077b0 | FUN_004077b0 | pendente |  |  |  |  |
| 0x407860 | FUN_00407860 | pendente |  |  |  |  |
| 0x4078f0 | FUN_004078f0 | pendente |  |  |  |  |
| 0x407a70 | FUN_00407a70 | pendente |  |  |  |  |
| 0x407b20 | FUN_00407b20 | pendente |  |  |  |  |
| 0x407c10 | FUN_00407c10 | pendente |  |  |  |  |
| 0x407dd0 | FUN_00407dd0 | pendente |  |  |  |  |
| 0x407de0 | FUN_00407de0 | pendente |  |  |  |  |
| 0x407f60 | FUN_00407f60 | pendente |  |  |  |  |
| 0x408000 | FUN_00408000 | pendente |  |  |  |  |
| 0x408180 | FUN_00408180 | pendente |  |  |  |  |
| 0x4081d0 | FUN_004081d0 | pendente |  |  |  |  |
| 0x4082d0 | FUN_004082d0 | pendente |  |  |  |  |
| 0x4085e0 | FUN_004085e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4082d0 (FUN_004082d0) |
| 0x408640 | FUN_00408640 | pendente |  |  |  |  |
| 0x408710 | FUN_00408710 | pendente |  |  |  |  |
| 0x4088b0 | FUN_004088b0 | pendente |  |  |  |  |
| 0x408920 | FUN_00408920 | pendente |  |  |  |  |
| 0x4089b0 | FUN_004089b0 | pendente |  |  |  |  |
| 0x408bc0 | FUN_00408bc0 | pendente |  |  |  |  |
| 0x408cb0 | FUN_00408cb0 | pendente |  |  |  |  |
| 0x408d10 | FUN_00408d10 | pendente |  |  |  |  |
| 0x408d80 | FUN_00408d80 | pendente |  |  |  |  |
| 0x408dc0 | FUN_00408dc0 | pendente |  |  |  |  |
| 0x408e90 | FUN_00408e90 | pendente |  |  |  |  |
| 0x408f90 | FUN_00408f90 | pendente |  |  |  |  |
| 0x408fc0 | FUN_00408fc0 | pendente |  |  |  |  |
| 0x409180 | FUN_00409180 | pendente |  |  |  |  |
| 0x4091e0 | FUN_004091e0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x4092d0 | FUN_004092d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44f640 (FUN_0044f640) |
| 0x4093e0 | FUN_004093e0 | pendente |  |  |  |  |
| 0x4098a0 | FUN_004098a0 | pendente |  |  |  |  |
| 0x409b60 | FUN_00409b60 | pendente |  |  |  |  |
| 0x40a0d0 | FUN_0040a0d0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40a120 | FUN_0040a120 | pendente |  |  |  |  |
| 0x40a160 | FUN_0040a160 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40a1d0 | FUN_0040a1d0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40a2c0 | FUN_0040a2c0 | pendente |  |  |  |  |
| 0x40a2f0 | FUN_0040a2f0 | pendente |  |  |  |  |
| 0x40a870 | FUN_0040a870 | pendente |  |  |  |  |
| 0x40a990 | FUN_0040a990 | pendente |  |  |  |  |
| 0x40aae0 | FUN_0040aae0 | pendente |  |  |  |  |
| 0x40acc0 | FUN_0040acc0 | pendente |  |  |  |  |
| 0x40ad50 | FUN_0040ad50 | pendente |  |  |  |  |
| 0x40aef0 | FUN_0040aef0 | pendente |  |  |  |  |
| 0x40afb0 | FUN_0040afb0 | pendente |  |  |  |  |
| 0x40b0b0 | FUN_0040b0b0 | pendente |  |  |  |  |
| 0x40b190 | FUN_0040b190 | pendente |  |  |  |  |
| 0x40b2b0 | FUN_0040b2b0 | pendente |  |  |  |  |
| 0x40b320 | FUN_0040b320 | pendente |  |  |  |  |
| 0x40b3c0 | FUN_0040b3c0 | pendente |  |  |  |  |
| 0x40b490 | FUN_0040b490 | pendente |  |  |  |  |
| 0x40b5b0 | FUN_0040b5b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434980 (FUN_00434980) |
| 0x40b690 | FUN_0040b690 | pendente |  |  |  |  |
| 0x40b750 | FUN_0040b750 | pendente |  |  |  |  |
| 0x40b7a0 | FUN_0040b7a0 | pendente |  |  |  |  |
| 0x40b930 | FUN_0040b930 | pendente |  |  |  |  |
| 0x40b990 | FUN_0040b990 | pendente |  |  |  |  |
| 0x40ba10 | FUN_0040ba10 | pendente |  |  |  |  |
| 0x40bac0 | FUN_0040bac0 | pendente |  |  |  |  |
| 0x40bb60 | FUN_0040bb60 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434980 (FUN_00434980) |
| 0x40bc30 | FUN_0040bc30 | pendente |  |  |  |  |
| 0x40bcb0 | FUN_0040bcb0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434980 (FUN_00434980) |
| 0x40bd40 | FUN_0040bd40 | pendente |  |  |  |  |
| 0x40bde0 | FUN_0040bde0 | pendente |  |  |  |  |
| 0x40bec0 | FUN_0040bec0 | pendente |  |  |  |  |
| 0x40bf20 | FUN_0040bf20 | pendente |  |  |  |  |
| 0x40bfb0 | FUN_0040bfb0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40c040 | FUN_0040c040 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40c0d0 | FUN_0040c0d0 | pendente |  |  |  |  |
| 0x40c160 | FUN_0040c160 | pendente |  |  |  |  |
| 0x40c170 | FUN_0040c170 | pendente |  |  |  |  |
| 0x40c1a0 | FUN_0040c1a0 | pendente |  |  |  |  |
| 0x40c1f0 | FUN_0040c1f0 | pendente |  |  |  |  |
| 0x40c220 | FUN_0040c220 | pendente |  |  |  |  |
| 0x40c320 | FUN_0040c320 | pendente |  |  |  |  |
| 0x40c4e0 | FUN_0040c4e0 | pendente |  |  |  |  |
| 0x40c500 | FUN_0040c500 | pendente |  |  |  |  |
| 0x40c5f0 | FUN_0040c5f0 | pendente |  |  |  |  |
| 0x40c6c0 | FUN_0040c6c0 | pendente |  |  |  |  |
| 0x40c710 | FUN_0040c710 | pendente |  |  |  |  |
| 0x40c730 | FUN_0040c730 | pendente |  |  |  |  |
| 0x40c750 | FUN_0040c750 | pendente |  |  |  |  |
| 0x40c780 | FUN_0040c780 | pendente |  |  |  |  |
| 0x40c8f0 | FUN_0040c8f0 | pendente |  |  |  |  |
| 0x40ca60 | FUN_0040ca60 | pendente |  |  |  |  |
| 0x40cb90 | FUN_0040cb90 | pendente |  |  |  |  |
| 0x40cc90 | FUN_0040cc90 | pendente |  |  |  |  |
| 0x40ce60 | FUN_0040ce60 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40ced0 | FUN_0040ced0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40ce60 (FUN_0040ce60) |
| 0x40cf90 | FUN_0040cf90 | pendente |  |  |  |  |
| 0x40d050 | FUN_0040d050 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40c170 (FUN_0040c170) |
| 0x40d090 | FUN_0040d090 | pendente |  |  |  |  |
| 0x40d160 | FUN_0040d160 | pendente |  |  |  |  |
| 0x40d200 | FUN_0040d200 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | 0.00% |
| 0x40d280 | FUN_0040d280 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | 0.00% |
| 0x40d300 | FUN_0040d300 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | Game.cpp; 80.00% |
| 0x40d380 | FUN_0040d380 | pronta | agent-9638c29bb51c491fb03fc065ed31b7b8 | 2026-12-29 |  | Game.cpp; 85.71% |
| 0x40d410 | FUN_0040d410 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4436e0 (FUN_004436e0) |
| 0x40d430 | FUN_0040d430 | pendente |  |  |  |  |
| 0x40d500 | FUN_0040d500 | pendente |  |  |  |  |
| 0x40d650 | FUN_0040d650 | pendente |  |  |  |  |
| 0x40d6b0 | FUN_0040d6b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x442cf0 (FUN_00442cf0; agente: agent-99e8306d225d47e59ae686dab396e1b8) |
| 0x40d790 | FUN_0040d790 | pendente |  |  |  |  |
| 0x40d860 | FUN_0040d860 | pendente |  |  |  |  |
| 0x40dad0 | FUN_0040dad0 | pendente |  |  |  |  |
| 0x40dd30 | FUN_0040dd30 | pendente |  |  |  |  |
| 0x40dd80 | FUN_0040dd80 | pendente |  |  |  |  |
| 0x40ddd0 | FUN_0040ddd0 | pendente |  |  |  |  |
| 0x40de30 | FUN_0040de30 | pendente |  |  |  |  |
| 0x40de80 | FUN_0040de80 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x430d40 (FUN_00430d40) |
| 0x40df90 | FUN_0040df90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x428f70 (FUN_00428f70) |
| 0x40e030 | FUN_0040e030 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40de80 (FUN_0040de80) |
| 0x40e050 | FUN_0040e050 | pendente |  |  |  |  |
| 0x40e080 | FUN_0040e080 | pendente |  |  |  |  |
| 0x40e290 | FUN_0040e290 | pendente |  |  |  |  |
| 0x40e340 | FUN_0040e340 | pendente |  |  |  |  |
| 0x40e360 | FUN_0040e360 | pendente |  |  |  |  |
| 0x40e380 | FUN_0040e380 | pendente |  |  |  |  |
| 0x40e3a0 | FUN_0040e3a0 | pendente |  |  |  |  |
| 0x40e470 | FUN_0040e470 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40e4f0 | FUN_0040e4f0 | pendente |  |  |  |  |
| 0x40e550 | FUN_0040e550 | pendente |  |  |  |  |
| 0x40e710 | FUN_0040e710 | pendente |  |  |  |  |
| 0x40e7a0 | FUN_0040e7a0 | pendente |  |  |  |  |
| 0x40ead0 | FUN_0040ead0 | pendente |  |  |  |  |
| 0x40eba0 | FUN_0040eba0 | pendente |  |  |  |  |
| 0x40ec00 | FUN_0040ec00 | pendente |  |  |  |  |
| 0x40eca0 | FUN_0040eca0 | pendente |  |  |  |  |
| 0x40ed30 | FUN_0040ed30 | pendente |  |  |  |  |
| 0x40edd0 | FUN_0040edd0 | pendente |  |  |  |  |
| 0x40ee70 | FUN_0040ee70 | pendente |  |  |  |  |
| 0x40efe0 | FUN_0040efe0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40ee70 (FUN_0040ee70) |
| 0x40f130 | FUN_0040f130 | pendente |  |  |  |  |
| 0x40f250 | FUN_0040f250 | pendente |  |  |  |  |
| 0x40f330 | FUN_0040f330 | pendente |  |  |  |  |
| 0x40f3c0 | FUN_0040f3c0 | pendente |  |  |  |  |
| 0x40f3f0 | FUN_0040f3f0 | pendente |  |  |  |  |
| 0x40f4a0 | FUN_0040f4a0 | pendente |  |  |  |  |
| 0x40f570 | FUN_0040f570 | pendente |  |  |  |  |
| 0x40f5b0 | FUN_0040f5b0 | pendente |  |  |  |  |
| 0x40f730 | FUN_0040f730 | pendente |  |  |  |  |
| 0x40f760 | FUN_0040f760 | pendente |  |  |  |  |
| 0x40f880 | FUN_0040f880 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40f760 (FUN_0040f760) |
| 0x40fb00 | FUN_0040fb00 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40fb30 | FUN_0040fb30 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x40fbb0 | FUN_0040fbb0 | pendente |  |  |  |  |
| 0x40fc90 | FUN_0040fc90 | pendente |  |  |  |  |
| 0x410780 | FUN_00410780 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4241a0 (FUN_004241a0) |
| 0x410800 | FUN_00410800 | pendente |  |  |  |  |
| 0x4108c0 | FUN_004108c0 | pendente |  |  |  |  |
| 0x410950 | FUN_00410950 | pendente |  |  |  |  |
| 0x4109e0 | FUN_004109e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x424120 (FUN_00424120) |
| 0x410a10 | FUN_00410a10 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x45ed60 (FUN_0045ed60) |
| 0x410ad0 | FUN_00410ad0 | pendente |  |  |  |  |
| 0x410b00 | FUN_00410b00 | pendente |  |  |  |  |
| 0x410b30 | FUN_00410b30 | pendente |  |  |  |  |
| 0x410cd0 | FUN_00410cd0 | pendente |  |  |  |  |
| 0x410d10 | FUN_00410d10 | pendente |  |  |  |  |
| 0x410d50 | FUN_00410d50 | pendente |  |  |  |  |
| 0x410d90 | FUN_00410d90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x442cf0 (FUN_00442cf0; agente: agent-99e8306d225d47e59ae686dab396e1b8) |
| 0x410dd0 | FUN_00410dd0 | pendente |  |  |  |  |
| 0x410df0 | FUN_00410df0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x410cd0 (FUN_00410cd0) |
| 0x410f50 | FUN_00410f50 | pendente |  |  |  |  |
| 0x410f80 | FUN_00410f80 | pendente |  |  |  |  |
| 0x411140 | FUN_00411140 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x411150 | FUN_00411150 | bloqueada | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  | Bloqueada por: 0x411140 (FUN_00411140), 0x442cf0 (FUN_00442cf0) |
| 0x411280 | FUN_00411280 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x411290 | FUN_00411290 | pendente |  |  |  |  |
| 0x411330 | FUN_00411330 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x411340 | FUN_00411340 | pendente |  |  |  |  |
| 0x411410 | FUN_00411410 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x411420 | FUN_00411420 | pendente |  |  |  |  |
| 0x411490 | FUN_00411490 | pendente |  |  |  |  |
| 0x4114e0 | FUN_004114e0 | pendente |  |  |  |  |
| 0x4115c0 | FUN_004115c0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4115e0 | FUN_004115e0 | pendente |  |  |  |  |
| 0x411680 | FUN_00411680 | pendente |  |  |  |  |
| 0x4116f0 | FUN_004116f0 | pendente |  |  |  |  |
| 0x411880 | FUN_00411880 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x411890 | FUN_00411890 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4118b0 | FUN_004118b0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x4118d0 | FUN_004118d0 | pendente |  |  |  |  |
| 0x411950 | FUN_00411950 | pendente |  |  |  |  |
| 0x411c10 | FUN_00411c10 | pendente |  |  |  |  |
| 0x411da0 | FUN_00411da0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 48.78% |
| 0x411de0 | FUN_00411de0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4190b0 (FUN_004190b0) |
| 0x411f10 | FUN_00411f10 | pendente |  |  |  |  |
| 0x411fa0 | FUN_00411fa0 | pendente |  |  |  |  |
| 0x412040 | FUN_00412040 | pendente |  |  |  |  |
| 0x4120f0 | FUN_004120f0 | pendente |  |  |  |  |
| 0x4121c0 | FUN_004121c0 | pendente |  |  |  |  |
| 0x412260 | FUN_00412260 | pendente |  |  |  |  |
| 0x412270 | FUN_00412270 | pendente |  |  |  |  |
| 0x412430 | FUN_00412430 | pendente |  |  |  |  |
| 0x412470 | FUN_00412470 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x412270 (FUN_00412270) |
| 0x412670 | FUN_00412670 | pendente |  |  |  |  |
| 0x412780 | FUN_00412780 | pendente |  |  |  |  |
| 0x4127e0 | FUN_004127e0 | pendente |  |  |  |  |
| 0x4128f0 | FUN_004128f0 | pendente |  |  |  |  |
| 0x412910 | FUN_00412910 | pendente |  |  |  |  |
| 0x412940 | FUN_00412940 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x418710 (FUN_00418710; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x412b10 | FUN_00412b10 | pendente |  |  |  |  |
| 0x412bf0 | FUN_00412bf0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x408640 (FUN_00408640) |
| 0x412e80 | FUN_00412e80 | pendente |  |  |  |  |
| 0x4130d0 | FUN_004130d0 | pendente |  |  |  |  |
| 0x413110 | FUN_00413110 | pendente |  |  |  |  |
| 0x413190 | FUN_00413190 | pendente |  |  |  |  |
| 0x413220 | FUN_00413220 | pendente |  |  |  |  |
| 0x413290 | FUN_00413290 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x413330 | FUN_00413330 | pendente |  |  |  |  |
| 0x413430 | FUN_00413430 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x413450 | FUN_00413450 | pendente |  |  |  |  |
| 0x413470 | FUN_00413470 | pendente |  |  |  |  |
| 0x413490 | FUN_00413490 | pendente |  |  |  |  |
| 0x413500 | FUN_00413500 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x413530 | FUN_00413530 | pendente |  |  |  |  |
| 0x413670 | FUN_00413670 | pendente |  |  |  |  |
| 0x4137b0 | FUN_004137b0 | pendente |  |  |  |  |
| 0x4138a0 | FUN_004138a0 | pendente |  |  |  |  |
| 0x4139f0 | FUN_004139f0 | pendente |  |  |  |  |
| 0x413b60 | FUN_00413b60 | pendente |  |  |  |  |
| 0x413c10 | FUN_00413c10 | pendente |  |  |  |  |
| 0x413ce0 | FUN_00413ce0 | pendente |  |  |  |  |
| 0x413da0 | FUN_00413da0 | pendente |  |  |  |  |
| 0x413e10 | FUN_00413e10 | pendente |  |  |  |  |
| 0x413e60 | FUN_00413e60 | pendente |  |  |  |  |
| 0x414130 | FUN_00414130 | pendente |  |  |  |  |
| 0x414350 | FUN_00414350 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4138a0 (FUN_004138a0) |
| 0x414370 | FUN_00414370 | pendente |  |  |  |  |
| 0x4143e0 | FUN_004143e0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_004143e0.cpp; 98.7% |
| 0x414420 | FUN_00414420 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_00414420.cpp; 98.7% |
| 0x414460 | FUN_00414460 | pendente |  |  |  |  |
| 0x414710 | FUN_00414710 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x414940 | FUN_00414940 | pendente |  |  |  |  |
| 0x4149e0 | FUN_004149e0 | pendente |  |  |  |  |
| 0x414ac0 | FUN_00414ac0 | pendente |  |  |  |  |
| 0x414b30 | FUN_00414b30 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x414c50 | FUN_00414c50 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x414c60 | FUN_00414c60 | pendente |  |  |  |  |
| 0x414cf0 | FUN_00414cf0 | pendente |  |  |  |  |
| 0x414d80 | FUN_00414d80 | pendente |  |  |  |  |
| 0x414d90 | FUN_00414d90 | pendente |  |  |  |  |
| 0x414e50 | FUN_00414e50 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41f2f0 (FUN_0041f2f0; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x414ef0 | FUN_00414ef0 | pendente |  |  |  |  |
| 0x414f00 | FUN_00414f00 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x414f90 | FUN_00414f90 | pendente |  |  |  |  |
| 0x415040 | FUN_00415040 | pendente |  |  |  |  |
| 0x4150d0 | FUN_004150d0 | pendente |  |  |  |  |
| 0x415190 | FUN_00415190 | pendente |  |  |  |  |
| 0x4152c0 | FUN_004152c0 | pendente |  |  |  |  |
| 0x4152d0 | FUN_004152d0 | pendente |  |  |  |  |
| 0x4153a0 | FUN_004153a0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41f2f0 (FUN_0041f2f0; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x4154c0 | FUN_004154c0 | pendente |  |  |  |  |
| 0x415630 | FUN_00415630 | pendente |  |  |  |  |
| 0x415640 | FUN_00415640 | pendente |  |  |  |  |
| 0x4156e0 | FUN_004156e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x414ef0 (FUN_00414ef0) |
| 0x415730 | FUN_00415730 | pendente |  |  |  |  |
| 0x415770 | FUN_00415770 | pendente |  |  |  |  |
| 0x4157f0 | FUN_004157f0 | pendente |  |  |  |  |
| 0x415880 | FUN_00415880 | pendente |  |  |  |  |
| 0x415ac0 | FUN_00415ac0 | pendente |  |  |  |  |
| 0x415c00 | FUN_00415c00 | pendente |  |  |  |  |
| 0x415d20 | FUN_00415d20 | pendente |  |  |  |  |
| 0x415df0 | FUN_00415df0 | pendente |  |  |  |  |
| 0x416050 | FUN_00416050 | pendente |  |  |  |  |
| 0x416100 | FUN_00416100 | pendente |  |  |  |  |
| 0x4162c0 | FUN_004162c0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4163e0 | FUN_004163e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 100.0% |
| 0x416420 | FUN_00416420 | pendente |  |  |  |  |
| 0x416590 | FUN_00416590 | pendente |  |  |  |  |
| 0x416650 | FUN_00416650 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x416420 (FUN_00416420) |
| 0x4166f0 | FUN_004166f0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 93.18% |
| 0x4167a0 | FUN_004167a0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 52.94% |
| 0x416800 | FUN_00416800 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x414d90 (FUN_00414d90) |
| 0x4169e0 | FUN_004169e0 | pendente |  |  |  |  |
| 0x416a80 | FUN_00416a80 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4169e0 (FUN_004169e0) |
| 0x416ea0 | FUN_00416ea0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 100.0% |
| 0x416f30 | FUN_00416f30 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x45e110 (FUN_0045e110) |
| 0x417130 | FUN_00417130 | pendente |  |  |  |  |
| 0x4171c0 | FUN_004171c0 | pendente |  |  |  |  |
| 0x417350 | FUN_00417350 | pendente |  |  |  |  |
| 0x4173e0 | FUN_004173e0 | pendente |  |  |  |  |
| 0x4174e0 | FUN_004174e0 | pendente |  |  |  |  |
| 0x4175e0 | FUN_004175e0 | pendente |  |  |  |  |
| 0x4176f0 | FUN_004176f0 | pronta | agent-f720795d24354482bb7073e980c9b2bb | 2026-12-30 |  |  |
| 0x417800 | FUN_00417800 | pendente |  |  |  |  |
| 0x417b50 | FUN_00417b50 | pendente |  |  |  |  |
| 0x417ca0 | FUN_00417ca0 | pendente |  |  |  |  |
| 0x417e10 | FUN_00417e10 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x417f10 | FUN_00417f10 | pendente |  |  |  |  |
| 0x418150 | FUN_00418150 | pendente |  |  |  |  |
| 0x418180 | FUN_00418180 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x418320 | FUN_00418320 | pendente |  |  |  |  |
| 0x418510 | FUN_00418510 | pendente |  |  |  |  |
| 0x418580 | FUN_00418580 | pendente |  |  |  |  |
| 0x4186c0 | FUN_004186c0 | pendente |  |  |  |  |
| 0x418710 | FUN_00418710 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  | funcs/FUN_00418710.cpp; inlined pelo compilador; 0.00% |
| 0x418760 | FUN_00418760 | pendente |  |  |  |  |
| 0x4187a0 | FUN_004187a0 | pendente |  |  |  |  |
| 0x4187c0 | FUN_004187c0 | pendente |  |  |  |  |
| 0x418830 | FUN_00418830 | pendente |  |  |  |  |
| 0x418970 | FUN_00418970 | pendente |  |  |  |  |
| 0x4189e0 | FUN_004189e0 | pendente |  |  |  |  |
| 0x418a90 | FUN_00418a90 | pendente |  |  |  |  |
| 0x418b10 | FUN_00418b10 | pendente |  |  |  |  |
| 0x418bd0 | FUN_00418bd0 | pendente |  |  |  |  |
| 0x418d10 | FUN_00418d10 | pendente |  |  |  |  |
| 0x418d20 | FUN_00418d20 | pendente |  |  |  |  |
| 0x418d90 | FUN_00418d90 | pendente |  |  |  |  |
| 0x418e10 | FUN_00418e10 | pendente |  |  |  |  |
| 0x418f70 | FUN_00418f70 | pendente |  |  |  |  |
| 0x4190b0 | FUN_004190b0 | pendente |  |  |  |  |
| 0x419110 | FUN_00419110 | pendente |  |  |  |  |
| 0x419180 | FUN_00419180 | pendente |  |  |  |  |
| 0x4191f0 | FUN_004191f0 | pendente |  |  |  |  |
| 0x4192d0 | FUN_004192d0 | pendente |  |  |  |  |
| 0x4192f0 | FUN_004192f0 | pendente |  |  |  |  |
| 0x419310 | FUN_00419310 | pendente |  |  |  |  |
| 0x419900 | FUN_00419900 | pendente |  |  |  |  |
| 0x419910 | FUN_00419910 | pendente |  |  |  |  |
| 0x419960 | FUN_00419960 | pendente |  |  |  |  |
| 0x419970 | FUN_00419970 | pendente |  |  |  |  |
| 0x4199a0 | FUN_004199a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4199d0 | FUN_004199d0 | pendente |  |  |  | Código pré-existente; verificar; 0% |
| 0x4199f0 | FUN_004199f0 | pendente |  |  |  |  |
| 0x41a4c0 | FUN_0041a4c0 | pendente |  |  |  |  |
| 0x41a570 | FUN_0041a570 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a6a0 | FUN_0041a6a0 | pendente |  |  |  |  |
| 0x41a780 | FUN_0041a780 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a7b0 | FUN_0041a7b0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a7e0 | FUN_0041a7e0 | pendente |  |  |  |  |
| 0x41a820 | FUN_0041a820 | pendente |  |  |  |  |
| 0x41a860 | FUN_0041a860 | pendente |  |  |  |  |
| 0x41a8d0 | FUN_0041a8d0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a900 | FUN_0041a900 | pendente |  |  |  |  |
| 0x41a930 | FUN_0041a930 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a9b0 | FUN_0041a9b0 | pendente |  |  |  |  |
| 0x41a9e0 | FUN_0041a9e0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41aa60 | FUN_0041aa60 | pendente |  |  |  |  |
| 0x41aac0 | FUN_0041aac0 | pendente |  |  |  |  |
| 0x41ab00 | FUN_0041ab00 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x414c50 (FUN_00414c50) |
| 0x41ab40 | FUN_0041ab40 | pendente |  |  |  |  |
| 0x41ab70 | FUN_0041ab70 | pendente |  |  |  |  |
| 0x41ac30 | FUN_0041ac30 | pendente |  |  |  |  |
| 0x41af50 | FUN_0041af50 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41ab70 (FUN_0041ab70) |
| 0x41af70 | FUN_0041af70 | pendente |  |  |  |  |
| 0x41b0d0 | FUN_0041b0d0 | pendente |  |  |  |  |
| 0x41b250 | FUN_0041b250 | pendente |  |  |  |  |
| 0x41b2f0 | FUN_0041b2f0 | pendente |  |  |  |  |
| 0x41b510 | FUN_0041b510 | pendente |  |  |  |  |
| 0x41b5d0 | FUN_0041b5d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4614a0 (FUN_004614a0) |
| 0x41b680 | FUN_0041b680 | pendente |  |  |  |  |
| 0x41b710 | FUN_0041b710 | pendente |  |  |  |  |
| 0x41b8e0 | FUN_0041b8e0 | pendente |  |  |  |  |
| 0x41ba40 | FUN_0041ba40 | pendente |  |  |  |  |
| 0x41bc80 | FUN_0041bc80 | pendente |  |  |  |  |
| 0x41bdd0 | FUN_0041bdd0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x460dd0 (FUN_00460dd0) |
| 0x41bea0 | FUN_0041bea0 | pendente |  |  |  |  |
| 0x41bf20 | FUN_0041bf20 | pendente |  |  |  |  |
| 0x41c420 | FUN_0041c420 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42b7f0 (FUN_0042b7f0) |
| 0x41c530 | FUN_0041c530 | pendente |  |  |  |  |
| 0x41c710 | FUN_0041c710 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x41c720 | FUN_0041c720 | pendente |  |  |  |  |
| 0x41c7f0 | FUN_0041c7f0 | pendente |  |  |  |  |
| 0x41c9b0 | FUN_0041c9b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41c530 (FUN_0041c530) |
| 0x41cb40 | FUN_0041cb40 | pendente |  |  |  |  |
| 0x41cd30 | FUN_0041cd30 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41cb40 (FUN_0041cb40) |
| 0x41d140 | FUN_0041d140 | pendente |  |  |  |  |
| 0x41d170 | FUN_0041d170 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x41d180 | FUN_0041d180 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41c9b0 (FUN_0041c9b0; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x41d1c0 | FUN_0041d1c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42b7f0 (FUN_0042b7f0) |
| 0x41d1f0 | FUN_0041d1f0 | pendente |  |  |  |  |
| 0x41d230 | FUN_0041d230 | pendente |  |  |  |  |
| 0x41d270 | FUN_0041d270 | pendente |  |  |  |  |
| 0x41d2c0 | FUN_0041d2c0 | pendente |  |  |  |  |
| 0x41d300 | FUN_0041d300 | pendente |  |  |  |  |
| 0x41d390 | FUN_0041d390 | pendente |  |  |  |  |
| 0x41d3b0 | FUN_0041d3b0 | pendente |  |  |  |  |
| 0x41d3d0 | FUN_0041d3d0 | pendente |  |  |  |  |
| 0x41d3f0 | FUN_0041d3f0 | pendente |  |  |  |  |
| 0x41d4b0 | FUN_0041d4b0 | pendente |  |  |  |  |
| 0x41d5c0 | FUN_0041d5c0 | pendente |  |  |  |  |
| 0x41d760 | FUN_0041d760 | pendente |  |  |  |  |
| 0x41d8a0 | FUN_0041d8a0 | pendente |  |  |  |  |
| 0x41d8f0 | FUN_0041d8f0 | pendente |  |  |  |  |
| 0x41d980 | FUN_0041d980 | pendente |  |  |  |  |
| 0x41d9c0 | FUN_0041d9c0 | pendente |  |  |  |  |
| 0x41d9f0 | FUN_0041d9f0 | pendente |  |  |  |  |
| 0x41da50 | FUN_0041da50 | pendente |  |  |  |  |
| 0x41da70 | FUN_0041da70 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41d9f0 (FUN_0041d9f0) |
| 0x41dc30 | FUN_0041dc30 | pendente |  |  |  |  |
| 0x41dce0 | FUN_0041dce0 | pendente |  |  |  |  |
| 0x41dd60 | FUN_0041dd60 | pendente |  |  |  |  |
| 0x41de40 | FUN_0041de40 | pendente |  |  |  |  |
| 0x41de70 | FUN_0041de70 | pendente |  |  |  |  |
| 0x41ded0 | FUN_0041ded0 | pendente |  |  |  |  |
| 0x41e0f0 | FUN_0041e0f0 | pendente |  |  |  |  |
| 0x41e210 | FUN_0041e210 | pendente |  |  |  |  |
| 0x41e2d0 | FUN_0041e2d0 | pendente |  |  |  |  |
| 0x41e410 | FUN_0041e410 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x41e510 | FUN_0041e510 | pendente |  |  |  |  |
| 0x41e6e0 | FUN_0041e6e0 | pendente |  |  |  |  |
| 0x41e760 | FUN_0041e760 | pendente |  |  |  |  |
| 0x41ea20 | FUN_0041ea20 | pendente |  |  |  |  |
| 0x41ee10 | FUN_0041ee10 | pendente |  |  |  |  |
| 0x41ef90 | FUN_0041ef90 | pendente |  |  |  |  |
| 0x41f2f0 | FUN_0041f2f0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41e760 (FUN_0041e760) |
| 0x41f5d0 | FUN_0041f5d0 | pendente |  |  |  |  |
| 0x41f870 | FUN_0041f870 | pendente |  |  |  |  |
| 0x41f920 | FUN_0041f920 | pendente |  |  |  |  |
| 0x41f970 | FUN_0041f970 | pendente |  |  |  |  |
| 0x41fa80 | FUN_0041fa80 | pendente |  |  |  |  |
| 0x41fb10 | FUN_0041fb10 | pendente |  |  |  |  |
| 0x41fc70 | FUN_0041fc70 | pendente |  |  |  |  |
| 0x41fd20 | FUN_0041fd20 | pendente |  |  |  |  |
| 0x41fda0 | FUN_0041fda0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41fd20 (FUN_0041fd20) |
| 0x41fde0 | FUN_0041fde0 | pendente |  |  |  |  |
| 0x41fe80 | FUN_0041fe80 | pendente |  |  |  |  |
| 0x41feb0 | FUN_0041feb0 | pendente |  |  |  |  |
| 0x41ff30 | FUN_0041ff30 | pendente |  |  |  |  |
| 0x41ffa0 | FUN_0041ffa0 | pendente |  |  |  |  |
| 0x420190 | FUN_00420190 | pendente |  |  |  |  |
| 0x420200 | FUN_00420200 | pendente |  |  |  |  |
| 0x4205f0 | FUN_004205f0 | pendente |  |  |  |  |
| 0x420690 | FUN_00420690 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4207a0 | FUN_004207a0 | pendente |  |  |  |  |
| 0x420a70 | FUN_00420a70 | pendente |  |  |  |  |
| 0x420b20 | FUN_00420b20 | pendente |  |  |  |  |
| 0x420c40 | FUN_00420c40 | pendente |  |  |  |  |
| 0x420ca0 | FUN_00420ca0 | pendente |  |  |  |  |
| 0x420f00 | FUN_00420f00 | pendente |  |  |  |  |
| 0x420f80 | FUN_00420f80 | pendente |  |  |  |  |
| 0x420fe0 | FUN_00420fe0 | pendente |  |  |  |  |
| 0x4212a0 | FUN_004212a0 | pendente |  |  |  |  |
| 0x4215b0 | FUN_004215b0 | pendente |  |  |  |  |
| 0x421830 | FUN_00421830 | pendente |  |  |  |  |
| 0x421960 | FUN_00421960 | pendente |  |  |  |  |
| 0x421b80 | FUN_00421b80 | pendente |  |  |  |  |
| 0x421c30 | FUN_00421c30 | pendente |  |  |  |  |
| 0x421cc0 | FUN_00421cc0 | pendente |  |  |  |  |
| 0x421d90 | FUN_00421d90 | pendente |  |  |  |  |
| 0x421e70 | FUN_00421e70 | pendente |  |  |  |  |
| 0x421fa0 | FUN_00421fa0 | pendente |  |  |  |  |
| 0x422020 | FUN_00422020 | pendente |  |  |  |  |
| 0x422200 | FUN_00422200 | pendente |  |  |  |  |
| 0x4222c0 | FUN_004222c0 | pendente |  |  |  |  |
| 0x422380 | FUN_00422380 | pendente |  |  |  |  |
| 0x422420 | FUN_00422420 | pendente |  |  |  |  |
| 0x4224e0 | FUN_004224e0 | pendente |  |  |  |  |
| 0x422620 | FUN_00422620 | pendente |  |  |  |  |
| 0x422860 | FUN_00422860 | pendente |  |  |  |  |
| 0x422880 | FUN_00422880 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x4228a0 | FUN_004228a0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x4228c0 | FUN_004228c0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x4228e0 | FUN_004228e0 | pendente |  |  |  |  |
| 0x422910 | FUN_00422910 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x422930 | FUN_00422930 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x4229e0 | FUN_004229e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x422a20 | FUN_00422a20 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x422a60 | FUN_00422a60 | pendente |  |  |  |  |
| 0x422b50 | FUN_00422b50 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 100.0% |
| 0x422ba0 | FUN_00422ba0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | windowInit.cpp; 100% |
| 0x422bb0 | FUN_00422bb0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | 96.67% |
| 0x422bf0 | FUN_00422bf0 | pendente |  |  |  |  |
| 0x422d50 | FUN_00422d50 | pendente |  |  |  |  |
| 0x422df0 | FUN_00422df0 | pendente |  |  |  |  |
| 0x422ea0 | FUN_00422ea0 | pendente |  |  |  |  |
| 0x423140 | FUN_00423140 | pendente |  |  |  |  |
| 0x423180 | FUN_00423180 | pendente |  |  |  |  |
| 0x423230 | FUN_00423230 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x423290 | FUN_00423290 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x423310 | FUN_00423310 | pendente |  |  |  |  |
| 0x423380 | FUN_00423380 | pronta | agent-f720795d24354482bb7073e980c9b2bb | 2026-12-30 |  |  |
| 0x423430 | FUN_00423430 | pendente |  |  |  |  |
| 0x423450 | FUN_00423450 | pendente |  |  |  |  |
| 0x4234d0 | FUN_004234d0 | pendente |  |  |  |  |
| 0x4234e0 | FUN_004234e0 | pendente |  |  |  |  |
| 0x423950 | FUN_00423950 | pendente |  |  |  |  |
| 0x4239b0 | FUN_004239b0 | pendente |  |  |  |  |
| 0x423a70 | FUN_00423a70 | pendente |  |  |  |  |
| 0x423aa0 | FUN_00423aa0 | pendente |  |  |  |  |
| 0x423ad0 | FUN_00423ad0 | pendente |  |  |  |  |
| 0x423b00 | FUN_00423b00 | pendente |  |  |  |  |
| 0x423d30 | FUN_00423d30 | pendente |  |  |  |  |
| 0x423dd0 | FUN_00423dd0 | pendente |  |  |  |  |
| 0x423e40 | FUN_00423e40 | pendente |  |  |  |  |
| 0x423e80 | FUN_00423e80 | pendente |  |  |  |  |
| 0x423ec0 | FUN_00423ec0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x423d30 (FUN_00423d30) |
| 0x423f00 | FUN_00423f00 | pendente |  |  |  |  |
| 0x423f40 | FUN_00423f40 | pendente |  |  |  |  |
| 0x423ff0 | FUN_00423ff0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x423f40 (FUN_00423f40) |
| 0x424030 | FUN_00424030 | pendente |  |  |  |  |
| 0x424070 | FUN_00424070 | pendente |  |  |  |  |
| 0x4240e0 | FUN_004240e0 | pendente |  |  |  |  |
| 0x424120 | FUN_00424120 | pendente |  |  |  |  |
| 0x4241a0 | FUN_004241a0 | pendente |  |  |  |  |
| 0x424210 | FUN_00424210 | pendente |  |  |  |  |
| 0x424290 | FUN_00424290 | pendente |  |  |  |  |
| 0x424310 | FUN_00424310 | pendente |  |  |  |  |
| 0x424340 | FUN_00424340 | pendente |  |  |  |  |
| 0x4243f0 | FUN_004243f0 | pendente |  |  |  |  |
| 0x424450 | FUN_00424450 | pendente |  |  |  |  |
| 0x4244c0 | FUN_004244c0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x424520 | FUN_00424520 | pendente |  |  |  |  |
| 0x424680 | FUN_00424680 | pendente |  |  |  |  |
| 0x4246c0 | FUN_004246c0 | pendente |  |  |  |  |
| 0x424740 | FUN_00424740 | pendente |  |  |  |  |
| 0x424930 | FUN_00424930 | pendente |  |  |  |  |
| 0x4249b0 | FUN_004249b0 | pendente |  |  |  |  |
| 0x424a80 | FUN_00424a80 | pendente |  |  |  |  |
| 0x424a90 | FUN_00424a90 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x424aa0 | FUN_00424aa0 | pendente |  |  |  |  |
| 0x424bd0 | FUN_00424bd0 | pendente |  |  |  |  |
| 0x424c30 | FUN_00424c30 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x425070 (FUN_00425070) |
| 0x425070 | FUN_00425070 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4250a0 | FUN_004250a0 | pendente |  |  |  |  |
| 0x4251a0 | FUN_004251a0 | pendente |  |  |  |  |
| 0x4253e0 | FUN_004253e0 | pendente |  |  |  |  |
| 0x4255e0 | FUN_004255e0 | pendente |  |  |  |  |
| 0x425830 | FUN_00425830 | pendente |  |  |  |  |
| 0x425870 | FUN_00425870 | pendente |  |  |  |  |
| 0x425880 | FUN_00425880 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4258a0 | FUN_004258a0 | pendente |  |  |  |  |
| 0x425ad0 | thunk_FUN_004258a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x425ae0 | FUN_00425ae0 | pronta | agent-f720795d24354482bb7073e980c9b2bb | 2026-12-30 |  |  |
| 0x425b50 | FUN_00425b50 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x425ae0 (FUN_00425ae0) |
| 0x425df0 | FUN_00425df0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x425b50 (FUN_00425b50; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x426260 | FUN_00426260 | pendente |  |  |  |  |
| 0x426370 | FUN_00426370 | pendente |  |  |  |  |
| 0x426610 | FUN_00426610 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x426370 (FUN_00426370) |
| 0x4266e0 | FUN_004266e0 | pendente |  |  |  |  |
| 0x4267d0 | FUN_004267d0 | pendente |  |  |  |  |
| 0x426880 | FUN_00426880 | pendente |  |  |  |  |
| 0x4268f0 | FUN_004268f0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44ed40 (FUN_0044ed40; agente: agent-09f9fb3fd186429cb40b27f4e3928f3c) |
| 0x426970 | FUN_00426970 | pendente |  |  |  |  |
| 0x426a00 | FUN_00426a00 | pendente |  |  |  |  |
| 0x426c70 | FUN_00426c70 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x426ca0 | FUN_00426ca0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44ed40 (FUN_0044ed40; agente: agent-09f9fb3fd186429cb40b27f4e3928f3c) |
| 0x426cf0 | FUN_00426cf0 | pendente |  |  |  |  |
| 0x426d50 | FUN_00426d50 | pendente |  |  |  |  |
| 0x426d80 | FUN_00426d80 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x426cf0 (FUN_00426cf0) |
| 0x426db0 | FUN_00426db0 | pendente |  |  |  |  |
| 0x426df0 | FUN_00426df0 | pendente |  |  |  |  |
| 0x426e30 | FUN_00426e30 | pendente |  |  |  |  |
| 0x426ed0 | FUN_00426ed0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x426610 (FUN_00426610; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x427010 | FUN_00427010 | pendente |  |  |  |  |
| 0x427030 | FUN_00427030 | pendente |  |  |  |  |
| 0x427040 | FUN_00427040 | pendente |  |  |  |  |
| 0x427050 | FUN_00427050 | pendente |  |  |  |  |
| 0x427140 | FUN_00427140 | pendente |  |  |  |  |
| 0x427240 | FUN_00427240 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x427270 | FUN_00427270 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x427240 (FUN_00427240) |
| 0x4272a0 | FUN_004272a0 | pendente |  |  |  |  |
| 0x427520 | FUN_00427520 | pendente |  |  |  |  |
| 0x427530 | FUN_00427530 | pendente |  |  |  |  |
| 0x4277b0 | FUN_004277b0 | pendente |  |  |  |  |
| 0x4277d0 | FUN_004277d0 | pendente |  |  |  |  |
| 0x4278a0 | FUN_004278a0 | pendente |  |  |  |  |
| 0x427b40 | FUN_00427b40 | pendente |  |  |  |  |
| 0x427cc0 | FUN_00427cc0 | pendente |  |  |  |  |
| 0x428040 | FUN_00428040 | pendente |  |  |  |  |
| 0x4280a0 | FUN_004280a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4282a0 | FUN_004282a0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_004282a0.cpp; 98.7% |
| 0x428330 | FUN_00428330 | pendente |  |  |  |  |
| 0x428460 | FUN_00428460 | pendente |  |  |  |  |
| 0x428520 | FUN_00428520 | pendente |  |  |  |  |
| 0x4286e0 | FUN_004286e0 | pendente |  |  |  |  |
| 0x428740 | FUN_00428740 | pendente |  |  |  |  |
| 0x428800 | FUN_00428800 | pendente |  |  |  |  |
| 0x428840 | FUN_00428840 | pendente |  |  |  |  |
| 0x4288d0 | FUN_004288d0 | pendente |  |  |  |  |
| 0x4289a0 | FUN_004289a0 | pendente |  |  |  |  |
| 0x428a80 | FUN_00428a80 | pendente |  |  |  |  |
| 0x428ab0 | FUN_00428ab0 | pendente |  |  |  |  |
| 0x428c00 | FUN_00428c00 | pendente |  |  |  |  |
| 0x428e40 | FUN_00428e40 | pendente |  |  |  |  |
| 0x428ee0 | FUN_00428ee0 | pendente |  |  |  |  |
| 0x428f70 | FUN_00428f70 | pendente |  |  |  |  |
| 0x428fa0 | FUN_00428fa0 | pendente |  |  |  |  |
| 0x4290d0 | FUN_004290d0 | pendente |  |  |  |  |
| 0x429180 | FUN_00429180 | pendente |  |  |  |  |
| 0x4291a0 | FUN_004291a0 | pendente |  |  |  |  |
| 0x4291b0 | FUN_004291b0 | pendente |  |  |  |  |
| 0x4291d0 | FUN_004291d0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4291f0 | FUN_004291f0 | pendente |  |  |  |  |
| 0x4294f0 | FUN_004294f0 | pendente |  |  |  |  |
| 0x429510 | thunk_FUN_004294f0 | pendente |  |  |  |  |
| 0x429520 | FUN_00429520 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x429660 | FUN_00429660 | pendente |  |  |  |  |
| 0x429730 | FUN_00429730 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x429880 | FUN_00429880 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x429a40 | FUN_00429a40 | pendente |  |  |  |  |
| 0x429b70 | FUN_00429b70 | pendente |  |  |  |  |
| 0x429d50 | FUN_00429d50 | pendente |  |  |  |  |
| 0x429ea0 | FUN_00429ea0 | pendente |  |  |  |  |
| 0x42a090 | FUN_0042a090 | pendente |  |  |  |  |
| 0x42a220 | FUN_0042a220 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x429ea0 (FUN_00429ea0) |
| 0x42a260 | FUN_0042a260 | pendente |  |  |  |  |
| 0x42a320 | FUN_0042a320 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42b400 (FUN_0042b400) |
| 0x42a570 | FUN_0042a570 | pendente |  |  |  |  |
| 0x42a840 | FUN_0042a840 | pendente |  |  |  |  |
| 0x42a870 | FUN_0042a870 | pendente |  |  |  |  |
| 0x42a8c0 | FUN_0042a8c0 | pendente |  |  |  |  |
| 0x42a990 | FUN_0042a990 | pendente |  |  |  |  |
| 0x42aa70 | FUN_0042aa70 | pendente |  |  |  |  |
| 0x42abb0 | FUN_0042abb0 | pendente |  |  |  |  |
| 0x42ac70 | FUN_0042ac70 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x426ed0 (FUN_00426ed0) |
| 0x42ad30 | FUN_0042ad30 | pendente |  |  |  |  |
| 0x42ad70 | FUN_0042ad70 | pendente |  |  |  |  |
| 0x42add0 | FUN_0042add0 | pendente |  |  |  |  |
| 0x419a60 | FUN_00419a60 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x4199d0 (FUN_004199d0), 0x419a40 (FUN_00419a40), 0x41aac0 (FUN_0041aac0) |
| 0x419b30 | FUN_00419b30 | pendente |  |  |  |  |
| 0x419b80 | FUN_00419b80 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x40f5b0 (FUN_0040f5b0) |
| 0x419e30 | FUN_00419e30 | pendente |  |  |  |  |
| 0x419e90 | FUN_00419e90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x414ac0 (FUN_00414ac0) |
| 0x419ec0 | FUN_00419ec0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x412470 (FUN_00412470; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x419ee0 | FUN_00419ee0 | pendente |  |  |  |  |
| 0x41a000 | FUN_0041a000 | pendente |  |  |  |  |
| 0x41a230 | FUN_0041a230 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44f790 (FUN_0044f790) |
| 0x41a330 | FUN_0041a330 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a370 | FUN_0041a370 | pendente |  |  |  |  |
| 0x41a3c0 | FUN_0041a3c0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x41a430 | FUN_0041a430 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42af30 | FUN_0042af30 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x428040 (FUN_00428040) |
| 0x42af90 | FUN_0042af90 | pendente |  |  |  |  |
| 0x42b040 | FUN_0042b040 | pendente |  |  |  |  |
| 0x42b100 | FUN_0042b100 | pendente |  |  |  |  |
| 0x42b140 | FUN_0042b140 | pendente |  |  |  |  |
| 0x42b180 | FUN_0042b180 | pendente |  |  |  |  |
| 0x42b200 | FUN_0042b200 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42b2a0 | FUN_0042b2a0 | pendente |  |  |  |  |
| 0x42b400 | FUN_0042b400 | pendente |  |  |  |  |
| 0x42b580 | FUN_0042b580 | pendente |  |  |  |  |
| 0x42b620 | FUN_0042b620 | pendente |  |  |  |  |
| 0x42b6e0 | FUN_0042b6e0 | pendente |  |  |  |  |
| 0x42b740 | FUN_0042b740 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42b6e0 (FUN_0042b6e0) |
| 0x42b7b0 | FUN_0042b7b0 | pendente |  |  |  |  |
| 0x42b7e0 | FUN_0042b7e0 | pendente |  |  |  |  |
| 0x42b7f0 | FUN_0042b7f0 | pendente |  |  |  |  |
| 0x42b850 | FUN_0042b850 | pendente |  |  |  |  |
| 0x42b8b0 | FUN_0042b8b0 | pendente |  |  |  |  |
| 0x42b900 | FUN_0042b900 | pendente |  |  |  |  |
| 0x42b9a0 | FUN_0042b9a0 | pendente |  |  |  |  |
| 0x42ba00 | FUN_0042ba00 | pendente |  |  |  |  |
| 0x42ba90 | FUN_0042ba90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42ba00 (FUN_0042ba00) |
| 0x42bb70 | FUN_0042bb70 | pendente |  |  |  |  |
| 0x42bc00 | FUN_0042bc00 | pendente |  |  |  |  |
| 0x42bc30 | FUN_0042bc30 | pendente |  |  |  |  |
| 0x42bcb0 | FUN_0042bcb0 | pendente |  |  |  |  |
| 0x42bcf0 | FUN_0042bcf0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42bc30 (FUN_0042bc30) |
| 0x42bdd0 | FUN_0042bdd0 | pendente |  |  |  |  |
| 0x42be20 | FUN_0042be20 | pendente |  |  |  |  |
| 0x42be90 | FUN_0042be90 | pendente |  |  |  |  |
| 0x42bf00 | FUN_0042bf00 | pendente |  |  |  |  |
| 0x42bf60 | FUN_0042bf60 | pendente |  |  |  |  |
| 0x42c0a0 | FUN_0042c0a0 | pendente |  |  |  |  |
| 0x42c1d0 | FUN_0042c1d0 | pendente |  |  |  |  |
| 0x42c220 | FUN_0042c220 | pendente |  |  |  |  |
| 0x42c2e0 | FUN_0042c2e0 | pendente |  |  |  |  |
| 0x42c340 | FUN_0042c340 | pendente |  |  |  |  |
| 0x42c440 | FUN_0042c440 | pendente |  |  |  |  |
| 0x42c480 | FUN_0042c480 | pendente |  |  |  |  |
| 0x42c510 | FUN_0042c510 | pendente |  |  |  |  |
| 0x42c650 | FUN_0042c650 | pendente |  |  |  |  |
| 0x42c6f0 | FUN_0042c6f0 | pendente |  |  |  |  |
| 0x42c740 | FUN_0042c740 | pronta | agent-f720795d24354482bb7073e980c9b2bb | 2026-12-30 |  |  |
| 0x42c880 | FUN_0042c880 | pendente |  |  |  |  |
| 0x42c9b0 | FUN_0042c9b0 | pendente |  |  |  |  |
| 0x42ca20 | FUN_0042ca20 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42ca90 | FUN_0042ca90 | pendente |  |  |  |  |
| 0x42cb00 | FUN_0042cb00 | pendente |  |  |  |  |
| 0x42cb70 | FUN_0042cb70 | pendente |  |  |  |  |
| 0x42cc20 | FUN_0042cc20 | pendente |  |  |  |  |
| 0x42cfa0 | FUN_0042cfa0 | pendente |  |  |  |  |
| 0x42d070 | FUN_0042d070 | pendente |  |  |  |  |
| 0x42d170 | FUN_0042d170 | pendente |  |  |  |  |
| 0x42d240 | FUN_0042d240 | pendente |  |  |  |  |
| 0x42d700 | FUN_0042d700 | pendente |  |  |  |  |
| 0x42d7e0 | FUN_0042d7e0 | pendente |  |  |  |  |
| 0x42d870 | FUN_0042d870 | pendente |  |  |  |  |
| 0x42d970 | FUN_0042d970 | pendente |  |  |  |  |
| 0x42d9b0 | FUN_0042d9b0 | pendente |  |  |  |  |
| 0x42dcf0 | FUN_0042dcf0 | pendente |  |  |  |  |
| 0x42dd80 | FUN_0042dd80 | pendente |  |  |  |  |
| 0x42e0a0 | FUN_0042e0a0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434590 (FUN_00434590) |
| 0x42e240 | FUN_0042e240 | pendente |  |  |  |  |
| 0x42e380 | FUN_0042e380 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42e240 (FUN_0042e240) |
| 0x42e3e0 | FUN_0042e3e0 | pendente |  |  |  |  |
| 0x42e420 | FUN_0042e420 | pendente |  |  |  |  |
| 0x42e430 | FUN_0042e430 | pendente |  |  |  |  |
| 0x42e510 | FUN_0042e510 | pendente |  |  |  |  |
| 0x42e6d0 | FUN_0042e6d0 | pendente |  |  |  |  |
| 0x42e6e0 | FUN_0042e6e0 | pendente |  |  |  |  |
| 0x42e800 | FUN_0042e800 | pendente |  |  |  |  |
| 0x42e820 | FUN_0042e820 | pendente |  |  |  |  |
| 0x42e870 | FUN_0042e870 | pendente |  |  |  |  |
| 0x42e8d0 | FUN_0042e8d0 | pendente |  |  |  | Chamada por 0x4623c0 |
| 0x42e980 | FUN_0042e980 | pendente |  |  |  | Chamada por 0x4623c0 |
| 0x42eaa0 | thunk_FUN_0042ea00 | pendente |  |  |  |  |
| 0x42eb00 | FUN_0042eb00 | pendente |  |  |  |  |
| 0x42eb70 | FUN_0042eb70 | pendente |  |  |  |  |
| 0x42ebb0 | FUN_0042ebb0 | pendente |  |  |  |  |
| 0x42ebf0 | FUN_0042ebf0 | pendente |  |  |  |  |
| 0x42eca0 | FUN_0042eca0 | pendente |  |  |  |  |
| 0x42ed30 | FUN_0042ed30 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42ed80 | FUN_0042ed80 | pendente |  |  |  |  |
| 0x42ee50 | FUN_0042ee50 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42eed0 | thunk_FUN_0042ee50 | pendente |  |  |  |  |
| 0x42eee0 | FUN_0042eee0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42ef20 | FUN_0042ef20 | pendente |  |  |  |  |
| 0x42ef50 | FUN_0042ef50 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42ef80 | FUN_0042ef80 | pendente |  |  |  |  |
| 0x42efb0 | FUN_0042efb0 | pendente |  |  |  |  |
| 0x42f090 | FUN_0042f090 | pendente |  |  |  |  |
| 0x42f190 | FUN_0042f190 | pendente |  |  |  |  |
| 0x42f1a0 | FUN_0042f1a0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42f190 (FUN_0042f190) |
| 0x42f1c0 | FUN_0042f1c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x463289 (FUN_00463289) |
| 0x42f1f0 | FUN_0042f1f0 | pendente |  |  |  |  |
| 0x42f220 | FUN_0042f220 | pendente |  |  |  |  |
| 0x42f2e0 | FUN_0042f2e0 | pendente |  |  |  |  |
| 0x42f300 | FUN_0042f300 | pendente |  |  |  |  |
| 0x42f340 | FUN_0042f340 | pendente |  |  |  |  |
| 0x42f380 | FUN_0042f380 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42f3c0 | FUN_0042f3c0 | pendente |  |  |  |  |
| 0x42f420 | FUN_0042f420 | pendente |  |  |  |  |
| 0x42f530 | FUN_0042f530 | pendente |  |  |  |  |
| 0x42f6a0 | FUN_0042f6a0 | pendente |  |  |  |  |
| 0x42f6d0 | FUN_0042f6d0 | pendente |  |  |  |  |
| 0x42f780 | FUN_0042f780 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42f6d0 (FUN_0042f6d0) |
| 0x42f7f0 | FUN_0042f7f0 | pendente |  |  |  |  |
| 0x42f840 | FUN_0042f840 | pendente |  |  |  |  |
| 0x42f930 | FUN_0042f930 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42f9c0 | FUN_0042f9c0 | pendente |  |  |  |  |
| 0x42fa00 | FUN_0042fa00 | pendente |  |  |  |  |
| 0x42fa10 | FUN_0042fa10 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42fa40 | FUN_0042fa40 | pendente |  |  |  |  |
| 0x42fa80 | FUN_0042fa80 | pendente |  |  |  |  |
| 0x42fc90 | FUN_0042fc90 | pendente |  |  |  |  |
| 0x42fd80 | FUN_0042fd80 | pendente |  |  |  |  |
| 0x42fe40 | FUN_0042fe40 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x42fe90 | FUN_0042fe90 | pendente |  |  |  |  |
| 0x42ff20 | FUN_0042ff20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x42fe90 (FUN_0042fe90) |
| 0x42fff0 | FUN_0042fff0 | pendente |  |  |  |  |
| 0x430020 | FUN_00430020 | pendente |  |  |  |  |
| 0x4300f0 | FUN_004300f0 | pendente |  |  |  |  |
| 0x430100 | FUN_00430100 | pendente |  |  |  |  |
| 0x4301f0 | FUN_004301f0 | pendente |  |  |  |  |
| 0x430280 | FUN_00430280 | pendente |  |  |  |  |
| 0x430330 | FUN_00430330 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4234e0 (FUN_004234e0) |
| 0x4303a0 | FUN_004303a0 | pendente |  |  |  |  |
| 0x430690 | FUN_00430690 | pendente |  |  |  |  |
| 0x4306b0 | FUN_004306b0 | pendente |  |  |  |  |
| 0x4306c0 | FUN_004306c0 | pendente |  |  |  |  |
| 0x430730 | FUN_00430730 | pendente |  |  |  |  |
| 0x4309b0 | FUN_004309b0 | pendente |  |  |  |  |
| 0x430b80 | FUN_00430b80 | pendente |  |  |  |  |
| 0x430c30 | FUN_00430c30 | pendente |  |  |  |  |
| 0x430ca0 | FUN_00430ca0 | pendente |  |  |  |  |
| 0x430d40 | FUN_00430d40 | pendente |  |  |  |  |
| 0x430f50 | FUN_00430f50 | pendente |  |  |  |  |
| 0x430fa0 | FUN_00430fa0 | pendente |  |  |  |  |
| 0x430ff0 | FUN_00430ff0 | pendente |  |  |  |  |
| 0x4310a0 | FUN_004310a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4311c0 | FUN_004311c0 | pendente |  |  |  |  |
| 0x4312c0 | FUN_004312c0 | pendente |  |  |  |  |
| 0x431300 | FUN_00431300 | pendente |  |  |  |  |
| 0x431330 | FUN_00431330 | pendente |  |  |  |  |
| 0x431350 | FUN_00431350 | pendente |  |  |  |  |
| 0x431360 | FUN_00431360 | pendente |  |  |  |  |
| 0x431420 | FUN_00431420 | pendente |  |  |  |  |
| 0x431510 | FUN_00431510 | pendente |  |  |  |  |
| 0x431560 | FUN_00431560 | pendente |  |  |  |  |
| 0x4316f0 | FUN_004316f0 | pendente |  |  |  |  |
| 0x431790 | FUN_00431790 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x431800 | FUN_00431800 | pendente |  |  |  |  |
| 0x431810 | thunk_FUN_00431790 | pendente |  |  |  |  |
| 0x431830 | FUN_00431830 | pendente |  |  |  |  |
| 0x431a80 | thunk_FUN_00423430 | pendente |  |  |  |  |
| 0x431a90 | thunk_FUN_0042fa00 | pendente |  |  |  |  |
| 0x431aa0 | FUN_00431aa0 | pendente |  |  |  |  |
| 0x431b40 | FUN_00431b40 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x431be0 | FUN_00431be0 | pendente |  |  |  |  |
| 0x431f10 | FUN_00431f10 | pendente |  |  |  |  |
| 0x431ff0 | FUN_00431ff0 | pendente |  |  |  |  |
| 0x432070 | FUN_00432070 | pendente |  |  |  |  |
| 0x4320a0 | FUN_004320a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x4320c0 | FUN_004320c0 | pendente |  |  |  |  |
| 0x432190 | FUN_00432190 | pendente |  |  |  |  |
| 0x432300 | FUN_00432300 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432190 (FUN_00432190) |
| 0x432380 | FUN_00432380 | pendente |  |  |  |  |
| 0x4323f0 | FUN_004323f0 | pendente |  |  |  |  |
| 0x4325e0 | FUN_004325e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4300f0 (FUN_004300f0) |
| 0x4327c0 | FUN_004327c0 | pendente |  |  |  |  |
| 0x4327e0 | FUN_004327e0 | pendente |  |  |  |  |
| 0x432840 | FUN_00432840 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x430280 (FUN_00430280) |
| 0x4328c0 | FUN_004328c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432190 (FUN_00432190) |
| 0x432a60 | FUN_00432a60 | pendente |  |  |  |  |
| 0x432a90 | FUN_00432a90 | pendente |  |  |  |  |
| 0x432af0 | FUN_00432af0 | pendente |  |  |  |  |
| 0x432c00 | FUN_00432c00 | pendente |  |  |  |  |
| 0x432e00 | FUN_00432e00 | pendente |  |  |  |  |
| 0x432f60 | FUN_00432f60 | pendente |  |  |  |  |
| 0x433290 | FUN_00433290 | pendente |  |  |  |  |
| 0x4334c0 | FUN_004334c0 | pendente |  |  |  |  |
| 0x4336c0 | FUN_004336c0 | pendente |  |  |  |  |
| 0x4338e0 | FUN_004338e0 | pendente |  |  |  |  |
| 0x433c50 | FUN_00433c50 | pendente |  |  |  |  |
| 0x433ee0 | FUN_00433ee0 | pendente |  |  |  |  |
| 0x433f20 | FUN_00433f20 | pendente |  |  |  |  |
| 0x433f40 | FUN_00433f40 | pendente |  |  |  |  |
| 0x434030 | FUN_00434030 | pendente |  |  |  |  |
| 0x434090 | FUN_00434090 | pendente |  |  |  |  |
| 0x4342c0 | FUN_004342c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434030 (FUN_00434030) |
| 0x4342e0 | FUN_004342e0 | pendente |  |  |  |  |
| 0x4343f0 | FUN_004343f0 | pendente |  |  |  |  |
| 0x434590 | FUN_00434590 | pendente |  |  |  |  |
| 0x434820 | FUN_00434820 | pendente |  |  |  |  |
| 0x434840 | FUN_00434840 | pendente |  |  |  |  |
| 0x434890 | FUN_00434890 | pendente |  |  |  |  |
| 0x434900 | FUN_00434900 | pendente |  |  |  |  |
| 0x434980 | FUN_00434980 | pendente |  |  |  |  |
| 0x4349b0 | FUN_004349b0 | pendente |  |  |  |  |
| 0x434a40 | FUN_00434a40 | pendente |  |  |  |  |
| 0x434a70 | FUN_00434a70 | pendente |  |  |  |  |
| 0x434af0 | FUN_00434af0 | pendente |  |  |  |  |
| 0x434b50 | FUN_00434b50 | pendente |  |  |  |  |
| 0x434e10 | FUN_00434e10 | pendente |  |  |  |  |
| 0x434e90 | FUN_00434e90 | pendente |  |  |  |  |
| 0x434f60 | FUN_00434f60 | pendente |  |  |  |  |
| 0x435010 | FUN_00435010 | pendente |  |  |  |  |
| 0x4356f0 | FUN_004356f0 | pendente |  |  |  |  |
| 0x435730 | FUN_00435730 | pendente |  |  |  |  |
| 0x435860 | FUN_00435860 | pendente |  |  |  |  |
| 0x435980 | FUN_00435980 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c5c0 (FUN_0043c5c0) |
| 0x435b60 | FUN_00435b60 | pendente |  |  |  |  |
| 0x435e30 | FUN_00435e30 | pendente |  |  |  |  |
| 0x435f60 | FUN_00435f60 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c770 (FUN_0043c770) |
| 0x435fa0 | FUN_00435fa0 | pendente |  |  |  |  |
| 0x436010 | FUN_00436010 | pendente |  |  |  |  |
| 0x436410 | FUN_00436410 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x436420 | FUN_00436420 | pendente |  |  |  |  |
| 0x436490 | FUN_00436490 | pendente |  |  |  |  |
| 0x4365d0 | FUN_004365d0 | pendente |  |  |  |  |
| 0x436d60 | FUN_00436d60 | pendente |  |  |  |  |
| 0x436e90 | FUN_00436e90 | pendente |  |  |  |  |
| 0x436ea0 | FUN_00436ea0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x436eb0 | FUN_00436eb0 | pendente |  |  |  |  |
| 0x436ed0 | FUN_00436ed0 | pendente |  |  |  |  |
| 0x436f00 | FUN_00436f00 | pendente |  |  |  |  |
| 0x436f60 | FUN_00436f60 | pendente |  |  |  |  |
| 0x436fb0 | FUN_00436fb0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x436fc0 | FUN_00436fc0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x436fd0 | FUN_00436fd0 | pendente |  |  |  |  |
| 0x437010 | FUN_00437010 | pendente |  |  |  |  |
| 0x437040 | FUN_00437040 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x437050 | FUN_00437050 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x437090 (FUN_00437090) |
| 0x437060 | FUN_00437060 | pendente |  |  |  |  |
| 0x437090 | FUN_00437090 | pronta | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  |  |
| 0x437100 | FUN_00437100 | pendente |  |  |  |  |
| 0x437130 | FUN_00437130 | pendente |  |  |  |  |
| 0x4371c0 | FUN_004371c0 | pendente |  |  |  |  |
| 0x437230 | FUN_00437230 | pendente |  |  |  |  |
| 0x437360 | FUN_00437360 | pendente |  |  |  |  |
| 0x437400 | FUN_00437400 | pendente |  |  |  |  |
| 0x437490 | FUN_00437490 | pendente |  |  |  |  |
| 0x4375a0 | FUN_004375a0 | pendente |  |  |  |  |
| 0x437620 | FUN_00437620 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x437710 | FUN_00437710 | pendente |  |  |  |  |
| 0x437790 | FUN_00437790 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x437800 | FUN_00437800 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x437870 | FUN_00437870 | pendente |  |  |  |  |
| 0x437880 | FUN_00437880 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4378a0 | FUN_004378a0 | pendente |  |  |  |  |
| 0x4378c0 | FUN_004378c0 | pendente |  |  |  |  |
| 0x437920 | FUN_00437920 | pendente |  |  |  |  |
| 0x437930 | FUN_00437930 | pendente |  |  |  |  |
| 0x437a90 | FUN_00437a90 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x437af0 | FUN_00437af0 | pendente |  |  |  |  |
| 0x437cc0 | FUN_00437cc0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x437d20 | FUN_00437d20 | pendente |  |  |  |  |
| 0x437d60 | FUN_00437d60 | pendente |  |  |  |  |
| 0x437da0 | FUN_00437da0 | pendente |  |  |  |  |
| 0x437de0 | FUN_00437de0 | pendente |  |  |  |  |
| 0x437e20 | FUN_00437e20 | pendente |  |  |  |  |
| 0x437e40 | FUN_00437e40 | pendente |  |  |  |  |
| 0x437e60 | FUN_00437e60 | pendente |  |  |  |  |
| 0x437e80 | FUN_00437e80 | pendente |  |  |  |  |
| 0x437ea0 | thunk_FUN_00441200 | pendente |  |  |  |  |
| 0x437eb0 | thunk_FUN_00441210 | pendente |  |  |  |  |
| 0x437ec0 | FUN_00437ec0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x437e80 (FUN_00437e80) |
| 0x437ed0 | FUN_00437ed0 | pendente |  |  |  |  |
| 0x437f40 | FUN_00437f40 | pendente |  |  |  |  |
| 0x438130 | FUN_00438130 | pendente |  |  |  |  |
| 0x438190 | FUN_00438190 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x438230 | FUN_00438230 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438370 (FUN_00438370; agente: agent-7553c497cbf14d92ab9b00858859a69d) |
| 0x438370 | FUN_00438370 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x438500 (FUN_00438500) |
| 0x438500 | FUN_00438500 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x438550 (FUN_00438550), 0x438590 (FUN_00438590) |
| 0x438550 | FUN_00438550 | pronta | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  |  |
| 0x438590 | FUN_00438590 | pronta | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  |  |
| 0x4385d0 | FUN_004385d0 | pendente |  |  |  |  |
| 0x438710 | FUN_00438710 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x438740 (FUN_00438740) |
| 0x438740 | FUN_00438740 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x438370 (FUN_00438370), 0x441320 (FUN_00441320) |
| 0x438830 | FUN_00438830 | pendente |  |  |  |  |
| 0x438910 | FUN_00438910 | pendente |  |  |  |  |
| 0x438950 | FUN_00438950 | pendente |  |  |  |  |
| 0x438960 | FUN_00438960 | pendente |  |  |  |  |
| 0x438990 | FUN_00438990 | pendente |  |  |  |  |
| 0x438a20 | FUN_00438a20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4291a0 (FUN_004291a0) |
| 0x438a60 | FUN_00438a60 | pendente |  |  |  |  |
| 0x438ab0 | FUN_00438ab0 | pendente |  |  |  |  |
| 0x438ba0 | FUN_00438ba0 | pendente |  |  |  |  |
| 0x438be0 | FUN_00438be0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438990 (FUN_00438990) |
| 0x438c20 | FUN_00438c20 | pendente |  |  |  |  |
| 0x438c60 | FUN_00438c60 | pendente |  |  |  |  |
| 0x438dc0 | FUN_00438dc0 | pendente |  |  |  |  |
| 0x438eb0 | FUN_00438eb0 | pendente |  |  |  |  |
| 0x438ff0 | FUN_00438ff0 | pendente |  |  |  |  |
| 0x439040 | FUN_00439040 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438910 (FUN_00438910) |
| 0x4392b0 | FUN_004392b0 | pendente |  |  |  |  |
| 0x4392c0 | FUN_004392c0 | pendente |  |  |  |  |
| 0x439340 | FUN_00439340 | pendente |  |  |  |  |
| 0x439380 | FUN_00439380 | pendente |  |  |  |  |
| 0x439450 | FUN_00439450 | pendente |  |  |  |  |
| 0x439520 | FUN_00439520 | pendente |  |  |  |  |
| 0x4398a0 | FUN_004398a0 | pendente |  |  |  |  |
| 0x4399b0 | FUN_004399b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438370 (FUN_00438370; agente: agent-7553c497cbf14d92ab9b00858859a69d) |
| 0x439b80 | FUN_00439b80 | pendente |  |  |  |  |
| 0x439d70 | FUN_00439d70 | pendente |  |  |  |  |
| 0x439da0 | FUN_00439da0 | pendente |  |  |  |  |
| 0x439de0 | FUN_00439de0 | pendente |  |  |  |  |
| 0x439e10 | FUN_00439e10 | pendente |  |  |  |  |
| 0x439e30 | FUN_00439e30 | pendente |  |  |  |  |
| 0x439e50 | FUN_00439e50 | pendente |  |  |  |  |
| 0x439e90 | FUN_00439e90 | pendente |  |  |  |  |
| 0x43a2a0 | FUN_0043a2a0 | pendente |  |  |  |  |
| 0x43a430 | FUN_0043a430 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x436490 (FUN_00436490) |
| 0x43a4a0 | FUN_0043a4a0 | pendente |  |  |  |  |
| 0x43a720 | FUN_0043a720 | pendente |  |  |  |  |
| 0x43a760 | FUN_0043a760 | pendente |  |  |  |  |
| 0x43a780 | FUN_0043a780 | pendente |  |  |  |  |
| 0x43a910 | FUN_0043a910 | pendente |  |  |  |  |
| 0x43aa50 | FUN_0043aa50 | pendente |  |  |  |  |
| 0x43ac00 | FUN_0043ac00 | pendente |  |  |  |  |
| 0x43ae00 | FUN_0043ae00 | pendente |  |  |  |  |
| 0x43af20 | FUN_0043af20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43a430 (FUN_0043a430; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x43b0e0 | FUN_0043b0e0 | pendente |  |  |  |  |
| 0x43b210 | FUN_0043b210 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43b270 | FUN_0043b270 | pendente |  |  |  |  |
| 0x43b2a0 | FUN_0043b2a0 | pendente |  |  |  |  |
| 0x43b2b0 | FUN_0043b2b0 | pendente |  |  |  |  |
| 0x43b300 | FUN_0043b300 | pendente |  |  |  |  |
| 0x43b370 | FUN_0043b370 | pendente |  |  |  |  |
| 0x43b380 | FUN_0043b380 | pendente |  |  |  |  |
| 0x43b3b0 | FUN_0043b3b0 | pendente |  |  |  |  |
| 0x43b3f0 | FUN_0043b3f0 | pendente |  |  |  |  |
| 0x43b470 | FUN_0043b470 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43b4f0 | FUN_0043b4f0 | pendente |  |  |  |  |
| 0x43b5f0 | FUN_0043b5f0 | pendente |  |  |  |  |
| 0x43b640 | FUN_0043b640 | pendente |  |  |  |  |
| 0x43bb00 | FUN_0043bb00 | pendente |  |  |  |  |
| 0x43bb90 | FUN_0043bb90 | pendente |  |  |  |  |
| 0x43bbb0 | FUN_0043bbb0 | pendente |  |  |  |  |
| 0x43bf30 | FUN_0043bf30 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43bfd0 | FUN_0043bfd0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43bfe0 | FUN_0043bfe0 | pendente |  |  |  |  |
| 0x43c000 | FUN_0043c000 | pendente |  |  |  |  |
| 0x43c060 | FUN_0043c060 | pendente |  |  |  |  |
| 0x43c130 | FUN_0043c130 | pendente |  |  |  |  |
| 0x43c310 | FUN_0043c310 | pendente |  |  |  |  |
| 0x43c370 | FUN_0043c370 | pendente |  |  |  |  |
| 0x43c400 | FUN_0043c400 | pendente |  |  |  |  |
| 0x43c430 | FUN_0043c430 | pendente |  |  |  |  |
| 0x43c4e0 | FUN_0043c4e0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43c520 | FUN_0043c520 | pendente |  |  |  |  |
| 0x43c580 | FUN_0043c580 | pendente |  |  |  |  |
| 0x43c5a0 | FUN_0043c5a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43c5c0 | FUN_0043c5c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c520 (FUN_0043c520) |
| 0x43c600 | FUN_0043c600 | pendente |  |  |  |  |
| 0x43c680 | FUN_0043c680 | pendente |  |  |  |  |
| 0x43c770 | FUN_0043c770 | pendente |  |  |  |  |
| 0x43c7b0 | FUN_0043c7b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c680 (FUN_0043c680) |
| 0x43c7f0 | FUN_0043c7f0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43c860 | FUN_0043c860 | pendente |  |  |  |  |
| 0x43c900 | FUN_0043c900 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43c930 | FUN_0043c930 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x440880 (FUN_00440880) |
| 0x43c980 | FUN_0043c980 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438710 (FUN_00438710; agente: agent-7553c497cbf14d92ab9b00858859a69d) |
| 0x43cef0 | FUN_0043cef0 | pendente |  |  |  |  |
| 0x43cf20 | FUN_0043cf20 | pendente |  |  |  |  |
| 0x43d070 | FUN_0043d070 | pendente |  |  |  |  |
| 0x43d0a0 | FUN_0043d0a0 | pendente |  |  |  |  |
| 0x43d0b0 | FUN_0043d0b0 | pendente |  |  |  |  |
| 0x43d180 | FUN_0043d180 | pendente |  |  |  |  |
| 0x43d1b0 | FUN_0043d1b0 | pendente |  |  |  |  |
| 0x43d1d0 | FUN_0043d1d0 | pendente |  |  |  |  |
| 0x43d1f0 | thunk_FUN_0043d420 | pendente |  |  |  |  |
| 0x43d200 | FUN_0043d200 | pendente |  |  |  |  |
| 0x43d250 | FUN_0043d250 | pendente |  |  |  |  |
| 0x43d280 | FUN_0043d280 | pendente |  |  |  |  |
| 0x43d370 | FUN_0043d370 | pendente |  |  |  |  |
| 0x43d420 | FUN_0043d420 | pendente |  |  |  |  |
| 0x43d430 | FUN_0043d430 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43d460 | FUN_0043d460 | pendente |  |  |  |  |
| 0x43d470 | FUN_0043d470 | pendente |  |  |  |  |
| 0x43d4c0 | FUN_0043d4c0 | pendente |  |  |  |  |
| 0x43d500 | FUN_0043d500 | pendente |  |  |  |  |
| 0x43d550 | FUN_0043d550 | pendente |  |  |  |  |
| 0x43d5d0 | FUN_0043d5d0 | pendente |  |  |  |  |
| 0x43d5f0 | FUN_0043d5f0 | pendente |  |  |  |  |
| 0x43d690 | FUN_0043d690 | pendente |  |  |  |  |
| 0x43d6d0 | FUN_0043d6d0 | pendente |  |  |  |  |
| 0x43d710 | FUN_0043d710 | pendente |  |  |  |  |
| 0x43d730 | FUN_0043d730 | pendente |  |  |  |  |
| 0x43d760 | FUN_0043d760 | pendente |  |  |  |  |
| 0x43d790 | FUN_0043d790 | pendente |  |  |  |  |
| 0x43d7b0 | FUN_0043d7b0 | pendente |  |  |  |  |
| 0x43d810 | FUN_0043d810 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43d880 | FUN_0043d880 | pendente |  |  |  |  |
| 0x43d8f0 | FUN_0043d8f0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43d940 | FUN_0043d940 | pendente |  |  |  |  |
| 0x43d960 | FUN_0043d960 | pendente |  |  |  |  |
| 0x43d9b0 | FUN_0043d9b0 | pronta | agent-aed1b71c862942faa6ca695e221da979 | 2026-12-30 |  |  |
| 0x43d9c0 | FUN_0043d9c0 | pendente |  |  |  |  |
| 0x43d9e0 | FUN_0043d9e0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43da00 | FUN_0043da00 | pendente |  |  |  |  |
| 0x43da20 | FUN_0043da20 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43da40 | FUN_0043da40 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438710 (FUN_00438710) |
| 0x43db20 | FUN_0043db20 | pendente |  |  |  |  |
| 0x43dc20 | FUN_0043dc20 | pendente |  |  |  |  |
| 0x43dc30 | FUN_0043dc30 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x45f8f0 (FUN_0045f8f0) |
| 0x43dc40 | FUN_0043dc40 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x437010 (FUN_00437010) |
| 0x43dcc0 | FUN_0043dcc0 | pendente |  |  |  |  |
| 0x43dd10 | FUN_0043dd10 | pendente |  |  |  |  |
| 0x43dd40 | FUN_0043dd40 | pendente |  |  |  |  |
| 0x43dd60 | FUN_0043dd60 | pendente |  |  |  |  |
| 0x43dd70 | FUN_0043dd70 | pendente |  |  |  |  |
| 0x43dd90 | FUN_0043dd90 | pendente |  |  |  |  |
| 0x43dda0 | FUN_0043dda0 | pendente |  |  |  |  |
| 0x43de40 | FUN_0043de40 | pendente |  |  |  |  |
| 0x43de50 | FUN_0043de50 | pendente |  |  |  |  |
| 0x43dee0 | FUN_0043dee0 | pendente |  |  |  |  |
| 0x43df60 | FUN_0043df60 | pendente |  |  |  |  |
| 0x43dfa0 | FUN_0043dfa0 | pendente |  |  |  |  |
| 0x43e000 | FUN_0043e000 | pendente |  |  |  |  |
| 0x43ee40 | FUN_0043ee40 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d4c0 (FUN_0043d4c0) |
| 0x43eee0 | FUN_0043eee0 | pendente |  |  |  |  |
| 0x43eef0 | FUN_0043eef0 | pendente |  |  |  |  |
| 0x43ef10 | FUN_0043ef10 | pendente |  |  |  |  |
| 0x43efc0 | FUN_0043efc0 | pendente |  |  |  |  |
| 0x43eff0 | FUN_0043eff0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43dd70 (FUN_0043dd70) |
| 0x43f310 | FUN_0043f310 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43f3e0 (FUN_0043f3e0) |
| 0x43f3e0 | FUN_0043f3e0 | pendente |  |  |  |  |
| 0x43f5e0 | FUN_0043f5e0 | pendente |  |  |  |  |
| 0x43f610 | FUN_0043f610 | pendente |  |  |  |  |
| 0x43f6b0 | FUN_0043f6b0 | pendente |  |  |  |  |
| 0x43feb0 | FUN_0043feb0 | pendente |  |  |  |  |
| 0x43ff40 | FUN_0043ff40 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x43ff90 | FUN_0043ff90 | pendente |  |  |  |  |
| 0x4400a0 | FUN_004400a0 | pendente |  |  |  |  |
| 0x440160 | FUN_00440160 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x440170 | FUN_00440170 | pronta | agent-f720795d24354482bb7073e980c9b2bb | 2026-12-30 |  |  |
| 0x440180 | FUN_00440180 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4401e0 (FUN_004401e0) |
| 0x4401c0 | FUN_004401c0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4401e0 | FUN_004401e0 | pendente |  |  |  |  |
| 0x440200 | FUN_00440200 | pendente |  |  |  |  |
| 0x440250 | FUN_00440250 | pendente |  |  |  |  |
| 0x4402e0 | FUN_004402e0 | pendente |  |  |  |  |
| 0x4402f0 | FUN_004402f0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x440300 | FUN_00440300 | pendente |  |  |  |  |
| 0x440310 | FUN_00440310 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x440320 | FUN_00440320 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4401e0 (FUN_004401e0) |
| 0x440380 | FUN_00440380 | pendente |  |  |  |  |
| 0x4403a0 | FUN_004403a0 | pendente |  |  |  |  |
| 0x4403b0 | FUN_004403b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4401e0 (FUN_004401e0) |
| 0x440480 | FUN_00440480 | pendente |  |  |  |  |
| 0x4404d0 | FUN_004404d0 | pendente |  |  |  |  |
| 0x4404e0 | FUN_004404e0 | pendente |  |  |  |  |
| 0x4405b0 | FUN_004405b0 | pendente |  |  |  |  |
| 0x4405c0 | FUN_004405c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4401c0 (FUN_004401c0) |
| 0x440660 | FUN_00440660 | pendente |  |  |  |  |
| 0x4406a0 | FUN_004406a0 | pendente |  |  |  |  |
| 0x4406e0 | FUN_004406e0 | pendente |  |  |  |  |
| 0x440770 | FUN_00440770 | pendente |  |  |  |  |
| 0x4407a0 | FUN_004407a0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x440880 | FUN_00440880 | pendente |  |  |  |  |
| 0x440890 | FUN_00440890 | pendente |  |  |  |  |
| 0x4408e0 | FUN_004408e0 | pendente |  |  |  |  |
| 0x4408f0 | FUN_004408f0 | pendente |  |  |  |  |
| 0x440900 | FUN_00440900 | pendente |  |  |  |  |
| 0x440910 | FUN_00440910 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x440920 | FUN_00440920 | pendente |  |  |  |  |
| 0x4409c0 | FUN_004409c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438910 (FUN_00438910) |
| 0x440ae0 | FUN_00440ae0 | pendente |  |  |  |  |
| 0x440c20 | FUN_00440c20 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x440c40 | FUN_00440c40 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c5c0 (FUN_0043c5c0; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x441060 | FUN_00441060 | pendente |  |  |  |  |
| 0x441110 | FUN_00441110 | pendente |  |  |  |  |
| 0x441170 | FUN_00441170 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x441180 | FUN_00441180 | pendente |  |  |  |  |
| 0x441190 | FUN_00441190 | pendente |  |  |  |  |
| 0x4411c0 | FUN_004411c0 | pendente |  |  |  |  |
| 0x441200 | FUN_00441200 | pendente |  |  |  |  |
| 0x441210 | FUN_00441210 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x441220 | FUN_00441220 | pendente |  |  |  |  |
| 0x441240 | FUN_00441240 | pendente |  |  |  |  |
| 0x441270 | FUN_00441270 | pendente |  |  |  |  |
| 0x4412c0 | FUN_004412c0 | pendente |  |  |  |  |
| 0x441310 | FUN_00441310 | pendente |  |  |  |  |
| 0x441320 | FUN_00441320 | pronta | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  |  |
| 0x441340 | FUN_00441340 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x441380 (FUN_00441380) |
| 0x441380 | FUN_00441380 | pendente |  |  |  |  |
| 0x441d70 | FUN_00441d70 | pendente |  |  |  |  |
| 0x441dc0 | FUN_00441dc0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x442030 (FUN_00442030) |
| 0x441e20 | FUN_00441e20 | pendente |  |  |  |  |
| 0x441ec0 | FUN_00441ec0 | pendente |  |  |  |  |
| 0x441f00 | FUN_00441f00 | pendente |  |  |  |  |
| 0x441f70 | FUN_00441f70 | pendente |  |  |  |  |
| 0x441f90 | FUN_00441f90 | pendente |  |  |  |  |
| 0x442030 | FUN_00442030 | pendente |  |  |  |  |
| 0x4420e0 | FUN_004420e0 | pendente |  |  |  |  |
| 0x442100 | FUN_00442100 | pendente |  |  |  |  |
| 0x442120 | FUN_00442120 | pendente |  |  |  |  |
| 0x442180 | FUN_00442180 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d180 (FUN_0043d180) |
| 0x4421f0 | FUN_004421f0 | pendente |  |  |  |  |
| 0x442200 | FUN_00442200 | pendente |  |  |  |  |
| 0x4422c0 | FUN_004422c0 | pendente |  |  |  |  |
| 0x442350 | FUN_00442350 | pendente |  |  |  |  |
| 0x4423d0 | FUN_004423d0 | pendente |  |  |  |  |
| 0x442440 | FUN_00442440 | pendente |  |  |  |  |
| 0x442490 | FUN_00442490 | pendente |  |  |  |  |
| 0x442500 | FUN_00442500 | pendente |  |  |  |  |
| 0x442520 | FUN_00442520 | pendente |  |  |  |  |
| 0x442590 | FUN_00442590 | pendente |  |  |  |  |
| 0x4425d0 | FUN_004425d0 | pendente |  |  |  |  |
| 0x442640 | FUN_00442640 | pendente |  |  |  |  |
| 0x4427b0 | FUN_004427b0 | pendente |  |  |  |  |
| 0x442810 | FUN_00442810 | pendente |  |  |  |  |
| 0x4428a0 | FUN_004428a0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432e00 (FUN_00432e00) |
| 0x442a00 | FUN_00442a00 | pendente |  |  |  |  |
| 0x442a20 | FUN_00442a20 | pendente |  |  |  |  |
| 0x442a40 | FUN_00442a40 | pendente |  |  |  |  |
| 0x442ad0 | FUN_00442ad0 | pendente |  |  |  |  |
| 0x442b60 | FUN_00442b60 | pendente |  |  |  |  |
| 0x442be0 | FUN_00442be0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x442b60 (FUN_00442b60) |
| 0x442c10 | FUN_00442c10 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x442c30 | FUN_00442c30 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x442c10 (FUN_00442c10) |
| 0x442c50 | FUN_00442c50 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x442c80 | FUN_00442c80 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x442cf0 | FUN_00442cf0 | bloqueada | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  | Bloqueada por: 0x442c50 (FUN_00442c50), 0x442c80 (FUN_00442c80) |
| 0x442de0 | FUN_00442de0 | pendente |  |  |  |  |
| 0x442e30 | FUN_00442e30 | pendente |  |  |  |  |
| 0x442ef0 | FUN_00442ef0 | pendente |  |  |  |  |
| 0x442f60 | FUN_00442f60 | pendente |  |  |  |  |
| 0x442fb0 | FUN_00442fb0 | pendente |  |  |  |  |
| 0x442fd0 | FUN_00442fd0 | pendente |  |  |  |  |
| 0x443010 | FUN_00443010 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x443050 | FUN_00443050 | pendente |  |  |  |  |
| 0x443060 | FUN_00443060 | pendente |  |  |  |  |
| 0x443100 | FUN_00443100 | pendente |  |  |  |  |
| 0x443300 | FUN_00443300 | pendente |  |  |  |  |
| 0x443330 | FUN_00443330 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x443360 | FUN_00443360 | pendente |  |  |  |  |
| 0x443430 | FUN_00443430 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x442cf0 (FUN_00442cf0; agente: agent-99e8306d225d47e59ae686dab396e1b8) |
| 0x443480 | FUN_00443480 | pendente |  |  |  |  |
| 0x4434f0 | FUN_004434f0 | pendente |  |  |  |  |
| 0x443530 | FUN_00443530 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41ab00 (FUN_0041ab00) |
| 0x443560 | FUN_00443560 | pendente |  |  |  |  |
| 0x443590 | FUN_00443590 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x443630 | FUN_00443630 | pendente |  |  |  |  |
| 0x4436e0 | FUN_004436e0 | pendente |  |  |  |  |
| 0x443700 | FUN_00443700 | pendente |  |  |  |  |
| 0x443730 | FUN_00443730 | pendente |  |  |  |  |
| 0x443750 | FUN_00443750 | pendente |  |  |  |  |
| 0x443770 | FUN_00443770 | pendente |  |  |  |  |
| 0x443780 | FUN_00443780 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41d9f0 (FUN_0041d9f0) |
| 0x443890 | FUN_00443890 | pendente |  |  |  |  |
| 0x4439f0 | FUN_004439f0 | pendente |  |  |  |  |
| 0x443a30 | FUN_00443a30 | pendente |  |  |  |  |
| 0x443a80 | FUN_00443a80 | pendente |  |  |  |  |
| 0x443bd0 | FUN_00443bd0 | pendente |  |  |  |  |
| 0x443ca0 | FUN_00443ca0 | pendente |  |  |  |  |
| 0x443d50 | FUN_00443d50 | pendente |  |  |  |  |
| 0x443d70 | FUN_00443d70 | pendente |  |  |  |  |
| 0x443d80 | FUN_00443d80 | pendente |  |  |  |  |
| 0x443d90 | FUN_00443d90 | pendente |  |  |  |  |
| 0x443dd0 | FUN_00443dd0 | pendente |  |  |  |  |
| 0x443de0 | FUN_00443de0 | pendente |  |  |  |  |
| 0x443e10 | FUN_00443e10 | pendente |  |  |  |  |
| 0x443e20 | FUN_00443e20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x430d40 (FUN_00430d40) |
| 0x443ea0 | FUN_00443ea0 | pendente |  |  |  |  |
| 0x443f10 | FUN_00443f10 | pendente |  |  |  |  |
| 0x444070 | FUN_00444070 | pendente |  |  |  |  |
| 0x444300 | FUN_00444300 | pendente |  |  |  |  |
| 0x444390 | FUN_00444390 | pendente |  |  |  |  |
| 0x4443c0 | FUN_004443c0 | pendente |  |  |  |  |
| 0x444410 | FUN_00444410 | pendente |  |  |  |  |
| 0x444550 | FUN_00444550 | pendente |  |  |  |  |
| 0x444590 | FUN_00444590 | pendente |  |  |  |  |
| 0x444670 | FUN_00444670 | pendente |  |  |  |  |
| 0x4446d0 | FUN_004446d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x441e20 (FUN_00441e20) |
| 0x4449e0 | FUN_004449e0 | pendente |  |  |  |  |
| 0x444a90 | FUN_00444a90 | pendente |  |  |  |  |
| 0x444ae0 | FUN_00444ae0 | pendente |  |  |  |  |
| 0x444c00 | FUN_00444c00 | pendente |  |  |  |  |
| 0x444c20 | FUN_00444c20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x41de40 (FUN_0041de40) |
| 0x444c40 | FUN_00444c40 | pendente |  |  |  |  |
| 0x444c50 | FUN_00444c50 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x412780 (FUN_00412780) |
| 0x444db0 | FUN_00444db0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x445120 | FUN_00445120 | pendente |  |  |  |  |
| 0x445150 | FUN_00445150 | pendente |  |  |  |  |
| 0x4452e0 | FUN_004452e0 | pendente |  |  |  |  |
| 0x445310 | FUN_00445310 | pendente |  |  |  |  |
| 0x445360 | FUN_00445360 | pendente |  |  |  |  |
| 0x4453a0 | FUN_004453a0 | pendente |  |  |  |  |
| 0x445530 | FUN_00445530 | pendente |  |  |  |  |
| 0x445620 | FUN_00445620 | pendente |  |  |  |  |
| 0x4456f0 | FUN_004456f0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4457c0 (FUN_004457c0) |
| 0x4457c0 | FUN_004457c0 | pendente |  |  |  |  |
| 0x4457e0 | FUN_004457e0 | pendente |  |  |  |  |
| 0x445800 | FUN_00445800 | pendente |  |  |  |  |
| 0x4458b0 | FUN_004458b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432a60 (FUN_00432a60) |
| 0x4458f0 | FUN_004458f0 | pendente |  |  |  |  |
| 0x445940 | FUN_00445940 | pendente |  |  |  |  |
| 0x4459e0 | FUN_004459e0 | pendente |  |  |  |  |
| 0x445a40 | FUN_00445a40 | pendente |  |  |  |  |
| 0x445ad0 | FUN_00445ad0 | pendente |  |  |  |  |
| 0x445ae0 | FUN_00445ae0 | pendente |  |  |  |  |
| 0x445b40 | FUN_00445b40 | pendente |  |  |  |  |
| 0x445b60 | FUN_00445b60 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x445b80 | FUN_00445b80 | pendente |  |  |  |  |
| 0x445c60 | FUN_00445c60 | pendente |  |  |  |  |
| 0x445ca0 | FUN_00445ca0 | pendente |  |  |  |  |
| 0x445d10 | FUN_00445d10 | pendente |  |  |  |  |
| 0x445d70 | FUN_00445d70 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x445ae0 (FUN_00445ae0) |
| 0x445e60 | FUN_00445e60 | pendente |  |  |  |  |
| 0x445f10 | FUN_00445f10 | pendente |  |  |  |  |
| 0x445f70 | FUN_00445f70 | pendente |  |  |  |  |
| 0x445f80 | FUN_00445f80 | pendente |  |  |  |  |
| 0x445fa0 | FUN_00445fa0 | pendente |  |  |  |  |
| 0x4460e0 | FUN_004460e0 | pendente |  |  |  |  |
| 0x446110 | FUN_00446110 | pendente |  |  |  |  |
| 0x446180 | FUN_00446180 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x462a1b (FUN_00462a1b) |
| 0x446290 | FUN_00446290 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x462a1b (FUN_00462a1b) |
| 0x446340 | FUN_00446340 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x462a1b (FUN_00462a1b) |
| 0x4463b0 | FUN_004463b0 | pendente |  |  |  |  |
| 0x4466a0 | FUN_004466a0 | pendente |  |  |  |  |
| 0x446700 | FUN_00446700 | pendente |  |  |  |  |
| 0x4467b0 | FUN_004467b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434980 (FUN_00434980) |
| 0x446840 | FUN_00446840 | pendente |  |  |  |  |
| 0x4469f0 | FUN_004469f0 | pendente |  |  |  |  |
| 0x446b60 | FUN_00446b60 | pendente |  |  |  |  |
| 0x446c20 | FUN_00446c20 | pendente |  |  |  |  |
| 0x446d90 | FUN_00446d90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4291f0 (FUN_004291f0) |
| 0x447100 | FUN_00447100 | pendente |  |  |  |  |
| 0x447280 | FUN_00447280 | pendente |  |  |  |  |
| 0x4473f0 | FUN_004473f0 | pendente |  |  |  |  |
| 0x4476c0 | FUN_004476c0 | pendente |  |  |  |  |
| 0x447840 | FUN_00447840 | pendente |  |  |  |  |
| 0x4478c0 | FUN_004478c0 | pendente |  |  |  |  |
| 0x447a60 | FUN_00447a60 | pendente |  |  |  |  |
| 0x447a90 | FUN_00447a90 | pendente |  |  |  |  |
| 0x447aa0 | FUN_00447aa0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x447ab0 | FUN_00447ab0 | pendente |  |  |  |  |
| 0x447b50 | FUN_00447b50 | pendente |  |  |  |  |
| 0x447b60 | FUN_00447b60 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x447b70 | FUN_00447b70 | pronta | agent-814e27ebd6544f9484b5353ce55bf017 | 2026-12-30 |  |  |
| 0x447ba0 | FUN_00447ba0 | pendente |  |  |  |  |
| 0x447bd0 | FUN_00447bd0 | pendente |  |  |  |  |
| 0x447c30 | FUN_00447c30 | pendente |  |  |  |  |
| 0x447c90 | FUN_00447c90 | pendente |  |  |  |  |
| 0x447d80 | FUN_00447d80 | pendente |  |  |  |  |
| 0x447fa0 | FUN_00447fa0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x448110 | FUN_00448110 | pendente |  |  |  |  |
| 0x448150 | FUN_00448150 | pendente |  |  |  |  |
| 0x4481f0 | FUN_004481f0 | pendente |  |  |  |  |
| 0x4482a0 | FUN_004482a0 | pendente |  |  |  |  |
| 0x448360 | FUN_00448360 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432e00 (FUN_00432e00) |
| 0x448480 | FUN_00448480 | pendente |  |  |  |  |
| 0x4485e0 | FUN_004485e0 | pendente |  |  |  |  |
| 0x4487d0 | FUN_004487d0 | pendente |  |  |  |  |
| 0x448a70 | FUN_00448a70 | pendente |  |  |  |  |
| 0x448ab0 | FUN_00448ab0 | pendente |  |  |  |  |
| 0x448e00 | FUN_00448e00 | pendente |  |  |  |  |
| 0x4490e0 | FUN_004490e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432e00 (FUN_00432e00) |
| 0x4492d0 | FUN_004492d0 | pendente |  |  |  |  |
| 0x4493e0 | FUN_004493e0 | pendente |  |  |  |  |
| 0x4495e0 | FUN_004495e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x432e00 (FUN_00432e00) |
| 0x449720 | FUN_00449720 | pendente |  |  |  |  |
| 0x4497b0 | FUN_004497b0 | pendente |  |  |  |  |
| 0x449850 | FUN_00449850 | pendente |  |  |  |  |
| 0x4499a0 | FUN_004499a0 | pendente |  |  |  |  |
| 0x449b50 | FUN_00449b50 | pendente |  |  |  |  |
| 0x449c60 | FUN_00449c60 | pendente |  |  |  |  |
| 0x449ce0 | FUN_00449ce0 | pendente |  |  |  |  |
| 0x449d70 | FUN_00449d70 | pendente |  |  |  |  |
| 0x449e80 | FUN_00449e80 | pendente |  |  |  |  |
| 0x449fb0 | FUN_00449fb0 | pendente |  |  |  |  |
| 0x44a3d0 | FUN_0044a3d0 | pendente |  |  |  |  |
| 0x44a4a0 | FUN_0044a4a0 | pendente |  |  |  |  |
| 0x44a5c0 | FUN_0044a5c0 | pendente |  |  |  |  |
| 0x44a800 | FUN_0044a800 | pendente |  |  |  |  |
| 0x44aad0 | FUN_0044aad0 | pendente |  |  |  |  |
| 0x44ac90 | FUN_0044ac90 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x44adc0 | FUN_0044adc0 | pendente |  |  |  |  |
| 0x44add0 | FUN_0044add0 | pendente |  |  |  |  |
| 0x44ae10 | FUN_0044ae10 | pendente |  |  |  |  |
| 0x44ae40 | FUN_0044ae40 | pendente |  |  |  |  |
| 0x44b260 | FUN_0044b260 | pendente |  |  |  | Chamada por 0x4623c0 |
| 0x44b3b0 | FUN_0044b3b0 | pendente |  |  |  | Chamada por 0x4623c0 |
| 0x44b5e0 | FUN_0044b5e0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43dfa0 (FUN_0043dfa0) |
| 0x44bd00 | FUN_0044bd00 | pendente |  |  |  |  |
| 0x44be80 | FUN_0044be80 | pendente |  |  |  |  |
| 0x44bf10 | FUN_0044bf10 | pendente |  |  |  |  |
| 0x44c0a0 | FUN_0044c0a0 | pendente |  |  |  |  |
| 0x44cc90 | FUN_0044cc90 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x44ccc0 | FUN_0044ccc0 | pendente |  |  |  |  |
| 0x44ccf0 | FUN_0044ccf0 | pendente |  |  |  |  |
| 0x44cd10 | FUN_0044cd10 | pendente |  |  |  |  |
| 0x44cd70 | FUN_0044cd70 | pendente |  |  |  |  |
| 0x44d030 | FUN_0044d030 | pendente |  |  |  |  |
| 0x44d070 | FUN_0044d070 | pendente |  |  |  |  |
| 0x44d100 | FUN_0044d100 | pendente |  |  |  |  |
| 0x44d420 | FUN_0044d420 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x437230 (FUN_00437230) |
| 0x44d4a0 | FUN_0044d4a0 | pendente |  |  |  |  |
| 0x44d4c0 | FUN_0044d4c0 | pendente |  |  |  |  |
| 0x44d740 | FUN_0044d740 | pendente |  |  |  |  |
| 0x44dd10 | FUN_0044dd10 | pendente |  |  |  |  |
| 0x44e2b0 | FUN_0044e2b0 | pendente |  |  |  |  |
| 0x44e330 | FUN_0044e330 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x463289 (FUN_00463289) |
| 0x44e350 | FUN_0044e350 | pendente |  |  |  |  |
| 0x44e430 | FUN_0044e430 | pendente |  |  |  |  |
| 0x44e7a0 | FUN_0044e7a0 | pendente |  |  |  |  |
| 0x44ea50 | FUN_0044ea50 | pendente |  |  |  |  |
| 0x44eb70 | FUN_0044eb70 | pendente |  |  |  |  |
| 0x44ec00 | FUN_0044ec00 | pendente |  |  |  |  |
| 0x44ecb0 | FUN_0044ecb0 | pendente |  |  |  |  |
| 0x44ed40 | FUN_0044ed40 | pronta | agent-09f9fb3fd186429cb40b27f4e3928f3c | 2026-12-29 |  | STUNTGP_D3D/GameEngine/funcs/FUN_0044ed40.cpp; 73.68% |
| 0x44eda0 | FUN_0044eda0 | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_0044eda0.cpp; 98.7% |
| 0x44ee00 | FUN_0044ee00 | pendente |  |  |  |  |
| 0x44ee10 | FUN_0044ee10 | concluida | Buffy | 2026-12-29 | 2026-12-29 | Game.cpp; 100% |
| 0x44ee50 | FUN_0044ee50 | pendente |  |  |  |  |
| 0x44eeb0 | FUN_0044eeb0 | pendente |  |  |  |  |
| 0x44ef40 | FUN_0044ef40 | pendente |  |  |  |  |
| 0x44efd0 | FUN_0044efd0 | pendente |  |  |  |  |
| 0x44f050 | FUN_0044f050 | pendente |  |  |  |  |
| 0x44f0e0 | FUN_0044f0e0 | pendente |  |  |  |  |
| 0x44f150 | FUN_0044f150 | pendente |  |  |  |  |
| 0x44f1a0 | FUN_0044f1a0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/Game.cpp; 25.42% |
| 0x44f280 | FUN_0044f280 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x44f360 | FUN_0044f360 | pendente |  |  |  |  |
| 0x44f420 | FUN_0044f420 | pendente |  |  |  |  |
| 0x44f4c0 | FUN_0044f4c0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/Game.cpp; 0% |
| 0x44f4e0 | FUN_0044f4e0 | concluida | Buffy | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/Game.cpp; 59.5% |
| 0x44f640 | FUN_0044f640 | pendente |  |  |  |  |
| 0x44f6b0 | FUN_0044f6b0 | pendente |  |  |  |  |
| 0x44f720 | FUN_0044f720 | pendente |  |  |  |  |
| 0x44f790 | FUN_0044f790 | pendente |  |  |  |  |
| 0x44f800 | FUN_0044f800 | pendente |  |  |  |  |
| 0x44f870 | FUN_0044f870 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44f0e0 (FUN_0044f0e0) |
| 0x44f8e0 | FUN_0044f8e0 | pendente |  |  |  |  |
| 0x44fa00 | FUN_0044fa00 | pendente |  |  |  |  |
| 0x44fa20 | FUN_0044fa20 | pendente |  |  |  |  |
| 0x44fb00 | FUN_0044fb00 | pendente |  |  |  |  |
| 0x44fbd0 | FUN_0044fbd0 | pendente |  |  |  |  |
| 0x44fd60 | FUN_0044fd60 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x44fdb0 | FUN_0044fdb0 | pendente |  |  |  |  |
| 0x44ff90 | FUN_0044ff90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44ed40 (FUN_0044ed40; agente: agent-09f9fb3fd186429cb40b27f4e3928f3c) |
| 0x450150 | FUN_00450150 | pendente |  |  |  |  |
| 0x450190 | FUN_00450190 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x44ef40 (FUN_0044ef40) |
| 0x450400 | FUN_00450400 | pendente |  |  |  |  |
| 0x450510 | FUN_00450510 | pendente |  |  |  |  |
| 0x450760 | FUN_00450760 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x439450 (FUN_00439450) |
| 0x4507e0 | FUN_004507e0 | pendente |  |  |  |  |
| 0x450880 | FUN_00450880 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d470 (FUN_0043d470) |
| 0x450930 | FUN_00450930 | pendente |  |  |  |  |
| 0x450ac0 | FUN_00450ac0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d7b0 (FUN_0043d7b0) |
| 0x450b00 | FUN_00450b00 | pendente |  |  |  |  |
| 0x450c10 | FUN_00450c10 | pendente |  |  |  |  |
| 0x450db0 | FUN_00450db0 | pendente |  |  |  |  |
| 0x450dd0 | FUN_00450dd0 | pendente |  |  |  |  |
| 0x450e10 | FUN_00450e10 | pendente |  |  |  |  |
| 0x450e50 | FUN_00450e50 | pendente |  |  |  |  |
| 0x4512b0 | FUN_004512b0 | pendente |  |  |  |  |
| 0x451680 | FUN_00451680 | pendente |  |  |  |  |
| 0x4516c0 | FUN_004516c0 | pendente |  |  |  |  |
| 0x4516f0 | FUN_004516f0 | pendente |  |  |  |  |
| 0x451700 | FUN_00451700 | pendente |  |  |  |  |
| 0x451a50 | FUN_00451a50 | pendente |  |  |  |  |
| 0x451a80 | FUN_00451a80 | pendente |  |  |  |  |
| 0x451aa0 | FUN_00451aa0 | pendente |  |  |  |  |
| 0x451e80 | FUN_00451e80 | pendente |  |  |  |  |
| 0x451ed0 | FUN_00451ed0 | pendente |  |  |  |  |
| 0x451fd0 | FUN_00451fd0 | pendente |  |  |  |  |
| 0x452000 | FUN_00452000 | pendente |  |  |  |  |
| 0x452070 | FUN_00452070 | pendente |  |  |  |  |
| 0x452130 | FUN_00452130 | pendente |  |  |  |  |
| 0x4521b0 | FUN_004521b0 | pendente |  |  |  |  |
| 0x4522c0 | FUN_004522c0 | pendente |  |  |  |  |
| 0x452530 | FUN_00452530 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d4c0 (FUN_0043d4c0) |
| 0x452550 | FUN_00452550 | pendente |  |  |  |  |
| 0x4527d0 | FUN_004527d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x437a90 (FUN_00437a90) |
| 0x4527f0 | FUN_004527f0 | pendente |  |  |  |  |
| 0x452830 | FUN_00452830 | pendente |  |  |  |  |
| 0x452940 | FUN_00452940 | pendente |  |  |  |  |
| 0x4529c0 | FUN_004529c0 | pendente |  |  |  |  |
| 0x452ac0 | FUN_00452ac0 | pendente |  |  |  |  |
| 0x452b30 | FUN_00452b30 | pendente |  |  |  |  |
| 0x452c00 | FUN_00452c00 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c860 (FUN_0043c860) |
| 0x452d50 | FUN_00452d50 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d4c0 (FUN_0043d4c0) |
| 0x452d70 | FUN_00452d70 | bloqueada | agent-b9794362fb8c48de8e6944e25f26e69b | 2026-12-30 |  | Bloqueada por: 0x440c40 (FUN_00440c40; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x452d90 | FUN_00452d90 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d810 (FUN_0043d810) |
| 0x452fc0 | FUN_00452fc0 | pendente |  |  |  |  |
| 0x4530b0 | FUN_004530b0 | pendente |  |  |  |  |
| 0x4531a0 | FUN_004531a0 | pendente |  |  |  |  |
| 0x4531d0 | FUN_004531d0 | pendente |  |  |  |  |
| 0x453210 | FUN_00453210 | pendente |  |  |  |  |
| 0x453430 | FUN_00453430 | pendente |  |  |  |  |
| 0x453460 | FUN_00453460 | pendente |  |  |  |  |
| 0x453480 | FUN_00453480 | pendente |  |  |  |  |
| 0x453680 | FUN_00453680 | pendente |  |  |  |  |
| 0x4536f0 | FUN_004536f0 | pendente |  |  |  |  |
| 0x453710 | FUN_00453710 | pendente |  |  |  |  |
| 0x453a90 | FUN_00453a90 | pendente |  |  |  |  |
| 0x453b20 | FUN_00453b20 | pendente |  |  |  |  |
| 0x453b50 | FUN_00453b50 | pendente |  |  |  |  |
| 0x453d20 | FUN_00453d20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438230 (FUN_00438230; agente: agent-4d20784ca28d43eba01fa673fcc02bbc) |
| 0x453dd0 | FUN_00453dd0 | pendente |  |  |  |  |
| 0x454150 | FUN_00454150 | pendente |  |  |  |  |
| 0x454220 | FUN_00454220 | pendente |  |  |  |  |
| 0x4542a0 | FUN_004542a0 | pendente |  |  |  |  |
| 0x454410 | FUN_00454410 | pendente |  |  |  |  |
| 0x454460 | FUN_00454460 | pendente |  |  |  |  |
| 0x4547e0 | FUN_004547e0 | pendente |  |  |  |  |
| 0x454830 | FUN_00454830 | pendente |  |  |  |  |
| 0x454ac0 | FUN_00454ac0 | pendente |  |  |  |  |
| 0x454af0 | FUN_00454af0 | pendente |  |  |  |  |
| 0x454b20 | FUN_00454b20 | pendente |  |  |  |  |
| 0x454b40 | FUN_00454b40 | pendente |  |  |  |  |
| 0x454b70 | FUN_00454b70 | pendente |  |  |  |  |
| 0x454c80 | FUN_00454c80 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x454ce0 | FUN_00454ce0 | pendente |  |  |  |  |
| 0x454d80 | FUN_00454d80 | pendente |  |  |  |  |
| 0x454fa0 | FUN_00454fa0 | pendente |  |  |  |  |
| 0x455090 | FUN_00455090 | pendente |  |  |  |  |
| 0x4550d0 | FUN_004550d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4392b0 (FUN_004392b0) |
| 0x4552f0 | FUN_004552f0 | pendente |  |  |  |  |
| 0x455320 | FUN_00455320 | pendente |  |  |  |  |
| 0x455340 | FUN_00455340 | pendente |  |  |  |  |
| 0x455410 | FUN_00455410 | pendente |  |  |  |  |
| 0x4555e0 | FUN_004555e0 | pendente |  |  |  |  |
| 0x455690 | FUN_00455690 | pendente |  |  |  |  |
| 0x4557e0 | FUN_004557e0 | pendente |  |  |  |  |
| 0x4558c0 | FUN_004558c0 | pendente |  |  |  |  |
| 0x4558e0 | FUN_004558e0 | pendente |  |  |  |  |
| 0x455af0 | FUN_00455af0 | pendente |  |  |  |  |
| 0x455b90 | FUN_00455b90 | pendente |  |  |  |  |
| 0x455be0 | FUN_00455be0 | bloqueada | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  | Bloqueada por: 0x437050 (FUN_00437050), 0x437060 (FUN_00437060), 0x440880 (FUN_00440880) |
| 0x455c20 | FUN_00455c20 | pendente |  |  |  |  |
| 0x455c70 | FUN_00455c70 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d470 (FUN_0043d470) |
| 0x455d70 | FUN_00455d70 | pendente |  |  |  |  |
| 0x455f60 | FUN_00455f60 | pendente |  |  |  |  |
| 0x455fc0 | FUN_00455fc0 | pendente |  |  |  |  |
| 0x456000 | thunk_FUN_00437100 | pendente |  |  |  |  |
| 0x456010 | FUN_00456010 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x456070 (FUN_00456070) |
| 0x456070 | FUN_00456070 | pendente |  |  |  |  |
| 0x456220 | FUN_00456220 | pendente |  |  |  |  |
| 0x4562b0 | FUN_004562b0 | pendente |  |  |  |  |
| 0x4564b0 | FUN_004564b0 | pendente |  |  |  |  |
| 0x4565a0 | FUN_004565a0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x440880 (FUN_00440880) |
| 0x4565d0 | FUN_004565d0 | pendente |  |  |  |  |
| 0x456600 | FUN_00456600 | pendente |  |  |  |  |
| 0x456650 | FUN_00456650 | pendente |  |  |  |  |
| 0x456670 | FUN_00456670 | pronta | agent-99e8306d225d47e59ae686dab396e1b8 | 2026-12-30 |  |  |
| 0x4566b0 | FUN_004566b0 | pendente |  |  |  |  |
| 0x456760 | FUN_00456760 | pendente |  |  |  |  |
| 0x4567d0 | FUN_004567d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d470 (FUN_0043d470) |
| 0x456910 | FUN_00456910 | pendente |  |  |  |  |
| 0x456950 | FUN_00456950 | pendente |  |  |  |  |
| 0x456bf0 | FUN_00456bf0 | pendente |  |  |  |  |
| 0x456c80 | FUN_00456c80 | pendente |  |  |  |  |
| 0x456f70 | FUN_00456f70 | pendente |  |  |  |  |
| 0x456fa0 | FUN_00456fa0 | pendente |  |  |  |  |
| 0x456fc0 | FUN_00456fc0 | pendente |  |  |  |  |
| 0x4570f0 | FUN_004570f0 | pendente |  |  |  |  |
| 0x457260 | FUN_00457260 | pendente |  |  |  |  |
| 0x4572e0 | FUN_004572e0 | pendente |  |  |  |  |
| 0x457470 | FUN_00457470 | pendente |  |  |  |  |
| 0x457500 | FUN_00457500 | pendente |  |  |  |  |
| 0x4576e0 | FUN_004576e0 | pendente |  |  |  |  |
| 0x457770 | FUN_00457770 | pendente |  |  |  |  |
| 0x4577c0 | FUN_004577c0 | pendente |  |  |  |  |
| 0x4577e0 | FUN_004577e0 | pendente |  |  |  |  |
| 0x457910 | thunk_FUN_00440170 | bloqueada | agent-f720795d24354482bb7073e980c9b2bb | 2026-12-30 |  | Bloqueada por: 0x440170 (FUN_00440170) |
| 0x457920 | FUN_00457920 | pendente |  |  |  |  |
| 0x457a20 | FUN_00457a20 | pendente |  |  |  |  |
| 0x457a40 | FUN_00457a40 | pendente |  |  |  |  |
| 0x457be0 | thunk_FUN_00440160 | pendente |  |  |  |  |
| 0x457bf0 | FUN_00457bf0 | pendente |  |  |  |  |
| 0x457cf0 | FUN_00457cf0 | pendente |  |  |  |  |
| 0x457e70 | FUN_00457e70 | pendente |  |  |  |  |
| 0x457ea0 | FUN_00457ea0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d4c0 (FUN_0043d4c0) |
| 0x457ec0 | FUN_00457ec0 | pendente |  |  |  |  |
| 0x4581b0 | FUN_004581b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438960 (FUN_00438960) |
| 0x4586e0 | FUN_004586e0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4586f0 | FUN_004586f0 | pendente |  |  |  |  |
| 0x458730 | FUN_00458730 | pendente |  |  |  |  |
| 0x458800 | FUN_00458800 | pendente |  |  |  |  |
| 0x458820 | FUN_00458820 | pendente |  |  |  |  |
| 0x458860 | FUN_00458860 | pendente |  |  |  |  |
| 0x458880 | FUN_00458880 | pendente |  |  |  |  |
| 0x458a60 | FUN_00458a60 | pendente |  |  |  |  |
| 0x458ad0 | FUN_00458ad0 | pendente |  |  |  |  |
| 0x458b30 | FUN_00458b30 | pendente |  |  |  |  |
| 0x458b60 | FUN_00458b60 | pendente |  |  |  |  |
| 0x458bc0 | FUN_00458bc0 | pendente |  |  |  |  |
| 0x458bf0 | FUN_00458bf0 | pendente |  |  |  |  |
| 0x458c50 | FUN_00458c50 | pendente |  |  |  |  |
| 0x458d00 | FUN_00458d00 | pendente |  |  |  |  |
| 0x458d50 | FUN_00458d50 | pendente |  |  |  |  |
| 0x458e10 | FUN_00458e10 | pendente |  |  |  |  |
| 0x458e30 | FUN_00458e30 | pendente |  |  |  |  |
| 0x458e50 | FUN_00458e50 | pendente |  |  |  |  |
| 0x458ea0 | FUN_00458ea0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43c400 (FUN_0043c400) |
| 0x458eb0 | FUN_00458eb0 | pendente |  |  |  |  |
| 0x458f30 | FUN_00458f30 | pendente |  |  |  |  |
| 0x459070 | FUN_00459070 | pendente |  |  |  |  |
| 0x459160 | FUN_00459160 | pendente |  |  |  |  |
| 0x459200 | FUN_00459200 | pendente |  |  |  |  |
| 0x459300 | FUN_00459300 | pendente |  |  |  |  |
| 0x459320 | FUN_00459320 | pendente |  |  |  |  |
| 0x459530 | FUN_00459530 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438960 (FUN_00438960) |
| 0x459790 | FUN_00459790 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d470 (FUN_0043d470) |
| 0x459a00 | FUN_00459a00 | pendente |  |  |  |  |
| 0x459a20 | FUN_00459a20 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d4c0 (FUN_0043d4c0) |
| 0x459a40 | FUN_00459a40 | pendente |  |  |  |  |
| 0x459ec0 | FUN_00459ec0 | pendente |  |  |  |  |
| 0x45a280 | FUN_0045a280 | pendente |  |  |  |  |
| 0x45a350 | FUN_0045a350 | pendente |  |  |  |  |
| 0x45a360 | FUN_0045a360 | pendente |  |  |  |  |
| 0x45a3f0 | FUN_0045a3f0 | pendente |  |  |  |  |
| 0x45a500 | FUN_0045a500 | pendente |  |  |  |  |
| 0x45a610 | FUN_0045a610 | pendente |  |  |  |  |
| 0x45a770 | FUN_0045a770 | pendente |  |  |  |  |
| 0x45a7f0 | FUN_0045a7f0 | pendente |  |  |  |  |
| 0x45a810 | FUN_0045a810 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4392b0 (FUN_004392b0) |
| 0x45a9c0 | FUN_0045a9c0 | pendente |  |  |  |  |
| 0x45ab70 | FUN_0045ab70 | pendente |  |  |  |  |
| 0x45abb0 | FUN_0045abb0 | pendente |  |  |  |  |
| 0x45af60 | FUN_0045af60 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x439450 (FUN_00439450) |
| 0x45b2c0 | FUN_0045b2c0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438ba0 (FUN_00438ba0) |
| 0x45b360 | FUN_0045b360 | pendente |  |  |  |  |
| 0x45b440 | FUN_0045b440 | pendente |  |  |  |  |
| 0x45b520 | FUN_0045b520 | pendente |  |  |  |  |
| 0x45b5b0 | FUN_0045b5b0 | pendente |  |  |  |  |
| 0x45b5d0 | FUN_0045b5d0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x438710 (FUN_00438710; agente: agent-7553c497cbf14d92ab9b00858859a69d) |
| 0x45b7a0 | FUN_0045b7a0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d470 (FUN_0043d470) |
| 0x45b850 | FUN_0045b850 | pendente |  |  |  |  |
| 0x45b870 | FUN_0045b870 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43d810 (FUN_0043d810) |
| 0x45ba30 | FUN_0045ba30 | pendente |  |  |  |  |
| 0x45bab0 | FUN_0045bab0 | pendente |  |  |  |  |
| 0x45bba0 | FUN_0045bba0 | pendente |  |  |  |  |
| 0x45bbc0 | FUN_0045bbc0 | pendente |  |  |  |  |
| 0x45bd70 | FUN_0045bd70 | pendente |  |  |  |  |
| 0x45be00 | FUN_0045be00 | pendente |  |  |  |  |
| 0x45be20 | FUN_0045be20 | pendente |  |  |  |  |
| 0x45c030 | FUN_0045c030 | pendente |  |  |  |  |
| 0x45c050 | FUN_0045c050 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x43dd90 (FUN_0043dd90) |
| 0x45c080 | FUN_0045c080 | pendente |  |  |  |  |
| 0x45c320 | FUN_0045c320 | pendente |  |  |  |  |
| 0x45c3d0 | FUN_0045c3d0 | pendente |  |  |  |  |
| 0x45c480 | FUN_0045c480 | pendente |  |  |  |  |
| 0x45c4b0 | FUN_0045c4b0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4375a0 (FUN_004375a0) |
| 0x45c640 | FUN_0045c640 | pendente |  |  |  |  |
| 0x45c670 | FUN_0045c670 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x45c6a0 | FUN_0045c6a0 | pendente |  |  |  |  |
| 0x45cba0 | FUN_0045cba0 | pendente |  |  |  |  |
| 0x45cc40 | FUN_0045cc40 | pendente |  |  |  |  |
| 0x45cc70 | FUN_0045cc70 | pendente |  |  |  |  |
| 0x45cd60 | FUN_0045cd60 | pendente |  |  |  |  |
| 0x45cf10 | FUN_0045cf10 | pendente |  |  |  |  |
| 0x45d130 | FUN_0045d130 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x438710 (FUN_00438710) |
| 0x45d1a0 | FUN_0045d1a0 | pendente |  |  |  |  |
| 0x45d320 | FUN_0045d320 | pendente |  |  |  |  |
| 0x45d630 | FUN_0045d630 | pendente |  |  |  |  |
| 0x45da40 | FUN_0045da40 | pendente |  |  |  |  |
| 0x45da70 | FUN_0045da70 | pendente |  |  |  |  |
| 0x45db10 | FUN_0045db10 | pendente |  |  |  |  |
| 0x45db50 | FUN_0045db50 | pendente |  |  |  |  |
| 0x45db80 | FUN_0045db80 | pendente |  |  |  |  |
| 0x45dc40 | FUN_0045dc40 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x437360 (FUN_00437360) |
| 0x45dde0 | FUN_0045dde0 | pendente |  |  |  |  |
| 0x45de00 | FUN_0045de00 | pendente |  |  |  |  |
| 0x45dfa0 | FUN_0045dfa0 | pendente |  |  |  |  |
| 0x45e0e0 | FUN_0045e0e0 | pendente |  |  |  |  |
| 0x45e110 | FUN_0045e110 | pendente |  |  |  |  |
| 0x45e170 | FUN_0045e170 | pendente |  |  |  |  |
| 0x45e180 | FUN_0045e180 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x45e170 (FUN_0045e170) |
| 0x45e1d0 | FUN_0045e1d0 | pendente |  |  |  |  |
| 0x45e4b0 | FUN_0045e4b0 | pendente |  |  |  |  |
| 0x45e4f0 | FUN_0045e4f0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x434590 (FUN_00434590) |
| 0x45e620 | FUN_0045e620 | pendente |  |  |  |  |
| 0x45e670 | FUN_0045e670 | pendente |  |  |  |  |
| 0x45e720 | FUN_0045e720 | pendente |  |  |  |  |
| 0x45e7b0 | FUN_0045e7b0 | pendente |  |  |  |  |
| 0x45e820 | FUN_0045e820 | pendente |  |  |  |  |
| 0x45e850 | FUN_0045e850 | pendente |  |  |  |  |
| 0x45e880 | FUN_0045e880 | pendente |  |  |  |  |
| 0x45e8e0 | FUN_0045e8e0 | pendente |  |  |  |  |
| 0x45e950 | FUN_0045e950 | pendente |  |  |  |  |
| 0x45e9b0 | FUN_0045e9b0 | pendente |  |  |  |  |
| 0x45ea50 | FUN_0045ea50 | pendente |  |  |  |  |
| 0x45eb90 | FUN_0045eb90 | pendente |  |  |  |  |
| 0x45ec00 | FUN_0045ec00 | pendente |  |  |  |  |
| 0x45ec20 | FUN_0045ec20 | pendente |  |  |  |  |
| 0x45ec30 | FUN_0045ec30 | pendente |  |  |  |  |
| 0x45ecc0 | FUN_0045ecc0 | pendente |  |  |  |  |
| 0x45ecf0 | FUN_0045ecf0 | pendente |  |  |  |  |
| 0x45ed60 | FUN_0045ed60 | pendente |  |  |  |  |
| 0x45ee60 | FUN_0045ee60 | pendente |  |  |  |  |
| 0x45ef00 | FUN_0045ef00 | pendente |  |  |  |  |
| 0x45ef30 | FUN_0045ef30 | pendente |  |  |  |  |
| 0x45f020 | FUN_0045f020 | pendente |  |  |  |  |
| 0x45f110 | FUN_0045f110 | pendente |  |  |  |  |
| 0x45f210 | FUN_0045f210 | pendente |  |  |  |  |
| 0x45f5b0 | FUN_0045f5b0 | pendente |  |  |  |  |
| 0x45f640 | FUN_0045f640 | pendente |  |  |  |  |
| 0x45f7c0 | FUN_0045f7c0 | pendente |  |  |  |  |
| 0x45f7d0 | FUN_0045f7d0 | pendente |  |  |  |  |
| 0x45f880 | FUN_0045f880 | pendente |  |  |  |  |
| 0x45f8e0 | FUN_0045f8e0 | pendente |  |  |  |  |
| 0x45f8f0 | FUN_0045f8f0 | bloqueada | agent-7553c497cbf14d92ab9b00858859a69d | 2026-12-30 |  | Bloqueada por: 0x45f7d0 (FUN_0045f7d0), 0x45f8e0 (FUN_0045f8e0), 0x45fb50 (FUN_0045fb50) |
| 0x45f9d0 | FUN_0045f9d0 | pendente |  |  |  |  |
| 0x45fa00 | FUN_0045fa00 | pendente |  |  |  |  |
| 0x45fa30 | FUN_0045fa30 | pendente |  |  |  |  |
| 0x45fa60 | FUN_0045fa60 | pendente |  |  |  |  |
| 0x45fab0 | FUN_0045fab0 | pendente |  |  |  |  |
| 0x45fac0 | FUN_0045fac0 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x45fb40 | thunk_FUN_0045fce0 | pendente |  |  |  |  |
| 0x45fb50 | FUN_0045fb50 | pendente |  |  |  |  |
| 0x45fce0 | FUN_0045fce0 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x460330 (FUN_00460330) |
| 0x45fd40 | FUN_0045fd40 | pendente |  |  |  |  |
| 0x45fda0 | FUN_0045fda0 | pendente |  |  |  |  |
| 0x45ffd0 | FUN_0045ffd0 | pendente |  |  |  |  |
| 0x460200 | FUN_00460200 | pendente |  |  |  |  |
| 0x460220 | FUN_00460220 | pendente |  |  |  |  |
| 0x460240 | FUN_00460240 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x460200 (FUN_00460200) |
| 0x460330 | FUN_00460330 | pendente |  |  |  |  |
| 0x4604e0 | FUN_004604e0 | pendente |  |  |  |  |
| 0x460510 | FUN_00460510 | pendente |  |  |  |  |
| 0x460700 | FUN_00460700 | pendente |  |  |  |  |
| 0x460760 | FUN_00460760 | pendente |  |  |  |  |
| 0x460800 | FUN_00460800 | pendente |  |  |  |  |
| 0x4608a0 | FUN_004608a0 | pendente |  |  |  |  |
| 0x460940 | FUN_00460940 | pendente |  |  |  |  |
| 0x4609e0 | FUN_004609e0 | pendente |  |  |  |  |
| 0x460af0 | FUN_00460af0 | pendente |  |  |  |  |
| 0x460b80 | FUN_00460b80 | pendente |  |  |  |  |
| 0x460c90 | FUN_00460c90 | pendente |  |  |  |  |
| 0x460ca0 | FUN_00460ca0 | pendente |  |  |  |  |
| 0x460cb0 | FUN_00460cb0 | pendente |  |  |  |  |
| 0x460ce0 | FUN_00460ce0 | pendente |  |  |  |  |
| 0x460d20 | FUN_00460d20 | pendente |  |  |  |  |
| 0x460d60 | FUN_00460d60 | pendente |  |  |  |  |
| 0x460d90 | FUN_00460d90 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x460dd0 | FUN_00460dd0 | pendente |  |  |  |  |
| 0x460df0 | FUN_00460df0 | pendente |  |  |  |  |
| 0x460e70 | FUN_00460e70 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x460f70 | FUN_00460f70 | pendente |  |  |  |  |
| 0x461030 | FUN_00461030 | pendente |  |  |  |  |
| 0x461150 | FUN_00461150 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x460f70 (FUN_00460f70) |
| 0x461270 | FUN_00461270 | pendente |  |  |  |  |
| 0x461300 | FUN_00461300 | pendente |  |  |  |  |
| 0x4614a0 | FUN_004614a0 | pendente |  |  |  |  |
| 0x461730 | FUN_00461730 | pendente |  |  |  |  |
| 0x461850 | FUN_00461850 | pendente |  |  |  |  |
| 0x461a80 | FUN_00461a80 | pendente |  |  |  |  |
| 0x461ae0 | FUN_00461ae0 | pendente |  |  |  |  |
| 0x461b70 | FUN_00461b70 | pendente |  |  |  |  |
| 0x461c40 | FUN_00461c40 | pendente |  |  |  |  |
| 0x461cf0 | FUN_00461cf0 | pendente |  |  |  |  |
| 0x461e00 | FUN_00461e00 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x461b70 (FUN_00461b70) |
| 0x461f50 | FUN_00461f50 | pendente |  |  |  |  |
| 0x462030 | FUN_00462030 | pendente |  |  |  |  |
| 0x462090 | FUN_00462090 | pendente |  |  |  |  |
| 0x4621d0 | FUN_004621d0 | pendente |  |  |  |  |
| 0x462200 | FUN_00462200 | pendente |  |  |  |  |
| 0x462260 | FUN_00462260 | pendente |  |  |  |  |
| 0x462270 | FUN_00462270 | pendente |  |  |  |  |
| 0x462280 | FUN_00462280 | pendente |  |  |  |  |
| 0x4622c0 | FUN_004622c0 | pendente |  |  |  |  |
| 0x4623c0 | FUN_004623c0 | bloqueada | agent-b9794362fb8c48de8e6944e25f26e69b | 2026-12-30 |  | Bloqueada por: 0x44b3b0 (FUN_0044b3b0), 0x46280c (FUN_0046280c), 0x4234d0 (FUN_004234d0), 0x42e8d0 (FUN_0042e8d0), 0x44b260 (FUN_0044b260), 0x4622c0 (FUN_004622c0), 0x42e980 (FUN_0042e980) |
| 0x462440 | FUN_00462440 | pendente |  |  |  |  |
| 0x4624b0 | FUN_004624b0 | pendente |  |  |  |  |
| 0x462798 | DirectInputCreateA | pendente |  |  |  |  |
| 0x4627a4 | DirectDrawCreate | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4627aa | DirectDrawEnumerateExA | pendente |  |  |  |  |
| 0x4627b0 | DirectSoundCreate | pendente |  |  |  |  |
| 0x4627b6 | DirectSoundEnumerateA | pendente |  |  |  |  |
| 0x4627bc | FUN_004627bc | pendente |  |  |  |  |
| 0x4627d4 | FUN_004627d4 | pendente |  |  |  |  |
| 0x46280c | FUN_0046280c | pendente |  |  |  | Chamada por 0x4623c0 |
| 0x462860 | __ftol | pendente |  |  |  |  |
| 0x46291a | FUN_0046291a | concluida | agent-641235aa47864876945ebdce0952fbe4 | 2026-12-29 | 2026-12-29 | STUNTGP_D3D/GameEngine/funcs/FUN_0046291a.cpp; 98.7% |
| 0x462950 | FUN_00462950 | pendente |  |  |  |  |
| 0x46296d | FUN_0046296d | pendente |  |  |  |  |
| 0x462a1b | FUN_00462a1b | pendente |  |  |  |  |
| 0x462aa3 | FUN_00462aa3 | pendente |  |  |  |  |
| 0x462ad6 | FUN_00462ad6 | pendente |  |  |  |  |
| 0x462bb0 | FUN_00462bb0 | pendente |  |  |  |  |
| 0x462bd2 | FUN_00462bd2 | pendente |  |  |  |  |
| 0x462da5 | FUN_00462da5 | pendente |  |  |  |  |
| 0x462e1c | FUN_00462e1c | pendente |  |  |  |  |
| 0x462eb5 | FUN_00462eb5 | pendente |  |  |  |  |
| 0x462ecf | FUN_00462ecf | pendente |  |  |  |  |
| 0x463041 | FUN_00463041 | pendente |  |  |  |  |
| 0x463076 | FUN_00463076 | pendente |  |  |  |  |
| 0x46308c | FUN_0046308c | pendente |  |  |  |  |
| 0x46311e | FUN_0046311e | pendente |  |  |  |  |
| 0x4631a7 | FUN_004631a7 | pendente |  |  |  |  |
| 0x46327f | FUN_0046327f | pendente |  |  |  |  |
| 0x463289 | FUN_00463289 | pendente |  |  |  |  |
| 0x4632a7 | FUN_004632a7 | pendente |  |  |  |  |
| 0x46348e | FUN_0046348e | pendente |  |  |  |  |
| 0x4634c2 | FUN_004634c2 | pendente |  |  |  |  |
| 0x4634d8 | FUN_004634d8 | pendente |  |  |  |  |
| 0x4634f7 | ___timet_from_ft | pendente |  |  |  |  |
| 0x46355b | FUN_0046355b | pendente |  |  |  |  |
| 0x463646 | FUN_00463646 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4634f7 (___timet_from_ft) |
| 0x463aff | FUN_00463aff | pendente |  |  |  |  |
| 0x463b2b | FUN_00463b2b | pendente |  |  |  |  |
| 0x463b42 | FUN_00463b42 | pendente |  |  |  |  |
| 0x463d50 | FUN_00463d50 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4662b8 (FUN_004662b8) |
| 0x463d6d | FUN_00463d6d | pendente |  |  |  |  |
| 0x463e1b | FUN_00463e1b | pendente |  |  |  |  |
| 0x463f7b | FUN_00463f7b | pendente |  |  |  |  |
| 0x46401e | FUN_0046401e | pendente |  |  |  |  |
| 0x464029 | operator_new | pendente |  |  |  |  |
| 0x464152 | FUN_00464152 | pendente |  |  |  |  |
| 0x464176 | FUN_00464176 | pendente |  |  |  |  |
| 0x464188 | FUN_00464188 | pendente |  |  |  |  |
| 0x4641c6 | FUN_004641c6 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x464188 (FUN_00464188) |
| 0x4641ef | FUN_004641ef | pendente |  |  |  |  |
| 0x4642af | __fassign | pendente |  |  |  |  |
| 0x4642ed | FUN_004642ed | pendente |  |  |  |  |
| 0x4643f1 | FUN_004643f1 | pendente |  |  |  |  |
| 0x4644cf | FUN_004644cf | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46af9a (FUN_0046af9a) |
| 0x46456a | FUN_0046456a | pendente |  |  |  |  |
| 0x464591 | FUN_00464591 | pendente |  |  |  |  |
| 0x4645b4 | __cfltcvt | pendente |  |  |  |  |
| 0x464605 | FUN_00464605 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x46462a | FUN_0046462a | pendente |  |  |  |  |
| 0x46473f | FUN_0046473f | pendente |  |  |  |  |
| 0x464e80 | FUN_00464e80 | pendente |  |  |  |  |
| 0x464eb5 | FUN_00464eb5 | pendente |  |  |  |  |
| 0x464ee6 | FUN_00464ee6 | pendente |  |  |  |  |
| 0x464f1e | FUN_00464f1e | pendente |  |  |  |  |
| 0x464f2b | FUN_00464f2b | pendente |  |  |  |  |
| 0x464f3b | FUN_00464f3b | pendente |  |  |  |  |
| 0x464f60 | FUN_00464f60 | pendente |  |  |  |  |
| 0x465020 | __cintrindisp2 | pendente |  |  |  |  |
| 0x46505e | __cintrindisp1 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4650d5 (FUN_004650d5) |
| 0x465094 | __ctrandisp2 | pendente |  |  |  |  |
| 0x4650ce | FUN_004650ce | pendente |  |  |  |  |
| 0x4650d5 | FUN_004650d5 | pendente |  |  |  |  |
| 0x465205 | __ctrandisp1 | pendente |  |  |  |  |
| 0x465231 | __fload | pendente |  |  |  |  |
| 0x465270 | __trandisp1 | pendente |  |  |  |  |
| 0x4652d7 | __trandisp2 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x465270 (__trandisp1) |
| 0x465368 | FUN_00465368 | pendente |  |  |  |  |
| 0x465440 | FUN_00465440 | pendente |  |  |  |  |
| 0x465c31 | FUN_00465c31 | pendente |  |  |  |  |
| 0x465c46 | FUN_00465c46 | pendente |  |  |  |  |
| 0x465e4c | FUN_00465e4c | pendente |  |  |  |  |
| 0x4661d0 | FUN_004661d0 | pendente |  |  |  |  |
| 0x4661e7 | __startOneArgErrorHandling | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46b6d5 (FUN_0046b6d5) |
| 0x466230 | FUN_00466230 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x465270 (__trandisp1) |
| 0x466245 | FUN_00466245 | pendente |  |  |  |  |
| 0x46625c | FUN_0046625c | pendente |  |  |  |  |
| 0x466275 | __fload_withFB | pendente |  |  |  |  |
| 0x4662b8 | FUN_004662b8 | pendente |  |  |  |  |
| 0x4662db | __math_exit | pendente |  |  |  |  |
| 0x466319 | FUN_00466319 | pendente |  |  |  |  |
| 0x4663bc | FUN_004663bc | pendente |  |  |  |  |
| 0x466449 | FUN_00466449 | pendente |  |  |  |  |
| 0x466486 | FUN_00466486 | pendente |  |  |  |  |
| 0x466539 | __freebuf | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x466564 | FUN_00466564 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  | Bloqueada por: 0x46659f (FUN_0046659f) |
| 0x46659f | FUN_0046659f | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4695e5 (FUN_004695e5) |
| 0x466604 | flsall | pendente |  |  |  |  |
| 0x466671 | FUN_00466671 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  | funcs/FUN_00466671.cpp; inlined pelo compilador; 0.00% |
| 0x4667e1 | FUN_004667e1 | pendente |  |  |  |  |
| 0x466859 | FUN_00466859 | pendente |  |  |  |  |
| 0x4668ac | FUN_004668ac | pendente |  |  |  |  |
| 0x466944 | FUN_00466944 | pendente |  |  |  |  |
| 0x466bf7 | FUN_00466bf7 | pendente |  |  |  |  |
| 0x466e0e | FUN_00466e0e | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x466e96 (FUN_00466e96) |
| 0x466e96 | FUN_00466e96 | pendente |  |  |  |  |
| 0x466ebc | FUN_00466ebc | pendente |  |  |  |  |
| 0x466ee1 | FUN_00466ee1 | pendente |  |  |  |  |
| 0x466f0e | __frnd | pendente |  |  |  |  |
| 0x466f20 | FUN_00466f20 | pendente |  |  |  |  |
| 0x466f49 | FUN_00466f49 | pendente |  |  |  |  |
| 0x466fa3 | FUN_00466fa3 | pendente |  |  |  |  |
| 0x467064 | FUN_00467064 | pendente |  |  |  |  |
| 0x467072 | FUN_00467072 | pendente |  |  |  |  |
| 0x467081 | FUN_00467081 | pendente |  |  |  |  |
| 0x4670a4 | FUN_004670a4 | pendente |  |  |  |  |
| 0x46725e | FUN_0046725e | pendente |  |  |  |  |
| 0x467307 | FUN_00467307 | pendente |  |  |  |  |
| 0x467437 | FUN_00467437 | pendente |  |  |  |  |
| 0x467b75 | FUN_00467b75 | pendente |  |  |  |  |
| 0x467c26 | FUN_00467c26 | pendente |  |  |  |  |
| 0x467d21 | FUN_00467d21 | pendente |  |  |  |  |
| 0x468173 | FUN_00468173 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x4681b6 | FUN_004681b6 | pendente |  |  |  |  |
| 0x4682cb | FUN_004682cb | pendente |  |  |  |  |
| 0x468340 | __allmul | pendente |  |  |  |  |
| 0x468374 | FUN_00468374 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x469b0a (FUN_00469b0a) |
| 0x468436 | FUN_00468436 | pendente |  |  |  |  |
| 0x468e5b | FUN_00468e5b | pendente |  |  |  |  |
| 0x468e92 | FUN_00468e92 | pendente |  |  |  |  |
| 0x468eac | FUN_00468eac | pendente |  |  |  |  |
| 0x468ec3 | FUN_00468ec3 | pendente |  |  |  |  |
| 0x468fe0 | FUN_00468fe0 | pendente |  |  |  |  |
| 0x4690b9 | FUN_004690b9 | pendente |  |  |  |  |
| 0x4695e5 | FUN_004695e5 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46993d (FUN_0046993d) |
| 0x46993d | FUN_0046993d | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46b92b (FUN_0046b92b) |
| 0x4699d7 | FUN_004699d7 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x469a3e | FUN_00469a3e | pendente |  |  |  |  |
| 0x469b0a | FUN_00469b0a | pendente |  |  |  |  |
| 0x469b1f | FUN_00469b1f | pendente |  |  |  |  |
| 0x469d7d | FUN_00469d7d | pendente |  |  |  |  |
| 0x469f29 | FUN_00469f29 | pendente |  |  |  |  |
| 0x46a069 | FUN_0046a069 | pendente |  |  |  |  |
| 0x46a162 | FUN_0046a162 | pendente |  |  |  |  |
| 0x46a175 | FUN_0046a175 | pendente |  |  |  |  |
| 0x46a246 | FUN_0046a246 | pendente |  |  |  |  |
| 0x46a427 | FUN_0046a427 | pendente |  |  |  |  |
| 0x46a8c5 | FUN_0046a8c5 | pendente |  |  |  |  |
| 0x46aa6c | FUN_0046aa6c | pendente |  |  |  |  |
| 0x46ab37 | FUN_0046ab37 | pendente |  |  |  |  |
| 0x46ab80 | FUN_0046ab80 | pendente |  |  |  |  |
| 0x46abd6 | FUN_0046abd6 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46ab37 (FUN_0046ab37) |
| 0x46ac62 | FUN_0046ac62 | pendente |  |  |  |  |
| 0x46ac7d | FUN_0046ac7d | pendente |  |  |  |  |
| 0x46ac89 | FUN_0046ac89 | pendente |  |  |  |  |
| 0x46aca4 | FUN_0046aca4 | pendente |  |  |  |  |
| 0x46ad31 | FUN_0046ad31 | pendente |  |  |  |  |
| 0x46ae9d | FUN_0046ae9d | pendente |  |  |  |  |
| 0x46aeb3 | FUN_0046aeb3 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46ad31 (FUN_0046ad31) |
| 0x46aec9 | FUN_0046aec9 | pendente |  |  |  |  |
| 0x46aef6 | FUN_0046aef6 | pendente |  |  |  |  |
| 0x46af23 | FUN_0046af23 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  | Bloqueada por: 0x46b120 (FUN_0046b120) |
| 0x46af9a | FUN_0046af9a | pendente |  |  |  |  |
| 0x46affe | FUN_0046affe | pendente |  |  |  |  |
| 0x46b0c0 | _memset | pendente |  |  |  |  |
| 0x46b120 | FUN_0046b120 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-29 |  |  |
| 0x46b455 | FUN_0046b455 | pendente |  |  |  |  |
| 0x46b45e | FUN_0046b45e | pendente |  |  |  |  |
| 0x46b4a2 | FUN_0046b4a2 | pendente |  |  |  |  |
| 0x46b581 | FUN_0046b581 | pendente |  |  |  |  |
| 0x46b5f0 | __aulldiv | pendente |  |  |  |  |
| 0x46b660 | __aullrem | pendente |  |  |  |  |
| 0x46b6d5 | FUN_0046b6d5 | pendente |  |  |  |  |
| 0x46b7a5 | FUN_0046b7a5 | pendente |  |  |  |  |
| 0x46b83a | FUN_0046b83a | pendente |  |  |  |  |
| 0x46b8b1 | FUN_0046b8b1 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x46b92b | FUN_0046b92b | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x46b968 | FUN_0046b968 | pendente |  |  |  |  |
| 0x46b9bf | FUN_0046b9bf | pendente |  |  |  |  |
| 0x46bc78 | FUN_0046bc78 | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x46bc7b | FUN_0046bc7b | pendente |  |  |  |  |
| 0x46bd0d | FUN_0046bd0d | pendente |  |  |  |  |
| 0x46c1de | FUN_0046c1de | pendente |  |  |  |  |
| 0x46c327 | FUN_0046c327 | pendente |  |  |  |  |
| 0x46c3ef | FUN_0046c3ef | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x4682cb (FUN_004682cb) |
| 0x46c420 | __allshl | pendente |  |  |  |  |
| 0x46c43f | FUN_0046c43f | pendente |  |  |  |  |
| 0x46c4ad | FUN_0046c4ad | pendente |  |  |  |  |
| 0x46c6e0 | _strcmp | pendente |  |  |  |  |
| 0x46c764 | FUN_0046c764 | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46d5ee (FUN_0046d5ee) |
| 0x46c7f2 | FUN_0046c7f2 | pendente |  |  |  |  |
| 0x46c9bc | FUN_0046c9bc | pronta | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  |  |
| 0x46ca06 | FUN_0046ca06 | pendente |  |  |  |  |
| 0x46ca39 | FUN_0046ca39 | pendente |  |  |  |  |
| 0x46ca62 | FUN_0046ca62 | pendente |  |  |  |  |
| 0x46cc8c | FUN_0046cc8c | pendente |  |  |  |  |
| 0x46ccad | ___add_12 | pendente |  |  |  |  |
| 0x46cd0b | FUN_0046cd0b | pendente |  |  |  |  |
| 0x46cd39 | FUN_0046cd39 | pendente |  |  |  |  |
| 0x46cd66 | FUN_0046cd66 | pendente |  |  |  |  |
| 0x46ce2d | FUN_0046ce2d | pendente |  |  |  |  |
| 0x46d195 | FUN_0046d195 | pendente |  |  |  |  |
| 0x46d2db | FUN_0046d2db | pendente |  |  |  |  |
| 0x46d4fb | FUN_0046d4fb | bloqueada | agent-4d20784ca28d43eba01fa673fcc02bbc | 2026-12-30 |  | Bloqueada por: 0x46d2db (FUN_0046d2db) |
| 0x46d580 | FUN_0046d580 | pendente |  |  |  |  |
| 0x46d5af | __mbsnbicoll | pendente |  |  |  |  |
| 0x46d5ee | FUN_0046d5ee | pendente |  |  |  |  |
| 0x46d65c | FUN_0046d65c | pendente |  |  |  |  |
| 0x46d6d2 | FUN_0046d6d2 | pendente |  |  |  |  |
| 0x46d94f | FUN_0046d94f | pendente |  |  |  |  |
| 0x46d97a | FUN_0046d97a | pendente |  |  |  |  |
| 0x46db01 | FUN_0046db01 | pendente |  |  |  |  |
| 0x46db59 | FUN_0046db59 | pendente |  |  |  |  |
| 0x46dbc0 | FUN_0046dbc0 | pendente |  |  |  |  |
| 0x46dce0 | FUN_0046dce0 | pendente |  |  |  |  |
| 0x46dd53 | FUN_0046dd53 | pendente |  |  |  |  |
| 0x46dd80 | RtlUnwind | pendente |  |  |  |  |
| 0x46de1c | FUN_0046de1c | pendente |  |  |  |  |
| 0x46de46 | FUN_0046de46 | pendente |  |  |  |  |
