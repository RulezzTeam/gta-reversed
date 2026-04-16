_Part 2 of 2_ | [Previous part](CTrain_ProcessControl_0x7a0a20.md)

---

| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_118 | (unique, 0x100030a9, 4) | 0x7a1e78 | INDIRECT@0x7a1e98, INDIRECT@0x7a1e8c, MULTIEQUAL@0x7a1e9c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7a1bf4 | INDIRECT@0x7a1cbc, MULTIEQUAL@0x7a1ce4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7a1ce4 | INDIRECT@0x7a1d70, MULTIEQUAL@0x7a1d7c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7a1d7c | INDIRECT@0x7a1e4c, MULTIEQUAL@0x7a1e78 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7a1e9c | INDIRECT@0x7a1ea0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7a1f5c | INDIRECT@0x7a1f68 |
| bVar21 | (unique, 0x4a100, 1) | 0x7a124c | INT_RIGHT@0x7a124c |
| bVar21 | (register, 0x4040, 1) | 0x7a1038 | STORE@0x7a1038 |
| iVar22 | (unique, 0x3b200, 4) | 0x7a14e8 | INT_SEXT@0x7a14f8 |
| iVar22 | (register, 0x4040, 4) | 0x7a0ef0 | INT2FLOAT@0x7a0ef0 |
| iVar22 | (register, 0x4040, 4) | 0x7a1714 | INT_SDIV@0x7a1714, SUBPIECE@0x7a1728 |
| uVar23 | (register, 0x4040, 4) | 0x7a1bf4 | INT_AND@0x7a1bfc, INT_RIGHT@0x7a1c0c |
| pCVar25 | (unique, 0x10003017, 8) | 0x7a0fac | INT_NOTEQUAL@0x7a0fac, PTRSUB@0x7a0fb0, PTRSUB@0x7a0fb4, PTRSUB@0x7a0fbc, PTRSUB@0x7a0fc0 |
| pCVar25 | (unique, 0x10003031, 8) | 0x7a0f34 | INT_NOTEQUAL@0x7a0f34, PTRSUB@0x7a0f38, PTRSUB@0x7a0f3c, PTRSUB@0x7a0f44, PTRSUB@0x7a0f48 |
| pCVar25 | (unique, 0x1000304b, 8) | 0x7a0e14 | INT_NOTEQUAL@0x7a0e14, PTRSUB@0x7a0e18, PTRSUB@0x7a0e1c, PTRSUB@0x7a0e24, PTRSUB@0x7a0e28 |
| pCVar25 | (register, 0x4040, 8) | 0x7a0d6c | PTRSUB@0x7a0d6c |
| pCVar25 | (register, 0x40a8, 8) | 0x7a15b8 | PTRSUB@0x7a15b8, PTRSUB@0x7a15bc, PTRSUB@0x7a1600 |
| pCVar25 | (register, 0x40a8, 8) | 0x7a1618 | PTRSUB@0x7a1618, PTRSUB@0x7a161c, PTRSUB@0x7a1620, PTRSUB@0x7a1630, PTRSUB@0x7a1634, CA... |
| local_108 | (unique, 0x100030b5, 4) | 0x7a1e78 | INDIRECT@0x7a1e98, INDIRECT@0x7a1e8c, MULTIEQUAL@0x7a1e9c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7a1a8c | INDIRECT@0x7a1aa0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7a1bf4 | INDIRECT@0x7a1cbc, MULTIEQUAL@0x7a1ce4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7a1ce4 | INDIRECT@0x7a1d70, MULTIEQUAL@0x7a1d7c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7a1d7c | INDIRECT@0x7a1e4c, MULTIEQUAL@0x7a1e78 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7a1e9c | INDIRECT@0x7a1ea0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7a1f5c | INDIRECT@0x7a1f68 |
| local_e0 | (unique, 0x10000cd5, 4) | 0x7a0b3c | INDIRECT@0x7a0fe8, MULTIEQUAL@0x7a0c60, MULTIEQUAL@0x7a0c60, MULTIEQUAL@0x7a0c60, INDIR... |
| local_e0 | (unique, 0x100030cd, 4) | 0x7a1e78 | INDIRECT@0x7a1e98, INDIRECT@0x7a1e8c, MULTIEQUAL@0x7a1e9c |
| local_e0 | (unique, 0x10003739, 4) | 0x7a124c | INDIRECT@0x7a1278, MULTIEQUAL@0x7a1330 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a0c60 | INDIRECT@0x7a0c64 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a0d64 | INDIRECT@0x7a0ecc, MULTIEQUAL@0x7a1244, INDIRECT@0x7a0db8, MULTIEQUAL@0x7a124c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a0e64 | INDIRECT@0x7a0e9c, MULTIEQUAL@0x7a1044, MULTIEQUAL@0x7a105c, MULTIEQUAL@0x7a1654, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a0ef0 | MULTIEQUAL@0x7a124c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1038 | MULTIEQUAL@0x7a1044 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1044 | INDIRECT@0x7a1048 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a105c | MULTIEQUAL@0x7a1078, MULTIEQUAL@0x7a10c0, MULTIEQUAL@0x7a1654 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1078 | INDIRECT@0x7a107c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a10b8 | MULTIEQUAL@0x7a10c0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a10c0 | INDIRECT@0x7a10cc, MULTIEQUAL@0x7a1654 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1244 | MULTIEQUAL@0x7a124c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a12bc | INDIRECT@0x7a131c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1330 | INDIRECT@0x7a13c8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1458 | MULTIEQUAL@0x7a1654 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a15b8 | INDIRECT@0x7a15f8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1618 | INDIRECT@0x7a1640 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1654 | MULTIEQUAL@0x7a1700, MULTIEQUAL@0x7a1700, MULTIEQUAL@0x7a1790 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1700 | INDIRECT@0x7a172c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1790 | INDIRECT@0x7a1a64 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1bf4 | MULTIEQUAL@0x7a1ce4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1ce4 | INDIRECT@0x7a1d70, MULTIEQUAL@0x7a1d7c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1d7c | INDIRECT@0x7a1e4c, MULTIEQUAL@0x7a1e78 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1e9c | INDIRECT@0x7a1ea0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a1f5c | INDIRECT@0x7a1f68 |
| uVar28 | (register, 0x4040, 8) | 0x7a1700 | SUBPIECE@0x7a1704 |
| uVar28 | (register, 0x4040, 8) | 0x7a18c4 | SUBPIECE@0x7a18c4 |
| uVar28 | (register, 0x4040, 8) | 0x7a1790 | SUBPIECE@0x7a1790, PTRADD@0x7a179c, MULTIEQUAL@0x7a18c4, MULTIEQUAL@0x7a18c4 |
| local_f8 | (unique, 0x10000cc9, 4) | 0x7a0b3c | INDIRECT@0x7a0d3c, INDIRECT@0x7a0e4c, MULTIEQUAL@0x7a0e64 |
| local_f8 | (unique, 0x100030c1, 4) | 0x7a1e78 | INDIRECT@0x7a1e98, INDIRECT@0x7a1e8c, MULTIEQUAL@0x7a1e9c |
| local_f8 | (unique, 0x1000372d, 4) | 0x7a124c | INDIRECT@0x7a1278, MULTIEQUAL@0x7a1330 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a0d64 | INDIRECT@0x7a0ecc, MULTIEQUAL@0x7a1244, INDIRECT@0x7a0db8, MULTIEQUAL@0x7a124c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a0e64 | INDIRECT@0x7a0e9c, MULTIEQUAL@0x7a1044, MULTIEQUAL@0x7a105c, MULTIEQUAL@0x7a1654, MULTI... |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a0ef0 | MULTIEQUAL@0x7a124c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1038 | MULTIEQUAL@0x7a1044 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1044 | INDIRECT@0x7a1048 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a105c | MULTIEQUAL@0x7a1078, MULTIEQUAL@0x7a10c0, MULTIEQUAL@0x7a1654 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1078 | INDIRECT@0x7a107c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a10b8 | MULTIEQUAL@0x7a10c0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a10c0 | INDIRECT@0x7a10cc, MULTIEQUAL@0x7a1654 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1244 | MULTIEQUAL@0x7a124c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a12bc | INDIRECT@0x7a131c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1330 | INDIRECT@0x7a13c8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1458 | MULTIEQUAL@0x7a1654 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a15b8 | INDIRECT@0x7a15f8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1618 | INDIRECT@0x7a1640 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1654 | MULTIEQUAL@0x7a1700, MULTIEQUAL@0x7a1700, MULTIEQUAL@0x7a1790 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1700 | INDIRECT@0x7a172c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1790 | INDIRECT@0x7a1a64 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1bf4 | INDIRECT@0x7a1cbc, MULTIEQUAL@0x7a1ce4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1ce4 | INDIRECT@0x7a1d70, MULTIEQUAL@0x7a1d7c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1d7c | INDIRECT@0x7a1e4c, MULTIEQUAL@0x7a1e78 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1e9c | INDIRECT@0x7a1ea0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7a1f5c | INDIRECT@0x7a1f68 |
| pRVar29 | (unique, 0x1000309c, 8) | 0x7a1e78 | INT_NOTEQUAL@0x7a1e78, PTRSUB@0x7a1e7c |
| uVar30 | (unique, 0x4a500, 2) | 0x7a1790 | INT_ZEXT@0x7a17c8, MULTIEQUAL@0x7a1940 |
| uVar30 | (register, 0x4048, 2) | 0x7a1940 | INT_ZEXT@0x7a1950 |
| uVar32 | (register, 0x4050, 8) | 0x7a1790 | INT_AND@0x7a1790 |
| uVar32 | (register, 0x4050, 8) | 0x7a16e8 | MULTIEQUAL@0x7a1790 |
| uVar32 | (register, 0x4050, 8) | 0x7a1778 | MULTIEQUAL@0x7a1790 |
| local_d0 | (unique, 0x10000ce1, 4) | 0x7a0b3c | INDIRECT@0x7a0fe8, MULTIEQUAL@0x7a0c60, MULTIEQUAL@0x7a0c60, MULTIEQUAL@0x7a0c60, INDIR... |
| local_d0 | (unique, 0x10003745, 4) | 0x7a124c | INDIRECT@0x7a1278 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7a0c60 | INDIRECT@0x7a0c64 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7a0d64 | INDIRECT@0x7a0ecc, MULTIEQUAL@0x7a1244, INDIRECT@0x7a0db8, MULTIEQUAL@0x7a124c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7a0ef0 | MULTIEQUAL@0x7a124c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7a1244 | MULTIEQUAL@0x7a124c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7a12bc | FLOAT_MULT@0x7a12d4 |
| uVar33 | (unique, 0x3b200, 4) | 0x7a0dec | INT_LESS@0x7a0df4, INT_ADD@0x7a0f08, INT_ADD@0x7a0f80 |
| uVar33 | (register, 0x4040, 4) | 0x7a1940 | INT_AND@0x7a1a48 |
| uVar33 | (register, 0x4040, 4) | 0x7a1ce4 | INT_AND@0x7a1ce4, INT_RIGHT@0x7a1ce8 |
| lVar34 | (register, 0x4058, 8) | 0x7a1130 | PTRADD@0x7a1130, INT_ADD@0x7a1184 |
| uVar6 | (unique, 0x4a100, 1) | 0x7a105c | INT_NOTEQUAL@0x7a105c, INT_NOTEQUAL@0x7a1064 |
| CVar8 | (unique, 0x10000cb9, 2) | 0x7a0b3c | CAST@0x7a0b3c, CAST@0x7a0b10, CAST@0x7a0e68, CAST@0x7a0e78 |
| sVar9 | (unique, 0x4a500, 2) | 0x7a1940 | INT_SEXT@0x7a1978 |
| sVar10 | (unique, 0x4a500, 2) | 0x7a1940 | INT_SEXT@0x7a197c |
| sVar10 | (unique, 0x6bf00, 2) | 0x7a1714 | INT_MULT@0x7a1718 |
| sVar11 | (unique, 0x4a500, 2) | 0x7a1940 | INT_SEXT@0x7a1994 |
| iVar14 | (unique, 0x6bf00, 4) | 0x7a18cc | INT_MULT@0x7a18d0 |
| bVar15 | (unique, 0x10000af6, 1) | 0x7a12ec | BOOL_NEGATE@0x7a12f8 |
| bVar15 | (register, 0x4058, 1) | 0x7a1700 | CBRANCH@0x7a1704 |
| iVar18 | (unique, 0x3b200, 4) | 0x7a1484 | INT_ADD@0x7a1494, INT_SEXT@0x7a1498, INT_SLESS@0x7a14e8 |
| iVar18 | (register, 0x40c8, 4) | 0x7a0d6c | INT_ADD@0x7a0d70 |
| pCVar19 | (register, 0x40a8, 8) | 0x7a0d64 | CALL@0x7a0ecc, CALL@0x7a0f68, CALL@0x7a0ee8, CALL@0x7a0db8, CALL@0x7a0dc4 |
| fVar50 | (unique, 0x10000b1b, 4) | 0x7a1e04 | CALLOTHER@0x7a1e0c |
| fVar50 | (unique, 0x10003b7f, 4) | 0x7a13b4 | COPY@0x7a13b4 |
| fVar50 | (register, 0x5000, 4) | 0x7a1dbc | FLOAT_DIV@0x7a1dc0 |
| fVar50 | (register, 0x5000, 4) | 0x7a1d7c | FLOAT_SUB@0x7a1d88 |
| fVar50 | (register, 0x50a0, 4) | 0x7a1910 | FLOAT_LESS@0x7a1918 |
| fVar59 | (register, 0x5060, 4) | 0x7a1de0 | CALLOTHER@0x7a1df0 |
| uVar36 | (register, 0x4068, 4) | 0x7a1940 | INT_AND@0x7a1940 |
| uVar36 | (register, 0x4068, 4) | 0x7a18a4 | MULTIEQUAL@0x7a1940 |
| uVar36 | (register, 0x4068, 4) | 0x7a1910 | MULTIEQUAL@0x7a1940 |
| fVar39 | (unique, 0x10000cb5, 4) | 0x7a0b3c | FLOAT_SUB@0x7a1d88 |
| fVar39 | (register, 0x5020, 4) | 0x7a1db8 | FLOAT_ADD@0x7a1db8 |
| fVar40 | (unique, 0x10000a89, 4) | 0x7a12fc | STORE@0x7a1300 |
| fVar40 | (register, 0x5000, 4) | 0x7a11d8 | FLOAT_DIV@0x7a11e4 |
| fVar40 | (register, 0x5000, 4) | 0x7a1244 | STORE@0x7a1244 |
| fVar40 | (register, 0x5000, 4) | 0x7a0e64 | STORE@0x7a0e70 |
| fVar40 | (register, 0x5000, 4) | 0x7a1684 | FLOAT_SUB@0x7a1684 |
| fVar40 | (register, 0x5000, 4) | 0x7a1790 | FLOAT_SUB@0x7a17fc, FLOAT_ADD@0x7a1844 |
| fVar40 | (register, 0x5000, 4) | 0x7a1698 | FLOAT_LESS@0x7a16e8, FLOAT_LESS@0x7a16f8, MULTIEQUAL@0x7a1790 |
| fVar40 | (register, 0x5000, 4) | 0x7a1670 | FLOAT_LESSEQUAL@0x7a1670, MULTIEQUAL@0x7a1684, MULTIEQUAL@0x7a1698 |
| fVar40 | (register, 0x5000, 4) | 0x7a1660 | FLOAT_ADD@0x7a1660 |
| fVar40 | (register, 0x5080, 4) | 0x7a1974 | FLOAT_DIV@0x7a1990 |
| fVar40 | (register, 0x5140, 4) | 0x7a12bc | FLOAT_MULT@0x7a12d4 |
| fVar40 | (register, 0x5240, 4) | 0x7a18a4 | FLOAT_LESS@0x7a18b4 |
| fVar43 | (register, 0x5000, 4) | 0x7a12bc | FLOAT_MULT@0x7a12cc |
| fVar43 | (register, 0x5020, 4) | 0x7a1130 | CALLOTHER@0x7a1180, CALLOTHER@0x7a1170, MULTIEQUAL@0x7a1184, MULTIEQUAL@0x7a1184 |
| fVar43 | (register, 0x5020, 4) | 0x7a1184 | MULTIEQUAL@0x7a1130, FLOAT_LESSEQUAL@0x7a1198, FLOAT_SUB@0x7a11a4, FLOAT_LESS@0x7a11c0 |
| fVar43 | (register, 0x5040, 4) | 0x7a16e8 | FLOAT_LESS@0x7a16f8 |
| fVar43 | (register, 0x5040, 4) | 0x7a1778 | FLOAT_LESS@0x7a178c |
| fVar43 | (register, 0x5040, 4) | 0x7a17f0 | FLOAT_DIV@0x7a1808 |
| fVar43 | (register, 0x5080, 4) | 0x7a1de4 | CALLOTHER@0x7a1df4 |
| fVar43 | (register, 0x5100, 4) | 0x7a13bc | FLOAT_MULT@0x7a13d0 |
| fVar44 | (unique, 0x10000a73, 4) | 0x7a1158 | FLOAT_LESS@0x7a1158, FLOAT_ADD@0x7a1154, FLOAT_LESS@0x7a117c, CALLOTHER@0x7a1180, FLOAT... |
| fVar44 | (unique, 0x10000a8d, 4) | 0x7a13b0 | FLOAT_ADD@0x7a13b0 |
| fVar44 | (unique, 0x10003013, 4) | 0x7a1140 | FLOAT_LESS@0x7a1140, FLOAT_SUB@0x7a1144, MULTIEQUAL@0x7a1158 |
| fVar44 | (register, 0x5000, 4) | 0x7a1458 | FLOAT_ABS@0x7a1458 |
| fVar44 | (register, 0x5000, 4) | 0x7a13e4 | FLOAT_MULT@0x7a13ec, FLOAT_ABS@0x7a1404, MULTIEQUAL@0x7a1458 |
| fVar44 | (register, 0x5020, 4) | 0x7a12bc | FLOAT_MULT@0x7a12e0 |
| fVar44 | (register, 0x5040, 4) | 0x7a11d4 | CALLOTHER@0x7a11d4 |
| fVar44 | (register, 0x5040, 4) | 0x7a11bc | MULTIEQUAL@0x7a11d4 |
| fVar44 | (register, 0x5060, 4) | 0x7a1878 | FLOAT_LESS@0x7a18b4, FLOAT_LESS@0x7a18b8, FLOAT_LESS@0x7a1918, FLOAT_LESS@0x7a191c, FLO... |
| pRVar2 | (unique, 0x3b500, 8) | 0x7a1268 | LOAD@0x7a1270 |
| pRVar2 | (unique, 0x3b500, 8) | 0x7a1304 | LOAD@0x7a1310 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a0abc | PTRSUB@0x7a0ac0, PTRSUB@0x7a0ac0, PTRSUB@0x7a0ac4, PTRSUB@0x7a0fe4, PTRSUB@0x7a0fe4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a1438 | PTRSUB@0x7a143c, PTRSUB@0x7a143c, PTRSUB@0x7a1440 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a15d0 | PTRSUB@0x7a15d4, PTRSUB@0x7a15f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7a1d20 | PTRSUB@0x7a1d2c, PTRSUB@0x7a1d2c, PTRSUB@0x7a1d30 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7a1ec4 | PTRSUB@0x7a1ecc, PTRSUB@0x7a1ecc, PTRSUB@0x7a1ed0, PTRSUB@0x7a1f10, PTRSUB@0x7a1f10, PT... |

### SSA Def-Use Graph

Nodes: 622 | Edges: 1920

## Decompiler AST

Nodes: 8457 | Edges: 8456

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a0a20 | — |
| block_1 | BlockNode | B1 | 0x7a0a7c | — |
| block_2 | BlockNode | B2 | 0x7a0aac | — |
| block_3 | BlockNode | B3 | 0x7a0abc | — |
| block_4 | BlockNode | B4 | 0x7a0abc | — |
| block_5 | BlockNode | B5 | 0x7a0b34 | — |
| block_6 | BlockNode | B6 | 0x7a0acc | — |
| block_7 | BlockNode | B7 | 0x7a0b3c | — |
| block_8 | BlockNode | B8 | 0x7a0b40 | — |
| block_9 | BlockNode | B9 | 0x7a0b48 | — |
| block_10 | BlockNode | B10 | 0x7a0bec | — |
| block_11 | BlockNode | B11 | 0x7a0c20 | — |
| block_12 | BlockNode | B12 | 0x7a0c38 | — |
| block_13 | BlockNode | B13 | 0x7a0c44 | — |
| block_14 | BlockNode | B14 | 0x7a0c4c | — |
| block_15 | BlockNode | B15 | 0x7a0c5c | — |
| block_16 | BlockNode | B16 | 0x7a0fcc | — |
| block_17 | BlockNode | B17 | 0x7a0fe4 | — |
| block_18 | BlockNode | B18 | 0x7a0ff0 | — |
| block_19 | BlockNode | B19 | 0x7a0ffc | — |
| block_20 | BlockNode | B20 | 0x7a0a7c | — |
| block_21 | BlockNode | B21 | 0x7a0c60 | — |
| block_22 | BlockNode | B22 | 0x7a0a7c | — |
| block_23 | BlockNode | B23 | 0x7a0a7c | — |
| block_24 | BlockNode | B24 | 0x7a0ae4 | — |
| block_25 | BlockNode | B25 | 0x7a0d38 | — |
| block_26 | BlockNode | B26 | 0x7a0d4c | — |
| block_27 | BlockNode | B27 | 0x7a0d58 | — |
| block_28 | BlockNode | B28 | 0x7a0d64 | — |
| block_29 | BlockNode | B29 | 0x7a0d6c | — |
| block_30 | BlockNode | B30 | 0x7a0d78 | — |
| block_31 | BlockNode | B31 | 0x7a0d80 | — |
| block_32 | BlockNode | B32 | 0x7a0d8c | — |
| block_33 | BlockNode | B33 | 0x7a0dd0 | — |
| block_34 | BlockNode | B34 | 0x7a0dec | — |
| block_35 | BlockNode | B35 | 0x7a0dec | — |
| block_36 | BlockNode | B36 | 0x7a0f04 | — |
| block_37 | BlockNode | B37 | 0x7a0f78 | — |
| block_38 | BlockNode | B38 | 0x7a1018 | — |
| block_39 | BlockNode | B39 | 0x7a101c | — |
| block_40 | BlockNode | B40 | 0x7a10ec | — |
| block_41 | BlockNode | B41 | 0x7a1130 | — |
| block_42 | BlockNode | B42 | 0x7a1140 | — |
| block_43 | BlockNode | B43 | 0x7a1144 | — |
| block_44 | BlockNode | B44 | 0x7a1158 | — |
| block_45 | BlockNode | B45 | 0x7a1154 | — |
| block_46 | BlockNode | B46 | 0x7a1160 | — |
| block_47 | BlockNode | B47 | 0x7a1178 | — |
| block_48 | BlockNode | B48 | 0x7a1180 | — |
| block_49 | BlockNode | B49 | 0x7a1164 | — |
| block_50 | BlockNode | B50 | 0x7a116c | — |
| block_51 | BlockNode | B51 | 0x7a1184 | — |
| block_52 | BlockNode | B52 | 0x7a1190 | — |
| block_53 | BlockNode | B53 | 0x7a11b4 | — |
| block_54 | BlockNode | B54 | 0x7a11a0 | — |
| block_55 | BlockNode | B55 | 0x7a11bc | — |
| block_56 | BlockNode | B56 | 0x7a11c8 | — |
| block_57 | BlockNode | B57 | 0x7a1028 | — |
| block_58 | BlockNode | B58 | 0x7a11d4 | — |
| block_59 | BlockNode | B59 | 0x7a0f90 | — |
| block_60 | BlockNode | B60 | 0x7a0f94 | — |
| block_61 | BlockNode | B61 | 0x7a0fac | — |
| block_62 | BlockNode | B62 | 0x7a0fb0 | — |
| block_63 | BlockNode | B63 | 0x7a0f14 | — |
| block_64 | BlockNode | B64 | 0x7a0f1c | — |
| block_65 | BlockNode | B65 | 0x7a0f34 | — |
| block_66 | BlockNode | B66 | 0x7a0f38 | — |
| block_67 | BlockNode | B67 | 0x7a0dfc | — |
| block_68 | BlockNode | B68 | 0x7a0e04 | — |
| block_69 | BlockNode | B69 | 0x7a0e14 | — |
| block_70 | BlockNode | B70 | 0x7a0e18 | — |
| block_71 | BlockNode | B71 | 0x7a11d8 | — |
| block_72 | BlockNode | B72 | 0x7a11f4 | — |
| block_73 | BlockNode | B73 | 0x7a1224 | — |
| block_74 | BlockNode | B74 | 0x7a0d98 | — |
| block_75 | BlockNode | B75 | 0x7a0ec8 | — |
| block_76 | BlockNode | B76 | 0x7a0f54 | — |
| block_77 | BlockNode | B77 | 0x7a1244 | — |
| block_78 | BlockNode | B78 | 0x7a0ed8 | — |
| block_79 | BlockNode | B79 | 0x7a0db0 | — |
| block_80 | BlockNode | B80 | 0x7a0ef0 | — |
| block_81 | BlockNode | B81 | 0x7a124c | — |
| block_82 | BlockNode | B82 | 0x7a1250 | — |
| block_83 | BlockNode | B83 | 0x7a1268 | — |
| block_84 | BlockNode | B84 | 0x7a1268 | — |
| block_85 | BlockNode | B85 | 0x7a128c | — |
| block_86 | BlockNode | B86 | 0x7a12a0 | — |
| block_87 | BlockNode | B87 | 0x7a1294 | — |
| block_88 | BlockNode | B88 | 0x7a12bc | — |
| block_89 | BlockNode | B89 | 0x7a12ec | — |
| block_90 | BlockNode | B90 | 0x7a12ec | — |
| block_91 | BlockNode | B91 | 0x7a12f8 | — |
| block_92 | BlockNode | B92 | 0x7a12fc | — |
| block_93 | BlockNode | B93 | 0x7a1304 | — |
| block_94 | BlockNode | B94 | 0x7a1304 | — |
| block_95 | BlockNode | B95 | 0x7a1328 | — |
| block_96 | BlockNode | B96 | 0x7a1330 | — |
| block_97 | BlockNode | B97 | 0x7a137c | — |
| block_98 | BlockNode | B98 | 0x7a13a4 | — |
| block_99 | BlockNode | B99 | 0x7a13ac | — |
| block_100 | BlockNode | B100 | 0x7a13b0 | — |
| block_101 | BlockNode | B101 | 0x7a13b4 | — |
| block_102 | BlockNode | B102 | 0x7a13bc | — |
| block_103 | BlockNode | B103 | 0x7a13dc | — |
| block_104 | BlockNode | B104 | 0x7a13e4 | — |
| block_105 | BlockNode | B105 | 0x7a13fc | — |
| block_106 | BlockNode | B106 | 0x7a1410 | — |
| block_107 | BlockNode | B107 | 0x7a1438 | — |
| block_108 | BlockNode | B108 | 0x7a1438 | — |
| block_109 | BlockNode | B109 | 0x7a1458 | — |
| block_110 | BlockNode | B110 | 0x7a1468 | — |
| block_111 | BlockNode | B111 | 0x7a1484 | — |
| block_112 | BlockNode | B112 | 0x7a1484 | — |
| block_113 | BlockNode | B113 | 0x7a14e8 | — |
| block_114 | BlockNode | B114 | 0x7a14e8 | — |
| block_115 | BlockNode | B115 | 0x7a15b8 | — |
| block_116 | BlockNode | B116 | 0x7a15d0 | — |
| block_117 | BlockNode | B117 | 0x7a15d0 | — |
| block_118 | BlockNode | B118 | 0x7a1600 | — |
| block_119 | BlockNode | B119 | 0x7a1608 | — |
| block_120 | BlockNode | B120 | 0x7a1618 | — |
| block_121 | BlockNode | B121 | 0x7a164c | — |
| block_122 | BlockNode | B122 | 0x7a0b14 | — |
| block_123 | BlockNode | B123 | 0x7a0e34 | — |
| block_124 | BlockNode | B124 | 0x7a0b1c | — |
| block_125 | BlockNode | B125 | 0x7a0e64 | — |
| block_126 | BlockNode | B126 | 0x7a0e78 | — |
| block_127 | BlockNode | B127 | 0x7a0e7c | — |
| block_128 | BlockNode | B128 | 0x7a0e88 | — |
| block_129 | BlockNode | B129 | 0x7a0e94 | — |
| block_130 | BlockNode | B130 | 0x7a0e98 | — |
| block_131 | BlockNode | B131 | 0x7a1030 | — |
| block_132 | BlockNode | B132 | 0x7a0eac | — |
| block_133 | BlockNode | B133 | 0x7a1038 | — |
| block_134 | BlockNode | B134 | 0x7a1044 | — |
| block_135 | BlockNode | B135 | 0x7a1058 | — |
| block_136 | BlockNode | B136 | 0x7a1070 | — |
| block_137 | BlockNode | B137 | 0x7a105c | — |
| block_138 | BlockNode | B138 | 0x7a1064 | — |
| block_139 | BlockNode | B139 | 0x7a1078 | — |
| block_140 | BlockNode | B140 | 0x7a10ac | — |
| block_141 | BlockNode | B141 | 0x7a108c | — |
| block_142 | BlockNode | B142 | 0x7a10b8 | — |
| block_143 | BlockNode | B143 | 0x7a10c0 | — |
| block_144 | BlockNode | B144 | 0x7a10c8 | — |
| block_145 | BlockNode | B145 | 0x7a10e0 | — |
| block_146 | BlockNode | B146 | 0x7a1654 | — |
| block_147 | BlockNode | B147 | 0x7a1660 | — |
| block_148 | BlockNode | B148 | 0x7a166c | — |
| block_149 | BlockNode | B149 | 0x7a1670 | — |
| block_150 | BlockNode | B150 | 0x7a1684 | — |
| block_151 | BlockNode | B151 | 0x7a1690 | — |
| block_152 | BlockNode | B152 | 0x7a1698 | — |
| block_153 | BlockNode | B153 | 0x7a16e0 | — |
| block_154 | BlockNode | B154 | 0x7a16c4 | — |
| block_155 | BlockNode | B155 | 0x7a16e8 | — |
| block_156 | BlockNode | B156 | 0x7a16f4 | — |
| block_157 | BlockNode | B157 | 0x7a1700 | — |
| block_158 | BlockNode | B158 | 0x7a1710 | — |
| block_159 | BlockNode | B159 | 0x7a1708 | — |
| block_160 | BlockNode | B160 | 0x7a1714 | — |
| block_161 | BlockNode | B161 | 0x7a1714 | — |
| block_162 | BlockNode | B162 | 0x7a1714 | — |
| block_163 | BlockNode | B163 | 0x7a1770 | — |
| block_164 | BlockNode | B164 | 0x7a1754 | — |
| block_165 | BlockNode | B165 | 0x7a1778 | — |
| block_166 | BlockNode | B166 | 0x7a1788 | — |
| block_167 | BlockNode | B167 | 0x7a1790 | — |
| block_168 | BlockNode | B168 | 0x7a17ec | — |
| block_169 | BlockNode | B169 | 0x7a17f0 | — |
| block_170 | BlockNode | B170 | 0x7a1874 | — |
| block_171 | BlockNode | B171 | 0x7a1878 | — |
| block_172 | BlockNode | B172 | 0x7a189c | — |
| block_173 | BlockNode | B173 | 0x7a1884 | — |
| block_174 | BlockNode | B174 | 0x7a18a4 | — |
| block_175 | BlockNode | B175 | 0x7a18b8 | — |
| block_176 | BlockNode | B176 | 0x7a18c4 | — |
| block_177 | BlockNode | B177 | 0x7a18cc | — |
| block_178 | BlockNode | B178 | 0x7a18cc | — |
| block_179 | BlockNode | B179 | 0x7a1908 | — |
| block_180 | BlockNode | B180 | 0x7a18f4 | — |
| block_181 | BlockNode | B181 | 0x7a1910 | — |
| block_182 | BlockNode | B182 | 0x7a191c | — |
| block_183 | BlockNode | B183 | 0x7a1924 | — |
| block_184 | BlockNode | B184 | 0x7a1940 | — |
| block_185 | BlockNode | B185 | 0x7a1970 | — |
| block_186 | BlockNode | B186 | 0x7a1974 | — |
| block_187 | BlockNode | B187 | 0x7a1a70 | — |
| block_188 | BlockNode | B188 | 0x7a1a8c | — |
| block_189 | BlockNode | B189 | 0x7a1b54 | — |
| block_190 | BlockNode | B190 | 0x7a1bf0 | — |
| block_191 | BlockNode | B191 | 0x7a1bd8 | — |
| block_192 | BlockNode | B192 | 0x7a1b44 | — |
| block_193 | BlockNode | B193 | 0x7a1bf4 | — |
| block_194 | BlockNode | B194 | 0x7a1c4c | — |
| block_195 | BlockNode | B195 | 0x7a1cdc | — |
| block_196 | BlockNode | B196 | 0x7a1cc4 | — |
| block_197 | BlockNode | B197 | 0x7a1c3c | — |
| block_198 | BlockNode | B198 | 0x7a1ce4 | — |
| block_199 | BlockNode | B199 | 0x7a1d20 | — |
| block_200 | BlockNode | B200 | 0x7a1d20 | — |
| block_201 | BlockNode | B201 | 0x7a1d78 | — |
| block_202 | BlockNode | B202 | 0x7a1d68 | — |
| block_203 | BlockNode | B203 | 0x7a1d7c | — |
| block_204 | BlockNode | B204 | 0x7a1da0 | — |
| block_205 | BlockNode | B205 | 0x7a1db0 | — |
| block_206 | BlockNode | B206 | 0x7a1d94 | — |
| block_207 | BlockNode | B207 | 0x7a1db8 | — |
| block_208 | BlockNode | B208 | 0x7a1dbc | — |
| block_209 | BlockNode | B209 | 0x7a1e24 | — |
| block_210 | BlockNode | B210 | 0x7a1dd0 | — |
| block_211 | BlockNode | B211 | 0x7a1ddc | — |
| block_212 | BlockNode | B212 | 0x7a1de0 | — |
| block_213 | BlockNode | B213 | 0x7a1de0 | — |
| block_214 | BlockNode | B214 | 0x7a1de4 | — |
| block_215 | BlockNode | B215 | 0x7a1e00 | — |
| block_216 | BlockNode | B216 | 0x7a1e04 | — |
| block_217 | BlockNode | B217 | 0x7a1e78 | — |
| block_218 | BlockNode | B218 | 0x7a1e7c | — |
| block_219 | BlockNode | B219 | 0x7a1e94 | — |
| block_220 | BlockNode | B220 | 0x7a1e8c | — |
| block_221 | BlockNode | B221 | 0x7a1e9c | — |
| block_222 | BlockNode | B222 | 0x7a1ec4 | — |
| block_223 | BlockNode | B223 | 0x7a1ec4 | — |
| block_224 | BlockNode | B224 | 0x7a1f00 | — |
| block_225 | BlockNode | B225 | 0x7a1f5c | — |
| block_226 | BlockNode | B226 | 0x7a1f64 | — |
| block_227 | BlockNode | B227 | 0x7a0a7c | — |
| stmt_0 | StmtNode | load | 0x7a0a54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a0a54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000d5a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a0a54 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d5a, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a0a58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000d72, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a0a58 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d72, 8), (const, 0x198, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a0a60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10003b83, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a0a60 | 6 |
| expr_13 | ExprNode | (unique, 0x10003b83, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7a0a64 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003b8b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a0a64 | 8 |
| expr_17 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a0a64 | 9 |
| expr_19 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a0a64 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a0a64 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a0a64 | 12 |
| expr_25 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a0a64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000d8a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a0a64 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d8a, 8), (const, 0x568, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a0a64 | 15 |
| expr_31 | ExprNode | (unique, 0x10003b8b, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7a0a68 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d310, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a0a68 | 17 |
| expr_35 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a0a68 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a0a68 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a0a68 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a0a68 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a0a68 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a0a68 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a0a68 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a0a68 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a0a68 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a0a68 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a0a68 | 28 |
| expr_57 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a0a68 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a0a68 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a0a68 | 31 |
| expr_63 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a0a78 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1f9a0, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x7a0a78 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a0aac, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a0a7c | 34 |
| expr_69 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (ram, 0xdb3048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a0a7c | 35 |
| expr_71 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a0a7c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a0a7c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a0a7c | 38 |
| expr_77 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1) | — | — |
| stmt_78 | StmtNode | return | 0x7a0aa8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a0aa8 | 40 |
| expr_81 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a0aa8 | 41 |
| expr_83 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a0aa8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a0aa8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a0aa8 | 44 |
| expr_89 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a0aa8 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a0aa8 | 46 |
| expr_93 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a0aa8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a0aa8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a0aa8 | 49 |
| expr_99 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x7a0aa8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a0aa8 | 51 |
| expr_103 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a0aa8 | 52 |
| expr_105 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a0aa8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a0aa8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a0aa8 | 55 |
| expr_111 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1) | — | — |
| stmt_112 | StmtNode | return | 0x7a0aa8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a0aa8 | 57 |
| expr_115 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a0aa8 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a0aa8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a0aa8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a0aa8 | 61 |
| expr_123 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1) | — | — |
| stmt_124 | StmtNode | return | 0x7a0aa8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a0aa8 | 63 |
| expr_127 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a0aa8 | 64 |
| expr_129 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a0aa8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a0aa8 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a0aa8 | 67 |
| expr_135 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1) | — | — |
| stmt_136 | StmtNode | return | 0x7a0aa8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7a0aac | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a0aac | 70 |
| expr_141 | ExprNode | (unique, 0x10000da2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a0aac | 71 |
| expr_143 | ExprNode | (unique, 0x10000db2, 8) (unique, 0x10000da2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a0aac | 72 |
| expr_145 | ExprNode | (unique, 0x10000dc2, 8) (unique, 0x10000db2, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a0aac | 73 |
| expr_147 | ExprNode | (unique, 0x10000dd2, 8) (unique, 0x10000dc2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a0aac | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000dd2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a0ab0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000dea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a0ab0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000dfa, 8) (unique, 0x10000dea, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a0ab0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000e0a, 8) (unique, 0x10000dfa, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a0ab0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000e1a, 8) (unique, 0x10000e0a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a0ab0 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000e1a, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a0ab4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a0ab8 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7a0abc | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a0abc | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10003add, 8), (unique, 0x10003ae5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a0abc | 84 |
| expr_169 | ExprNode | (unique, 0x10003add, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a0abc | 85 |
| expr_171 | ExprNode | (unique, 0x10003ae5, 8) (unique, 0x10003b93, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a0abc | 86 |
| expr_173 | ExprNode | (unique, 0x10003b93, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7a0ac0 | 87 |
| expr_175 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10003769, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7a0ac0 | 88 |
| expr_177 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a0ac0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000e3a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a0ac0 | 90 |
| expr_181 | ExprNode | (unique, 0x100030e8, 8) (unique, 0x10000e3a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a0ac0 | 91 |
| expr_183 | ExprNode | (unique, 0x100030f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a0ac0 | 92 |
| expr_185 | ExprNode | (unique, 0x10003100, 8) (unique, 0x100030f0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a0ac0 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10003100, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a0ac0 | 94 |
| expr_189 | ExprNode | (unique, 0x10003769, 8) (unique, 0x100030e8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7a0ac4 | 95 |
| expr_191 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a0ac4 | 96 |
| expr_193 | ExprNode | (unique, 0x10003118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a0ac4 | 97 |
| expr_195 | ExprNode | (unique, 0x10003128, 8) (unique, 0x10003118, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a0ac4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10003128, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a0ac8 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x7a0ac8 | 100 |
| expr_201 | ExprNode | None (ram, 0x7a0b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x7a0acc | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7a0acc | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a0acc | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a0acc | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a0ad0 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x7a0ad4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x7a0ad4 | 107 |
| expr_215 | ExprNode | (ram, 0xdb3048, 4) (ram, 0xdb3048, 4), (const, 0xed, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a0ad4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xed, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a0ad4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xed, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a0ad4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xed, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a0ad4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xed, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a0ad4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xed, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a0ad4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xed, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a0ad4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xed, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a0ad4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xed, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a0ad4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xed, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a0ad4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0xed, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a0ad4 | 118 |
| expr_237 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xed, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a0ad4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a0ad4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xed, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a0ad4 | 121 |
| expr_243 | ExprNode | (ram, 0xd1f9a0, 1) (ram, 0xd1f9a0, 1), (const, 0xed, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7a0adc | 122 |
| expr_245 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a0adc | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7a0ae4 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a0ae4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x778, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a0ae4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a0ae4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a0ae4 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | load | 0x7a0b04 | 129 |
| expr_259 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a0b04 | 130 |
| expr_261 | ExprNode | (unique, 0x10000d42, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a0b04 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000d42, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | load | 0x7a0b08 | 132 |
| expr_265 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a0b08 | 133 |
| expr_267 | ExprNode | (unique, 0x10000d52, 8) (const, 0x0, 8), (const, 0xdb3048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a0b08 | 134 |
| expr_269 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000d52, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_270 | StmtNode | load | 0x7a0b0c | 135 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a0a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a0a54 | (unique, 0x10000d5a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d5a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a0a54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d5a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d5a, 8), (const, 0x568, 8) | inferred |
| 3 | 0x7a0a58 | (unique, 0x10000d72, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d72, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a0a58 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d72, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d72, 8), (const, 0x198, 8) | inferred |
| 5 | 0x7a0a60 | (register, 0x4040, 8) = int_and((unique, 0x10003b83, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (unique, 0x10003b83, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 6 | 0x7a0a60 | (unique, 0x10003b83, 8) = cast((register, 0x4040, 8)) | (unique, 0x10003b83, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x7a0a64 | *((unique, 0xc200, 8)) = (unique, 0x10003b8b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003b8b, 8) | exact |
| 8 | 0x7a0a64 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x49, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x49, 4) | inferred |
| 9 | 0x7a0a64 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x49, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x49, 4) | inferred |
| 10 | 0x7a0a64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 11 | 0x7a0a64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x49, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x49, 4) | inferred |
| 12 | 0x7a0a64 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x49, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x49, 4) | inferred |
| 13 | 0x7a0a64 | (unique, 0x10000d8a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d8a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a0a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d8a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d8a, 8), (const, 0x568, 8) | inferred |
| 15 | 0x7a0a64 | (unique, 0x10003b8b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10003b8b, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x7a0a68 | (ram, 0x31d310, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d310, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x7a0a68 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x4b, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x7a0a68 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x7a0a68 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x7a0a68 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x7a0a68 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x7a0a68 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x7a0a68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x7a0a68 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x7a0a68 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x7a0a68 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x7a0a68 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x4b, 4) | inferred |
| 28 | 0x7a0a68 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x4b, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x7a0a68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x7a0a68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4b, 4) | inferred |
| 31 | 0x7a0a68 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x4b, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x4b, 4) | inferred |
| 32 | 0x7a0a78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1f9a0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1f9a0, 1), (const, 0x0, 1) | inferred |
| 33 | 0x7a0a78 | if ((unique, 0x31500, 1)) goto (ram, 0x7a0aac, 1) |  | (ram, 0x7a0aac, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x7a0a7c | (ram, 0xdb3048, 4) = phi((ram, 0xdb3048, 4), (ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (ram, 0xdb3048, 4) | inferred |
| 35 | 0x7a0a7c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 36 | 0x7a0a7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x7a0a7c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 38 | 0x7a0a7c | (ram, 0xd1f9a0, 1) = phi((ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1) | inferred |
| 39 | 0x7a0aa8 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x7a0aa8 | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |
| 41 | 0x7a0aa8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 42 | 0x7a0aa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x7a0aa8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 44 | 0x7a0aa8 | (ram, 0xd1f9a0, 1) = copy((ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1) | inferred |
| 45 | 0x7a0aa8 | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |
| 46 | 0x7a0aa8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 47 | 0x7a0aa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 48 | 0x7a0aa8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 49 | 0x7a0aa8 | (ram, 0xd1f9a0, 1) = copy((ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1) | inferred |
| 50 | 0x7a0aa8 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x7a0aa8 | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |
| 52 | 0x7a0aa8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 53 | 0x7a0aa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 54 | 0x7a0aa8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 55 | 0x7a0aa8 | (ram, 0xd1f9a0, 1) = copy((ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1) | inferred |
| 56 | 0x7a0aa8 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7a0aa8 | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |
| 58 | 0x7a0aa8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 59 | 0x7a0aa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x7a0aa8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 61 | 0x7a0aa8 | (ram, 0xd1f9a0, 1) = copy((ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1) | inferred |
| 62 | 0x7a0aa8 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x7a0aa8 | (ram, 0xdb3048, 4) = copy((ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4) | inferred |
| 64 | 0x7a0aa8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 65 | 0x7a0aa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 66 | 0x7a0aa8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 67 | 0x7a0aa8 | (ram, 0xd1f9a0, 1) = copy((ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1) | inferred |
| 68 | 0x7a0aa8 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x7a0aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7a0aac | (unique, 0x10000da2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000da2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7a0aac | (unique, 0x10000db2, 8) = ptrsub((unique, 0x10000da2, 8), (const, 0x0, 8)) | (unique, 0x10000db2, 8) | (unique, 0x10000da2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a0aac | (unique, 0x10000dc2, 8) = ptrsub((unique, 0x10000db2, 8), (const, 0x0, 8)) | (unique, 0x10000dc2, 8) | (unique, 0x10000db2, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7a0aac | (unique, 0x10000dd2, 8) = ptrsub((unique, 0x10000dc2, 8), (const, 0x0, 8)) | (unique, 0x10000dd2, 8) | (unique, 0x10000dc2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a0aac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dd2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dd2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7a0ab0 | (unique, 0x10000dea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a0ab0 | (unique, 0x10000dfa, 8) = ptrsub((unique, 0x10000dea, 8), (const, 0x0, 8)) | (unique, 0x10000dfa, 8) | (unique, 0x10000dea, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7a0ab0 | (unique, 0x10000e0a, 8) = ptrsub((unique, 0x10000dfa, 8), (const, 0x0, 8)) | (unique, 0x10000e0a, 8) | (unique, 0x10000dfa, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7a0ab0 | (unique, 0x10000e1a, 8) = ptrsub((unique, 0x10000e0a, 8), (const, 0x0, 8)) | (unique, 0x10000e1a, 8) | (unique, 0x10000e0a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7a0ab0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e1a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e1a, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7a0ab4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 81 | 0x7a0ab8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7a0abc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7a0abc | (unique, 0x3b500, 8) = phi((unique, 0x10003add, 8), (unique, 0x10003ae5, 8)) | (unique, 0x3b500, 8) | (unique, 0x10003add, 8), (unique, 0x10003ae5, 8) | inferred |
| 84 | 0x7a0abc | (unique, 0x10003add, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10003add, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x7a0abc | (unique, 0x10003ae5, 8) = copy((unique, 0x10003b93, 8)) | (unique, 0x10003ae5, 8) | (unique, 0x10003b93, 8) | inferred |
| 86 | 0x7a0abc | (unique, 0x10003b93, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10003b93, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7a0ac0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10003769, 8) | exact |
| 88 | 0x7a0ac0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x7a0ac0 | (unique, 0x10000e3a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000e3a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7a0ac0 | (unique, 0x100030e8, 8) = ptrsub((unique, 0x10000e3a, 8), (const, 0x0, 8)) | (unique, 0x100030e8, 8) | (unique, 0x10000e3a, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a0ac0 | (unique, 0x100030f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100030f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7a0ac0 | (unique, 0x10003100, 8) = ptrsub((unique, 0x100030f0, 8), (const, 0x0, 8)) | (unique, 0x10003100, 8) | (unique, 0x100030f0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7a0ac0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10003100, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10003100, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7a0ac0 | (unique, 0x10003769, 8) = ptrsub((unique, 0x100030e8, 8), (const, 0x0, 8)) | (unique, 0x10003769, 8) | (unique, 0x100030e8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7a0ac4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7a0ac4 | (unique, 0x10003118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10003118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7a0ac4 | (unique, 0x10003128, 8) = ptrsub((unique, 0x10003118, 8), (const, 0x0, 8)) | (unique, 0x10003128, 8) | (unique, 0x10003118, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7a0ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10003128, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10003128, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7a0ac8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7a0ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a0b34, 1) |  | (ram, 0x7a0b34, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x7a0acc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x7a0acc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x7a0acc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 104 | 0x7a0acc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 105 | 0x7a0ad0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x7a0ad4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x7a0ad4 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0xed, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0xed, 4) | inferred |
| 108 | 0x7a0ad4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xed, 4) | inferred |
| 109 | 0x7a0ad4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xed, 4) | inferred |
| 110 | 0x7a0ad4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xed, 4) | inferred |
| 111 | 0x7a0ad4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xed, 4) | inferred |
| 112 | 0x7a0ad4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xed, 4) | inferred |
| 113 | 0x7a0ad4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xed, 4) | inferred |
| 114 | 0x7a0ad4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xed, 4) | inferred |
| 115 | 0x7a0ad4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xed, 4) | inferred |
| 116 | 0x7a0ad4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xed, 4) | inferred |
| 117 | 0x7a0ad4 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xed, 4) | inferred |
| 118 | 0x7a0ad4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xed, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xed, 4) | inferred |
| 119 | 0x7a0ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 120 | 0x7a0ad4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xed, 4) | inferred |
| 121 | 0x7a0ad4 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0xed, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0xed, 4) | inferred |
| 122 | 0x7a0adc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x7a0adc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 124 | 0x7a0ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x7a0ae4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 126 | 0x7a0ae4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 127 | 0x7a0ae4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x7a0ae4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 129 | 0x7a0b04 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x7a0b04 | (unique, 0x10000d42, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000d42, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 131 | 0x7a0b04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000d42, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d42, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7a0b08 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 133 | 0x7a0b08 | (unique, 0x10000d52, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3048, 8)) | (unique, 0x10000d52, 8) | (const, 0x0, 8), (const, 0xdb3048, 8) | inferred |
| 134 | 0x7a0b08 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000d52, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000d52, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7a0b0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x7a0b0c | (unique, 0x10000d3a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x10000d3a, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 137 | 0x7a0b0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000d3a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d3a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7a0b10 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000aa2, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000aa2, 2), (const, 0x0, 2) | inferred |
| 139 | 0x7a0b10 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a0d38, 1) |  | (ram, 0x7a0d38, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x7a0b10 | (unique, 0x7c800, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 141 | 0x7a0b10 | (unique, 0x10000aa0, 2) = int_right((unique, 0x10003c48, 2), (const, 0x3, 4)) | (unique, 0x10000aa0, 2) | (unique, 0x10003c48, 2), (const, 0x3, 4) | inferred |
| 142 | 0x7a0b10 | (unique, 0x10000aa2, 2) = int_and((unique, 0x10000aa0, 2), (const, 0x1, 2)) | (unique, 0x10000aa2, 2) | (unique, 0x10000aa0, 2), (const, 0x1, 2) | inferred |
| 143 | 0x7a0b10 | (unique, 0x10003c48, 2) = cast((unique, 0x10000cb9, 2)) | (unique, 0x10003c48, 2) | (unique, 0x10000cb9, 2) | inferred |
| 144 | 0x7a0b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x7a0b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x790, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x790, 8) | inferred |
| 146 | 0x7a0b18 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7a0b18 | if ((unique, 0x31600, 1)) goto (ram, 0x7a0e34, 1) |  | (ram, 0x7a0e34, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x7a0b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x7a0b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x75c, 8) | inferred |
| 150 | 0x7a0b20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x7a0b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 152 | 0x7a0b24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 153 | 0x7a0b24 | (ram, 0xdb3048, 4) = indirect((unique, 0x10000cbc, 4), (const, 0x130, 4)) | (ram, 0xdb3048, 4) | (unique, 0x10000cbc, 4), (const, 0x130, 4) | inferred |
| 154 | 0x7a0b24 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x130, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x130, 4) | inferred |
| 155 | 0x7a0b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 156 | 0x7a0b24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 157 | 0x7a0b24 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x130, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x130, 4) | inferred |
| 158 | 0x7a0b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 159 | 0x7a0b28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7a0b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x760, 8) | inferred |
| 161 | 0x7a0b2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x7a0b30 | branch((ram, 0x7a0e64, 1)) |  | (ram, 0x7a0e64, 1) | inferred |
| 163 | 0x7a0b34 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x7a0b34 | (unique, 0x10000eb2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000eb2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7a0b34 | (unique, 0x10000ec2, 8) = ptrsub((unique, 0x10000eb2, 8), (const, 0x0, 8)) | (unique, 0x10000ec2, 8) | (unique, 0x10000eb2, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7a0b34 | (unique, 0x10000ed2, 8) = ptrsub((unique, 0x10000ec2, 8), (const, 0x0, 8)) | (unique, 0x10000ed2, 8) | (unique, 0x10000ec2, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7a0b34 | (unique, 0x10000ee2, 8) = ptrsub((unique, 0x10000ed2, 8), (const, 0x0, 8)) | (unique, 0x10000ee2, 8) | (unique, 0x10000ed2, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7a0b34 | (unique, 0x10000ef2, 8) = ptrsub((unique, 0x10000ee2, 8), (const, 0x8, 8)) | (unique, 0x10000ef2, 8) | (unique, 0x10000ee2, 8), (const, 0x8, 8) | inferred |
| 169 | 0x7a0b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ef2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ef2, 8), (const, 0xc, 8) | inferred |
| 170 | 0x7a0b38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x7a0b38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 172 | 0x7a0b3c | (unique, 0x10000cbb, 1) = int_notequal((unique, 0x10000cee, 2), (const, 0x0, 2)) | (unique, 0x10000cbb, 1) | (unique, 0x10000cee, 2), (const, 0x0, 2) | inferred |
| 173 | 0x7a0b3c | if ((unique, 0x10000cbb, 1)) goto (ram, 0x7a0ae4, 1) |  | (ram, 0x7a0ae4, 1), (unique, 0x10000cbb, 1) | inferred |
| 174 | 0x7a0b3c | (unique, 0x10000cf0, 2) = int_right((unique, 0x10003b9b, 2), (const, 0x8, 4)) | (unique, 0x10000cf0, 2) | (unique, 0x10003b9b, 2), (const, 0x8, 4) | inferred |
| 175 | 0x7a0b3c | (unique, 0x10000cee, 2) = int_and((unique, 0x10000cf0, 2), (const, 0x1, 2)) | (unique, 0x10000cee, 2) | (unique, 0x10000cf0, 2), (const, 0x1, 2) | inferred |
| 176 | 0x7a0b3c | (unique, 0x10000cb5, 4) = phi((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x10000cb5, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x7a0b3c | (unique, 0x10000cb9, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000cb9, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 178 | 0x7a0b3c | (unique, 0x10000cbc, 4) = phi((ram, 0xdb3048, 4), (ram, 0xdb3048, 4)) | (unique, 0x10000cbc, 4) | (ram, 0xdb3048, 4), (ram, 0xdb3048, 4) | inferred |
| 179 | 0x7a0b3c | (unique, 0x10000cc9, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x10000cc9, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 180 | 0x7a0b3c | (unique, 0x10000ccd, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (unique, 0x10000ccd, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 181 | 0x7a0b3c | (unique, 0x10000cd1, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (unique, 0x10000cd1, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 182 | 0x7a0b3c | (unique, 0x10000cd5, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x10000cd5, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 183 | 0x7a0b3c | (unique, 0x10000cd9, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x10000cd9, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 184 | 0x7a0b3c | (unique, 0x10000cdd, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10000cdd, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 185 | 0x7a0b3c | (unique, 0x10000ce1, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x10000ce1, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 186 | 0x7a0b3c | (unique, 0x10000ce5, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x10000ce5, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 187 | 0x7a0b3c | (unique, 0x10000ce9, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x10000ce9, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 188 | 0x7a0b3c | (unique, 0x10000ced, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (unique, 0x10000ced, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1) | inferred |
| 189 | 0x7a0b3c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 190 | 0x7a0b3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 191 | 0x7a0b3c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 192 | 0x7a0b3c | (ram, 0xd1f9a0, 1) = phi((ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1) | inferred |
| 193 | 0x7a0b3c | (unique, 0x10003a5d, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10003a5d, 4) | (ram, 0xcdc580, 4) | inferred |
| 194 | 0x7a0b3c | (unique, 0x10003b9b, 2) = cast((unique, 0x10000cb9, 2)) | (unique, 0x10003b9b, 2) | (unique, 0x10000cb9, 2) | inferred |
| 195 | 0x7a0b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10003b9d, 8) | exact |
| 196 | 0x7a0b40 | (unique, 0x10000f12, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f12, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7a0b40 | (unique, 0x10000f22, 8) = ptrsub((unique, 0x10000f12, 8), (const, 0x0, 8)) | (unique, 0x10000f22, 8) | (unique, 0x10000f12, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7a0b40 | (unique, 0x10000f32, 8) = ptrsub((unique, 0x10000f22, 8), (const, 0x0, 8)) | (unique, 0x10000f32, 8) | (unique, 0x10000f22, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7a0b40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f32, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f32, 8), (const, 0x28, 8) | inferred |
| 200 | 0x7a0b40 | (unique, 0x10003b9d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10003b9d, 8) | (unique, 0xbc00, 8) | inferred |
| 201 | 0x7a0b44 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000a5e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000a5e, 1), (const, 0x0, 1) | inferred |
| 202 | 0x7a0b44 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a0c60, 1) |  | (ram, 0x7a0c60, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x7a0b44 | (unique, 0x10000a5d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000a5d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 204 | 0x7a0b44 | (unique, 0x10000a5e, 1) = int_and((unique, 0x10000a5d, 1), (const, 0x1, 1)) | (unique, 0x10000a5e, 1) | (unique, 0x10000a5d, 1), (const, 0x1, 1) | inferred |
| 205 | 0x7a0b4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10003140, 8) | exact |
| 206 | 0x7a0b4c | (unique, 0x10000f4a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f4a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7a0b4c | (unique, 0x10000f5a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000f5a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7a0b4c | (unique, 0x10000f62, 8) = ptrsub((unique, 0x10000f4a, 8), (const, 0x0, 8)) | (unique, 0x10000f62, 8) | (unique, 0x10000f4a, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7a0b4c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000f62, 8), (const, 0x68, 8)) | (register, 0x40a0, 8) | (unique, 0x10000f62, 8), (const, 0x68, 8) | inferred |
| 210 | 0x7a0b4c | (unique, 0x10003140, 8) = ptrsub((unique, 0x10000f5a, 8), (const, 0x0, 8)) | (unique, 0x10003140, 8) | (unique, 0x10000f5a, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7a0b5c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 212 | 0x7a0b5c | (unique, 0x10000f7a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f7a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7a0b5c | (unique, 0x10000f8a, 8) = ptrsub((unique, 0x10000f7a, 8), (const, 0x0, 8)) | (unique, 0x10000f8a, 8) | (unique, 0x10000f7a, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7a0b5c | (unique, 0x10000f9a, 8) = ptrsub((unique, 0x10000f8a, 8), (const, 0x0, 8)) | (unique, 0x10000f9a, 8) | (unique, 0x10000f8a, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7a0b5c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000f9a, 8), (const, 0x5a, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000f9a, 8), (const, 0x5a, 8) | inferred |
| 216 | 0x7a0b60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10003148, 8) | exact |
| 217 | 0x7a0b60 | (unique, 0x10000fb2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fb2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7a0b60 | (unique, 0x10000fc2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000fc2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7a0b60 | (unique, 0x10000fca, 8) = ptrsub((unique, 0x10000fb2, 8), (const, 0x0, 8)) | (unique, 0x10000fca, 8) | (unique, 0x10000fb2, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7a0b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000fca, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (unique, 0x10000fca, 8), (const, 0x98, 8) | inferred |
| 221 | 0x7a0b60 | (unique, 0x10003148, 8) = ptrsub((unique, 0x10000fc2, 8), (const, 0x0, 8)) | (unique, 0x10003148, 8) | (unique, 0x10000fc2, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7a0b64 | (unique, 0x10000fe2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fe2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7a0b64 | (unique, 0x100037bb, 8) = ptrsub((unique, 0x10000fe2, 8), (const, 0x0, 8)) | (unique, 0x100037bb, 8) | (unique, 0x10000fe2, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7a0b64 | (unique, 0x100037c3, 8) = ptrsub((unique, 0x100037bb, 8), (const, 0x98, 8)) | (unique, 0x100037c3, 8) | (unique, 0x100037bb, 8), (const, 0x98, 8) | inferred |
| 225 | 0x7a0b64 | (unique, 0x100037cb, 8) = ptrsub((unique, 0x100037c3, 8), (const, 0x0, 8)) | (unique, 0x100037cb, 8) | (unique, 0x100037c3, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7a0b64 | (unique, 0x100037d3, 8) = ptrsub((unique, 0x100037cb, 8), (const, 0x4, 8)) | (unique, 0x100037d3, 8) | (unique, 0x100037cb, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7a0b64 | (unique, 0x100037db, 8) = ptrsub((unique, 0x10000fe2, 8), (const, 0x0, 8)) | (unique, 0x100037db, 8) | (unique, 0x10000fe2, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7a0b64 | (unique, 0x100037e3, 8) = ptrsub((unique, 0x100037db, 8), (const, 0x98, 8)) | (unique, 0x100037e3, 8) | (unique, 0x100037db, 8), (const, 0x98, 8) | inferred |
| 229 | 0x7a0b64 | (unique, 0x100037eb, 8) = ptrsub((unique, 0x100037e3, 8), (const, 0x0, 8)) | (unique, 0x100037eb, 8) | (unique, 0x100037e3, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7a0b64 | (unique, 0x100037f3, 8) = ptrsub((unique, 0x100037eb, 8), (const, 0x8, 8)) | (unique, 0x100037f3, 8) | (unique, 0x100037eb, 8), (const, 0x8, 8) | inferred |
| 231 | 0x7a0b64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100037d3, 8) | exact |
| 232 | 0x7a0b64 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100037f3, 8) | exact |
| 233 | 0x7a0b68 | (unique, 0x1000102a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000102a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7a0b68 | (unique, 0x100037fb, 8) = ptrsub((unique, 0x1000102a, 8), (const, 0x0, 8)) | (unique, 0x100037fb, 8) | (unique, 0x1000102a, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7a0b68 | (unique, 0x10003803, 8) = ptrsub((unique, 0x100037fb, 8), (const, 0x68, 8)) | (unique, 0x10003803, 8) | (unique, 0x100037fb, 8), (const, 0x68, 8) | inferred |
| 236 | 0x7a0b68 | (unique, 0x1000380b, 8) = ptrsub((unique, 0x10003803, 8), (const, 0x0, 8)) | (unique, 0x1000380b, 8) | (unique, 0x10003803, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7a0b68 | (unique, 0x10003813, 8) = ptrsub((unique, 0x1000380b, 8), (const, 0x4, 8)) | (unique, 0x10003813, 8) | (unique, 0x1000380b, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7a0b68 | (unique, 0x1000381b, 8) = ptrsub((unique, 0x1000102a, 8), (const, 0x0, 8)) | (unique, 0x1000381b, 8) | (unique, 0x1000102a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7a0b68 | (unique, 0x10003823, 8) = ptrsub((unique, 0x1000381b, 8), (const, 0x68, 8)) | (unique, 0x10003823, 8) | (unique, 0x1000381b, 8), (const, 0x68, 8) | inferred |
| 240 | 0x7a0b68 | (unique, 0x1000382b, 8) = ptrsub((unique, 0x10003823, 8), (const, 0x0, 8)) | (unique, 0x1000382b, 8) | (unique, 0x10003823, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7a0b68 | (unique, 0x10003833, 8) = ptrsub((unique, 0x1000382b, 8), (const, 0x8, 8)) | (unique, 0x10003833, 8) | (unique, 0x1000382b, 8), (const, 0x8, 8) | inferred |
| 242 | 0x7a0b68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10003813, 8) | exact |
| 243 | 0x7a0b68 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10003833, 8) | exact |
| 244 | 0x7a0b6c | (unique, 0x10000335, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000335, 4) | (const, 0x1b1, 4), (unique, 0x10003150, 8) | exact |
| 245 | 0x7a0b6c | (unique, 0x10001072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7a0b6c | (unique, 0x10001082, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001082, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7a0b6c | (unique, 0x1000108a, 8) = ptrsub((unique, 0x10001072, 8), (const, 0x0, 8)) | (unique, 0x1000108a, 8) | (unique, 0x10001072, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7a0b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000108a, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000108a, 8), (const, 0xa4, 8) | inferred |
| 249 | 0x7a0b6c | (unique, 0x10003150, 8) = ptrsub((unique, 0x10001082, 8), (const, 0x0, 8)) | (unique, 0x10003150, 8) | (unique, 0x10001082, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7a0b70 | (unique, 0x1000047f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000047f, 4) | (const, 0x1b1, 4), (unique, 0x10003158, 8) | exact |
| 251 | 0x7a0b70 | (unique, 0x100010a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7a0b70 | (unique, 0x100010b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100010b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7a0b70 | (unique, 0x100010ba, 8) = ptrsub((unique, 0x100010a2, 8), (const, 0x0, 8)) | (unique, 0x100010ba, 8) | (unique, 0x100010a2, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a0b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010ba, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100010ba, 8), (const, 0x74, 8) | inferred |
| 255 | 0x7a0b70 | (unique, 0x10003158, 8) = ptrsub((unique, 0x100010b2, 8), (const, 0x0, 8)) | (unique, 0x10003158, 8) | (unique, 0x100010b2, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7a0b74 | (register, 0x105, 1) = int_less((unique, 0x10003ba5, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x10003ba5, 1), (const, 0x8, 1) | inferred |
| 257 | 0x7a0b74 | (unique, 0x10003ba5, 1) = cast((unique, 0x4d400, 1)) | (unique, 0x10003ba5, 1) | (unique, 0x4d400, 1) | inferred |
| 258 | 0x7a0b78 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x7a0b7c | (unique, 0x100010d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7a0b7c | (unique, 0x1000383b, 8) = ptrsub((unique, 0x100010d2, 8), (const, 0x0, 8)) | (unique, 0x1000383b, 8) | (unique, 0x100010d2, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7a0b7c | (unique, 0x10003843, 8) = ptrsub((unique, 0x1000383b, 8), (const, 0xa4, 8)) | (unique, 0x10003843, 8) | (unique, 0x1000383b, 8), (const, 0xa4, 8) | inferred |
| 262 | 0x7a0b7c | (unique, 0x1000384b, 8) = ptrsub((unique, 0x10003843, 8), (const, 0x0, 8)) | (unique, 0x1000384b, 8) | (unique, 0x10003843, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7a0b7c | (unique, 0x10003853, 8) = ptrsub((unique, 0x1000384b, 8), (const, 0x4, 8)) | (unique, 0x10003853, 8) | (unique, 0x1000384b, 8), (const, 0x4, 8) | inferred |
| 264 | 0x7a0b7c | (unique, 0x1000385b, 8) = ptrsub((unique, 0x100010d2, 8), (const, 0x0, 8)) | (unique, 0x1000385b, 8) | (unique, 0x100010d2, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7a0b7c | (unique, 0x10003863, 8) = ptrsub((unique, 0x1000385b, 8), (const, 0xa4, 8)) | (unique, 0x10003863, 8) | (unique, 0x1000385b, 8), (const, 0xa4, 8) | inferred |
| 266 | 0x7a0b7c | (unique, 0x1000386b, 8) = ptrsub((unique, 0x10003863, 8), (const, 0x0, 8)) | (unique, 0x1000386b, 8) | (unique, 0x10003863, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7a0b7c | (unique, 0x10003873, 8) = ptrsub((unique, 0x1000386b, 8), (const, 0x8, 8)) | (unique, 0x10003873, 8) | (unique, 0x1000386b, 8), (const, 0x8, 8) | inferred |
| 268 | 0x7a0b7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10003853, 8) | exact |
| 269 | 0x7a0b7c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10003873, 8) | exact |
| 270 | 0x7a0b80 | (register, 0x5080, 4) = float_add((unique, 0x10003ba6, 4), (unique, 0x10003baa, 4)) | (register, 0x5080, 4) | (unique, 0x10003ba6, 4), (unique, 0x10003baa, 4) | inferred |
| 271 | 0x7a0b80 | (register, 0x5084, 4) = float_add((unique, 0x10003bae, 4), (unique, 0x10003bb2, 4)) | (register, 0x5084, 4) | (unique, 0x10003bae, 4), (unique, 0x10003bb2, 4) | inferred |
| 272 | 0x7a0b80 | (unique, 0x10003ba6, 4) = cast((register, 0x5080, 4)) | (unique, 0x10003ba6, 4) | (register, 0x5080, 4) | inferred |
| 273 | 0x7a0b80 | (unique, 0x10003baa, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10003baa, 4) | (register, 0x50a0, 4) | inferred |
| 274 | 0x7a0b80 | (unique, 0x10003bae, 4) = cast((register, 0x5084, 4)) | (unique, 0x10003bae, 4) | (register, 0x5084, 4) | inferred |
| 275 | 0x7a0b80 | (unique, 0x10003bb2, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10003bb2, 4) | (register, 0x50a4, 4) | inferred |
| 276 | 0x7a0b84 | (unique, 0x1000111a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000111a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7a0b84 | (unique, 0x1000387b, 8) = ptrsub((unique, 0x1000111a, 8), (const, 0x0, 8)) | (unique, 0x1000387b, 8) | (unique, 0x1000111a, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7a0b84 | (unique, 0x10003883, 8) = ptrsub((unique, 0x1000387b, 8), (const, 0x74, 8)) | (unique, 0x10003883, 8) | (unique, 0x1000387b, 8), (const, 0x74, 8) | inferred |
| 279 | 0x7a0b84 | (unique, 0x1000388b, 8) = ptrsub((unique, 0x10003883, 8), (const, 0x0, 8)) | (unique, 0x1000388b, 8) | (unique, 0x10003883, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7a0b84 | (unique, 0x10003893, 8) = ptrsub((unique, 0x1000388b, 8), (const, 0x4, 8)) | (unique, 0x10003893, 8) | (unique, 0x1000388b, 8), (const, 0x4, 8) | inferred |
| 281 | 0x7a0b84 | (unique, 0x1000389b, 8) = ptrsub((unique, 0x1000111a, 8), (const, 0x0, 8)) | (unique, 0x1000389b, 8) | (unique, 0x1000111a, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7a0b84 | (unique, 0x100038a3, 8) = ptrsub((unique, 0x1000389b, 8), (const, 0x74, 8)) | (unique, 0x100038a3, 8) | (unique, 0x1000389b, 8), (const, 0x74, 8) | inferred |
| 283 | 0x7a0b84 | (unique, 0x100038ab, 8) = ptrsub((unique, 0x100038a3, 8), (const, 0x0, 8)) | (unique, 0x100038ab, 8) | (unique, 0x100038a3, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7a0b84 | (unique, 0x100038b3, 8) = ptrsub((unique, 0x100038ab, 8), (const, 0x8, 8)) | (unique, 0x100038b3, 8) | (unique, 0x100038ab, 8), (const, 0x8, 8) | inferred |
| 285 | 0x7a0b84 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10003893, 8) | exact |
| 286 | 0x7a0b84 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100038b3, 8) | exact |
| 287 | 0x7a0b88 | (register, 0x4040, 8) = int_zext((register, 0x105, 1)) | (register, 0x4040, 8) | (register, 0x105, 1) | inferred |
| 288 | 0x7a0b8c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 289 | 0x7a0b90 | (unique, 0x10000339, 4) = float_add((unique, 0x10000335, 4), (unique, 0x1000047f, 4)) | (unique, 0x10000339, 4) | (unique, 0x10000335, 4), (unique, 0x1000047f, 4) | inferred |
| 290 | 0x7a0b94 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000cf2, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000cf2, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 291 | 0x7a0b94 | (unique, 0x10000483, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000483, 4) | (const, 0x1b1, 4), (unique, 0x10003bb6, 8) | exact |
| 292 | 0x7a0b94 | (unique, 0x10000cf2, 8) = ptrsub((const, 0x0, 8), (const, 0x861eb0, 8)) | (unique, 0x10000cf2, 8) | (const, 0x0, 8), (const, 0x861eb0, 8) | inferred |
| 293 | 0x7a0b94 | (unique, 0x10003bb6, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10003bb6, 8) | (unique, 0x1a5b00, 8) | inferred |
| 294 | 0x7a0ba4 | (register, 0x5060, 4) = float_add((unique, 0x10003bbe, 4), (unique, 0x10003bc2, 4)) | (register, 0x5060, 4) | (unique, 0x10003bbe, 4), (unique, 0x10003bc2, 4) | inferred |
| 295 | 0x7a0ba4 | (register, 0x5064, 4) = float_add((unique, 0x10003bc6, 4), (unique, 0x10003bca, 4)) | (register, 0x5064, 4) | (unique, 0x10003bc6, 4), (unique, 0x10003bca, 4) | inferred |
| 296 | 0x7a0ba4 | (unique, 0x10003bbe, 4) = cast((register, 0x5060, 4)) | (unique, 0x10003bbe, 4) | (register, 0x5060, 4) | inferred |
| 297 | 0x7a0ba4 | (unique, 0x10003bc2, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10003bc2, 4) | (register, 0x50a0, 4) | inferred |
| 298 | 0x7a0ba4 | (unique, 0x10003bc6, 4) = cast((register, 0x5064, 4)) | (unique, 0x10003bc6, 4) | (register, 0x5064, 4) | inferred |
| 299 | 0x7a0ba4 | (unique, 0x10003bca, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10003bca, 4) | (register, 0x50a4, 4) | inferred |
| 300 | 0x7a0ba8 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 301 | 0x7a0bac | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 302 | 0x7a0bac | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (const, 0x3f000000, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (const, 0x3f000000, 4) | inferred |
| 303 | 0x7a0bb0 | (register, 0x5000, 4) = float_mult((unique, 0x10000339, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000339, 4), (const, 0x3f000000, 4) | inferred |
| 304 | 0x7a0bb4 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 305 | 0x7a0bb4 | (register, 0x5044, 4) = float_mult((register, 0x5064, 4), (const, 0x3f000000, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (const, 0x3f000000, 4) | inferred |
| 306 | 0x7a0bb8 | *((unique, 0x10003160, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10003160, 8), (register, 0x50a0, 4) | exact |
| 307 | 0x7a0bb8 | (ram, 0xdb3048, 4) = indirect((unique, 0x10000cbc, 4), (const, 0x1426, 4)) | (ram, 0xdb3048, 4) | (unique, 0x10000cbc, 4), (const, 0x1426, 4) | inferred |
| 308 | 0x7a0bb8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1426, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1426, 4) | inferred |
| 309 | 0x7a0bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1426, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1426, 4) | inferred |
| 310 | 0x7a0bb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1426, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1426, 4) | inferred |
| 311 | 0x7a0bb8 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x1426, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x1426, 4) | inferred |
| 312 | 0x7a0bb8 | (unique, 0x10001162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7a0bb8 | (unique, 0x10001172, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001172, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7a0bb8 | (unique, 0x1000117a, 8) = ptrsub((unique, 0x10001162, 8), (const, 0x0, 8)) | (unique, 0x1000117a, 8) | (unique, 0x10001162, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7a0bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000117a, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (unique, 0x1000117a, 8), (const, 0x98, 8) | inferred |
| 316 | 0x7a0bb8 | (unique, 0x10003160, 8) = ptrsub((unique, 0x10001172, 8), (const, 0x0, 8)) | (unique, 0x10003160, 8) | (unique, 0x10001172, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7a0bbc | *((unique, 0x100038d3, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100038d3, 8), (register, 0x5080, 4) | exact |
| 318 | 0x7a0bbc | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x1428, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x1428, 4) | inferred |
| 319 | 0x7a0bbc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1428, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1428, 4) | inferred |
| 320 | 0x7a0bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1428, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1428, 4) | inferred |
| 321 | 0x7a0bbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1428, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1428, 4) | inferred |
| 322 | 0x7a0bbc | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x1428, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x1428, 4) | inferred |
| 323 | 0x7a0bbc | (unique, 0x10001192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x7a0bbc | (unique, 0x100038bb, 8) = ptrsub((unique, 0x10001192, 8), (const, 0x0, 8)) | (unique, 0x100038bb, 8) | (unique, 0x10001192, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7a0bbc | (unique, 0x100038c3, 8) = ptrsub((unique, 0x100038bb, 8), (const, 0x98, 8)) | (unique, 0x100038c3, 8) | (unique, 0x100038bb, 8), (const, 0x98, 8) | inferred |
| 326 | 0x7a0bbc | (unique, 0x100038cb, 8) = ptrsub((unique, 0x100038c3, 8), (const, 0x0, 8)) | (unique, 0x100038cb, 8) | (unique, 0x100038c3, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7a0bbc | (unique, 0x100038d3, 8) = ptrsub((unique, 0x100038cb, 8), (const, 0x4, 8)) | (unique, 0x100038d3, 8) | (unique, 0x100038cb, 8), (const, 0x4, 8) | inferred |
| 328 | 0x7a0bbc | (unique, 0x100038db, 8) = ptrsub((unique, 0x10001192, 8), (const, 0x0, 8)) | (unique, 0x100038db, 8) | (unique, 0x10001192, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7a0bbc | (unique, 0x100038e3, 8) = ptrsub((unique, 0x100038db, 8), (const, 0x98, 8)) | (unique, 0x100038e3, 8) | (unique, 0x100038db, 8), (const, 0x98, 8) | inferred |
| 330 | 0x7a0bbc | (unique, 0x100038eb, 8) = ptrsub((unique, 0x100038e3, 8), (const, 0x0, 8)) | (unique, 0x100038eb, 8) | (unique, 0x100038e3, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7a0bbc | (unique, 0x100038f3, 8) = ptrsub((unique, 0x100038eb, 8), (const, 0x8, 8)) | (unique, 0x100038f3, 8) | (unique, 0x100038eb, 8), (const, 0x8, 8) | inferred |
| 332 | 0x7a0bbc | *((unique, 0x100038f3, 8)) = (register, 0x5084, 4) |  | (const, 0x1b1, 4), (unique, 0x100038f3, 8), (register, 0x5084, 4) | exact |
| 333 | 0x7a0bc0 | *((unique, 0x10003168, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10003168, 8), (register, 0x5000, 4) | exact |
| 334 | 0x7a0bc0 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x142a, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x142a, 4) | inferred |
| 335 | 0x7a0bc0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x142a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x142a, 4) | inferred |
| 336 | 0x7a0bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142a, 4) | inferred |
| 337 | 0x7a0bc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x142a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x142a, 4) | inferred |
| 338 | 0x7a0bc0 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x142a, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x142a, 4) | inferred |
| 339 | 0x7a0bc0 | (unique, 0x100011da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7a0bc0 | (unique, 0x100011ea, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100011ea, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7a0bc0 | (unique, 0x100011f2, 8) = ptrsub((unique, 0x100011da, 8), (const, 0x0, 8)) | (unique, 0x100011f2, 8) | (unique, 0x100011da, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7a0bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100011f2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100011f2, 8), (const, 0xa4, 8) | inferred |
| 343 | 0x7a0bc0 | (unique, 0x10003168, 8) = ptrsub((unique, 0x100011ea, 8), (const, 0x0, 8)) | (unique, 0x10003168, 8) | (unique, 0x100011ea, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7a0bc4 | *((unique, 0x10003913, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10003913, 8), (register, 0x5040, 4) | exact |
| 345 | 0x7a0bc4 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x142c, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x142c, 4) | inferred |
| 346 | 0x7a0bc4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x142c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x142c, 4) | inferred |
| 347 | 0x7a0bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142c, 4) | inferred |
| 348 | 0x7a0bc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x142c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x142c, 4) | inferred |
| 349 | 0x7a0bc4 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x142c, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x142c, 4) | inferred |
| 350 | 0x7a0bc4 | (unique, 0x1000120a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000120a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7a0bc4 | (unique, 0x100038fb, 8) = ptrsub((unique, 0x1000120a, 8), (const, 0x0, 8)) | (unique, 0x100038fb, 8) | (unique, 0x1000120a, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7a0bc4 | (unique, 0x10003903, 8) = ptrsub((unique, 0x100038fb, 8), (const, 0xa4, 8)) | (unique, 0x10003903, 8) | (unique, 0x100038fb, 8), (const, 0xa4, 8) | inferred |
| 353 | 0x7a0bc4 | (unique, 0x1000390b, 8) = ptrsub((unique, 0x10003903, 8), (const, 0x0, 8)) | (unique, 0x1000390b, 8) | (unique, 0x10003903, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7a0bc4 | (unique, 0x10003913, 8) = ptrsub((unique, 0x1000390b, 8), (const, 0x4, 8)) | (unique, 0x10003913, 8) | (unique, 0x1000390b, 8), (const, 0x4, 8) | inferred |
| 355 | 0x7a0bc4 | (unique, 0x1000391b, 8) = ptrsub((unique, 0x1000120a, 8), (const, 0x0, 8)) | (unique, 0x1000391b, 8) | (unique, 0x1000120a, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7a0bc4 | (unique, 0x10003923, 8) = ptrsub((unique, 0x1000391b, 8), (const, 0xa4, 8)) | (unique, 0x10003923, 8) | (unique, 0x1000391b, 8), (const, 0xa4, 8) | inferred |
| 357 | 0x7a0bc4 | (unique, 0x1000392b, 8) = ptrsub((unique, 0x10003923, 8), (const, 0x0, 8)) | (unique, 0x1000392b, 8) | (unique, 0x10003923, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7a0bc4 | (unique, 0x10003933, 8) = ptrsub((unique, 0x1000392b, 8), (const, 0x8, 8)) | (unique, 0x10003933, 8) | (unique, 0x1000392b, 8), (const, 0x8, 8) | inferred |
| 359 | 0x7a0bc4 | *((unique, 0x10003933, 8)) = (register, 0x5044, 4) |  | (const, 0x1b1, 4), (unique, 0x10003933, 8), (register, 0x5044, 4) | exact |
| 360 | 0x7a0bcc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 361 | 0x7a0bcc | (register, 0x5064, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5064, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 362 | 0x7a0bd0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 363 | 0x7a0bd0 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x7a0bd8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5064, 4) | inferred |
| 365 | 0x7a0bdc | (register, 0x5080, 4) = float_mult((unique, 0x10000483, 4), (ram, 0xcdc580, 4)) | (register, 0x5080, 4) | (unique, 0x10000483, 4), (ram, 0xcdc580, 4) | inferred |
| 366 | 0x7a0be0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 367 | 0x7a0be8 | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 368 | 0x7a0be8 | if ((unique, 0x2800, 1)) goto (ram, 0x7a0c5c, 1) |  | (ram, 0x7a0c5c, 1), (unique, 0x2800, 1) | inferred |
| 369 | 0x7a0bec | (register, 0x105, 1) = int_less((unique, 0x10003bce, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x10003bce, 1), (const, 0x8, 1) | inferred |
| 370 | 0x7a0bec | (unique, 0x10003bce, 1) = cast((unique, 0x4d400, 1)) | (unique, 0x10003bce, 1) | (unique, 0x4d400, 1) | inferred |
| 371 | 0x7a0bf8 | (register, 0x4050, 8) = int_zext((register, 0x105, 1)) | (register, 0x4050, 8) | (register, 0x105, 1) | inferred |
| 372 | 0x7a0bfc | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 373 | 0x7a0bfc | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000d02, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000d02, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 374 | 0x7a0bfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10003bcf, 8) | exact |
| 375 | 0x7a0bfc | (unique, 0x10000d02, 8) = ptrsub((const, 0x0, 8), (const, 0x861ec0, 8)) | (unique, 0x10000d02, 8) | (const, 0x0, 8), (const, 0x861ec0, 8) | inferred |
| 376 | 0x7a0bfc | (unique, 0x10003bcf, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10003bcf, 8) | (unique, 0x1a5600, 8) | inferred |
| 377 | 0x7a0c00 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 378 | 0x7a0c00 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 379 | 0x7a0c04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 380 | 0x7a0c04 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 381 | 0x7a0c0c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 382 | 0x7a0c10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 383 | 0x7a0c14 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 384 | 0x7a0c1c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x7a0c1c | if ((unique, 0x2800, 1)) goto (ram, 0x7a0c5c, 1) |  | (ram, 0x7a0c5c, 1), (unique, 0x2800, 1) | inferred |
| 386 | 0x7a0c28 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000cfa, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000cfa, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 387 | 0x7a0c28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10003bd7, 8) | exact |
| 388 | 0x7a0c28 | (unique, 0x10000cfa, 8) = ptrsub((const, 0x0, 8), (const, 0x861eb8, 8)) | (unique, 0x10000cfa, 8) | (const, 0x0, 8), (const, 0x861eb8, 8) | inferred |
| 389 | 0x7a0c28 | (unique, 0x10003bd7, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10003bd7, 8) | (unique, 0x1a5b00, 8) | inferred |
| 390 | 0x7a0c2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x7a0c2c | (unique, 0x10001252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7a0c2c | (unique, 0x10001262, 8) = ptrsub((unique, 0x10001252, 8), (const, 0x0, 8)) | (unique, 0x10001262, 8) | (unique, 0x10001252, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7a0c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001262, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (unique, 0x10001262, 8), (const, 0x120, 8) | inferred |
| 394 | 0x7a0c30 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 395 | 0x7a0c34 | if ((register, 0x100, 1)) goto (ram, 0x7a0c5c, 1) |  | (ram, 0x7a0c5c, 1), (register, 0x100, 1) | inferred |
| 396 | 0x7a0c38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x7a0c38 | (unique, 0x1000127a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000127a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7a0c38 | (unique, 0x1000128a, 8) = ptrsub((unique, 0x1000127a, 8), (const, 0x0, 8)) | (unique, 0x1000128a, 8) | (unique, 0x1000127a, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7a0c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000128a, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x1000128a, 8), (const, 0x124, 8) | inferred |
| 400 | 0x7a0c40 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x7a0c40 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a0fcc, 1) |  | (ram, 0x7a0fcc, 1), (unique, 0x2b00, 1) | inferred |
| 402 | 0x7a0c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x7a0c44 | (unique, 0x100012a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7a0c44 | (unique, 0x100012b2, 8) = ptrsub((unique, 0x100012a2, 8), (const, 0x0, 8)) | (unique, 0x100012b2, 8) | (unique, 0x100012a2, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7a0c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100012b2, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100012b2, 8), (const, 0x128, 8) | inferred |
| 406 | 0x7a0c48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7a0c48 | if ((unique, 0x31600, 1)) goto (ram, 0x7a0fcc, 1) |  | (ram, 0x7a0fcc, 1), (unique, 0x31600, 1) | inferred |
| 408 | 0x7a0c4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x7a0c4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 410 | 0x7a0c50 | (unique, 0x24300, 1) = int_and((unique, 0x10003bdf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10003bdf, 1), (const, 0x7, 1) | inferred |
| 411 | 0x7a0c50 | (unique, 0x10003bdf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10003bdf, 1) | (unique, 0x4a100, 1) | inferred |
| 412 | 0x7a0c54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 413 | 0x7a0c58 | if ((register, 0x108, 1)) goto (ram, 0x7a0fcc, 1) |  | (ram, 0x7a0fcc, 1), (register, 0x108, 1) | inferred |
| 414 | 0x7a0c5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 415 | 0x7a0c5c | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x14f6, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x14f6, 4) | inferred |
| 416 | 0x7a0c5c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x14f6, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x14f6, 4) | inferred |
| 417 | 0x7a0c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f6, 4) | inferred |
| 418 | 0x7a0c5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14f6, 4) | inferred |
| 419 | 0x7a0c5c | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x14f6, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x14f6, 4) | inferred |
| 420 | 0x7a0c5c | (unique, 0x100012d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7a0c5c | (unique, 0x100012e2, 8) = ptrsub((unique, 0x100012d2, 8), (const, 0x0, 8)) | (unique, 0x100012e2, 8) | (unique, 0x100012d2, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7a0c5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012e2, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012e2, 8), (const, 0xe8, 8) | inferred |
| 423 | 0x7a0c60 | (ram, 0xdb3048, 4) = phi((unique, 0x10000cbc, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4)) | (ram, 0xdb3048, 4) | (unique, 0x10000cbc, 4), (ram, 0xdb3048, 4), (ram, 0xdb3048, 4), (r... | inferred |
| 424 | 0x7a0c60 | (stack, 0xffffffffffffff20, 4) = phi((unique, 0x10000cd5, 4), (unique, 0x10000cd5, 4), (unique, 0x10000cd5, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000cd5, 4), (unique, 0x10000cd5, 4), (unique, 0x10000c... | inferred |
| 425 | 0x7a0c60 | (stack, 0xffffffffffffff24, 4) = phi((unique, 0x10000cd9, 4), (unique, 0x10000cd9, 4), (unique, 0x10000cd9, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000cd9, 4), (unique, 0x10000cd9, 4), (unique, 0x10000c... | inferred |
| 426 | 0x7a0c60 | (stack, 0xffffffffffffff28, 4) = phi((unique, 0x10000cdd, 4), (unique, 0x10000cdd, 4), (unique, 0x10000cdd, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000cdd, 4), (unique, 0x10000cdd, 4), (unique, 0x10000c... | inferred |
| 427 | 0x7a0c60 | (stack, 0xffffffffffffff30, 4) = phi((unique, 0x10000ce1, 4), (unique, 0x10000ce1, 4), (unique, 0x10000ce1, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x10000ce1, 4), (unique, 0x10000ce1, 4), (unique, 0x10000c... | inferred |
| 428 | 0x7a0c60 | (stack, 0xffffffffffffff34, 4) = phi((unique, 0x10000ce5, 4), (unique, 0x10000ce5, 4), (unique, 0x10000ce5, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x10000ce5, 4), (unique, 0x10000ce5, 4), (unique, 0x10000c... | inferred |
| 429 | 0x7a0c60 | (stack, 0xffffffffffffff38, 4) = phi((unique, 0x10000ce9, 4), (unique, 0x10000ce9, 4), (unique, 0x10000ce9, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000ce9, 4), (unique, 0x10000ce9, 4), (unique, 0x10000c... | inferred |
| 430 | 0x7a0c60 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 431 | 0x7a0c60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 432 | 0x7a0c60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 433 | 0x7a0c60 | (ram, 0xd1f9a0, 1) = phi((ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0xd1f9a0, 1), (ram, 0... | inferred |
| 434 | 0x7a0c64 | (ram, 0x32e360, 8)((unique, 0x10003c18, 8)) |  | (ram, 0x32e360, 8), (unique, 0x10003c18, 8) | inferred |
| 435 | 0x7a0c64 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x14f9, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x14f9, 4) | inferred |
| 436 | 0x7a0c64 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x14f9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x14f9, 4) | inferred |
| 437 | 0x7a0c64 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x14f9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x14f9, 4) | inferred |
| 438 | 0x7a0c64 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x14f9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x14f9, 4) | inferred |
| 439 | 0x7a0c64 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x14f9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x14f9, 4) | inferred |
| 440 | 0x7a0c64 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x14f9, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x14f9, 4) | inferred |
| 441 | 0x7a0c64 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x14f9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x14f9, 4) | inferred |
| 442 | 0x7a0c64 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x14f9, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x14f9, 4) | inferred |
| 443 | 0x7a0c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f9, 4) | inferred |
| 444 | 0x7a0c64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14f9, 4) | inferred |
| 445 | 0x7a0c64 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x14f9, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x14f9, 4) | inferred |
| 446 | 0x7a0c64 | (unique, 0x10003c18, 8) = cast((register, 0x4000, 8)) | (unique, 0x10003c18, 8) | (register, 0x4000, 8) | inferred |
| 447 | 0x7a0c6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7a0c6c | (unique, 0x100012fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 449 | 0x7a0c6c | (unique, 0x1000130a, 8) = ptrsub((unique, 0x100012fa, 8), (const, 0x0, 8)) | (unique, 0x1000130a, 8) | (unique, 0x100012fa, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7a0c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000130a, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000130a, 8), (const, 0xc4, 8) | inferred |
| 451 | 0x7a0c74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 452 | 0x7a0c78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 453 | 0x7a0c80 | (register, 0x4000, 1) = (ram, 0x322380, 8)((unique, 0x10000d32, 8), (unique, 0x10003c20, 8), (register, 0x5000, 4), (unique, 0x10003c28, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x322380, 8), (unique, 0x10000d32, 8), (unique, 0x10003c20, 8... | inferred |
| 454 | 0x7a0c80 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x1513, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x1513, 4) | inferred |
| 455 | 0x7a0c80 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1513, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1513, 4) | inferred |
| 456 | 0x7a0c80 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1513, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1513, 4) | inferred |
| 457 | 0x7a0c80 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1513, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1513, 4) | inferred |
| 458 | 0x7a0c80 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1513, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1513, 4) | inferred |
| 459 | 0x7a0c80 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1513, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1513, 4) | inferred |
| 460 | 0x7a0c80 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1513, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1513, 4) | inferred |
| 461 | 0x7a0c80 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1513, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1513, 4) | inferred |
| 462 | 0x7a0c80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1513, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1513, 4) | inferred |
| 463 | 0x7a0c80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1513, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1513, 4) | inferred |
| 464 | 0x7a0c80 | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x1513, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x1513, 4) | inferred |
| 465 | 0x7a0c80 | (unique, 0x10000d32, 8) = ptrsub((const, 0x0, 8), (const, 0xda6760, 8)) | (unique, 0x10000d32, 8) | (const, 0x0, 8), (const, 0xda6760, 8) | inferred |
| 466 | 0x7a0c80 | (unique, 0x10003a69, 4) = copy((stack, 0xffffffffffffff28, 4)) | (unique, 0x10003a69, 4) | (stack, 0xffffffffffffff28, 4) | inferred |
| 467 | 0x7a0c80 | (unique, 0x10003c20, 8) = cast((register, 0x4000, 8)) | (unique, 0x10003c20, 8) | (register, 0x4000, 8) | inferred |
| 468 | 0x7a0c80 | (unique, 0x10003c28, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10003c28, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 469 | 0x7a0c84 | if ((unique, 0x100037b9, 1)) goto (ram, 0x7a0a7c, 1) |  | (ram, 0x7a0a7c, 1), (unique, 0x100037b9, 1) | inferred |
| 470 | 0x7a0c84 | (unique, 0x100037b9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100037b9, 1) | (register, 0x4000, 1) | inferred |
| 471 | 0x7a0c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x7a0c88 | (unique, 0x10001332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001332, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7a0c88 | (unique, 0x10001342, 8) = ptrsub((unique, 0x10001332, 8), (const, 0x0, 8)) | (unique, 0x10001342, 8) | (unique, 0x10001332, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7a0c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001342, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10001342, 8), (const, 0x64, 8) | inferred |
| 475 | 0x7a0c8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x7a0c8c | (unique, 0x1000135a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000135a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7a0c8c | (unique, 0x1000136a, 8) = ptrsub((unique, 0x1000135a, 8), (const, 0x0, 8)) | (unique, 0x1000136a, 8) | (unique, 0x1000135a, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7a0c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000136a, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000136a, 8), (const, 0xb0, 8) | inferred |
| 479 | 0x7a0c98 | (unique, 0x59b00, 4) = int_or((unique, 0x10003c30, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10003c30, 4), (const, 0x8000000, 4) | inferred |
| 480 | 0x7a0c98 | (unique, 0x10003c30, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10003c30, 4) | (unique, 0x48f00, 4) | inferred |
| 481 | 0x7a0c9c | *((unique, 0xc000, 8)) = (unique, 0x10003c34, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003c34, 4) | exact |
| 482 | 0x7a0c9c | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x152c, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x152c, 4) | inferred |
| 483 | 0x7a0c9c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x152c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x152c, 4) | inferred |
| 484 | 0x7a0c9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152c, 4) | inferred |
| 485 | 0x7a0c9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x152c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x152c, 4) | inferred |
| 486 | 0x7a0c9c | (ram, 0xd1f9a0, 1) = indirect((ram, 0xd1f9a0, 1), (const, 0x152c, 4)) | (ram, 0xd1f9a0, 1) | (ram, 0xd1f9a0, 1), (const, 0x152c, 4) | inferred |
| 487 | 0x7a0c9c | (unique, 0x10001382, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001382, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7a0c9c | (unique, 0x10001392, 8) = ptrsub((unique, 0x10001382, 8), (const, 0x0, 8)) | (unique, 0x10001392, 8) | (unique, 0x10001382, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7a0c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001392, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10001392, 8), (const, 0x64, 8) | inferred |
| 490 | 0x7a0c9c | (unique, 0x10003c34, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10003c34, 4) | (unique, 0x59b00, 4) | inferred |
| 491 | 0x7a0cbc | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0xbc03126f, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xbc03126f, 4) | inferred |
| 492 | 0x7a0cc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 493 | 0x7a0ccc | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff28, 4), (register, 0x5000, 4) | inferred |
| 494 | 0x7a0cd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 495 | 0x7a0cd4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 496 | 0x7a0cd8 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 497 | 0x7a0cd8 | (ram, 0xdb3048, 4) = indirect((ram, 0xdb3048, 4), (const, 0x156d, 4)) | (ram, 0xdb3048, 4) | (ram, 0xdb3048, 4), (const, 0x156d, 4) | inferred |
| 498 | 0x7a0cd8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x156d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x156d, 4) | inferred |
| 499 | 0x7a0cd8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x156d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x156d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined1 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -171 | local_ab | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 228 | **Edges:** 344

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0a20\n0x7a0a78"]
    BB1["Block 1\n0x7a0a7c\n0x7a0aa8"]
    BB2["Block 2\n0x7a0aac\n0x7a0abc"]
    BB3["Block 3\n0x7a0abc\n0x7a0abc"]
    BB4["Block 4\n0x7a0abc\n0x7a0ac8"]
    BB5["Block 5\n0x7a0b34\n0x7a0b3c"]
    BB6["Block 6\n0x7a0acc\n0x7a0ae0"]
    BB7["Block 7\n0x7a0b3c\n0x7a0b3c"]
    BB8["Block 8\n0x7a0b40\n0x7a0b44"]
    BB9["Block 9\n0x7a0b48\n0x7a0be8"]
    BB10["Block 10\n0x7a0bec\n0x7a0c1c"]
    BB11["Block 11\n0x7a0c20\n0x7a0c34"]
    BB12["Block 12\n0x7a0c38\n0x7a0c40"]
    BB13["Block 13\n0x7a0c44\n0x7a0c48"]
    BB14["Block 14\n0x7a0c4c\n0x7a0c58"]
    BB15["Block 15\n0x7a0c5c\n0x7a0c5c"]
    BB16["Block 16\n0x7a0fcc\n0x7a0fe0"]
    BB17["Block 17\n0x7a0fe4\n0x7a0fec"]
    BB18["Block 18\n0x7a0ff0\n0x7a0ff8"]
    BB19["Block 19\n0x7a0ffc\n0x7a1000"]
    BB20["Block 20\n0x7a0a7c\n0x7a1014"]
    BB21["Block 21\n0x7a0c60\n0x7a0c84"]
    BB22["Block 22\n0x7a0a7c\n0x7a0d34"]
    BB23["Block 23\n0x7a0a7c\n0x7a0aa8"]
    BB24["Block 24\n0x7a0ae4\n0x7a0b10"]
    BB25["Block 25\n0x7a0d38\n0x7a0d48"]
    BB26["Block 26\n0x7a0d4c\n0x7a0d54"]
    BB27["Block 27\n0x7a0d58\n0x7a0d60"]
    BB28["Block 28\n0x7a0d64\n0x7a0d68"]
    BB29["Block 29\n0x7a0d6c\n0x7a0d74"]
    BB30["Block 30\n0x7a0d78\n0x7a0d7c"]
    BB31["Block 31\n0x7a0d80\n0x7a0d88"]
    BB32["Block 32\n0x7a0d8c\n0x7a0d94"]
    BB33["Block 33\n0x7a0dd0\n0x7a0dec"]
    BB34["Block 34\n0x7a0dec\n0x7a0dec"]
    BB35["Block 35\n0x7a0dec\n0x7a0df8"]
    BB36["Block 36\n0x7a0f04\n0x7a0f10"]
    BB37["Block 37\n0x7a0f78\n0x7a0f8c"]
    BB38["Block 38\n0x7a1018\n0x7a1018"]
    BB39["Block 39\n0x7a101c\n0x7a1024"]
    BB40["Block 40\n0x7a10ec\n0x7a112c"]
    BB41["Block 41\n0x7a1130\n0x7a1140"]
    BB42["Block 42\n0x7a1140\n0x7a1140"]
    BB43["Block 43\n0x7a1144\n0x7a114c"]
    BB44["Block 44\n0x7a1158\n0x7a115c"]
    BB45["Block 45\n0x7a1154\n0x7a1154"]
    BB46["Block 46\n0x7a1160\n0x7a1160"]
    BB47["Block 47\n0x7a1178\n0x7a117c"]
    BB48["Block 48\n0x7a1180\n0x7a1180"]
    BB49["Block 49\n0x7a1164\n0x7a1168"]
    BB50["Block 50\n0x7a116c\n0x7a1174"]
    BB51["Block 51\n0x7a1184\n0x7a118c"]
    BB52["Block 52\n0x7a1190\n0x7a119c"]
    BB53["Block 53\n0x7a11b4\n0x7a11b8"]
    BB54["Block 54\n0x7a11a0\n0x7a11b0"]
    BB55["Block 55\n0x7a11bc\n0x7a11c4"]
    BB56["Block 56\n0x7a11c8\n0x7a11d0"]
    BB57["Block 57\n0x7a1028\n0x7a102c"]
    BB58["Block 58\n0x7a11d4\n0x7a11d4"]
    BB59["Block 59\n0x7a0f90\n0x7a0f90"]
    BB60["Block 60\n0x7a0f94\n0x7a0fac"]
    BB61["Block 61\n0x7a0fac\n0x7a0fac"]
    BB62["Block 62\n0x7a0fb0\n0x7a0fc4"]
    BB63["Block 63\n0x7a0f14\n0x7a0f18"]
    BB64["Block 64\n0x7a0f1c\n0x7a0f34"]
    BB65["Block 65\n0x7a0f34\n0x7a0f34"]
    BB66["Block 66\n0x7a0f38\n0x7a0f4c"]
    BB67["Block 67\n0x7a0dfc\n0x7a0e00"]
    BB68["Block 68\n0x7a0e04\n0x7a0e14"]
    BB69["Block 69\n0x7a0e14\n0x7a0e14"]
    BB70["Block 70\n0x7a0e18\n0x7a0e2c"]
    BB71["Block 71\n0x7a11d8\n0x7a11f0"]
    BB72["Block 72\n0x7a11f4\n0x7a121c"]
    BB73["Block 73\n0x7a1224\n0x7a1240"]
    BB74["Block 74\n0x7a0d98\n0x7a0dac"]
    BB75["Block 75\n0x7a0ec8\n0x7a0ed4"]
    BB76["Block 76\n0x7a0f54\n0x7a0f74"]
    BB77["Block 77\n0x7a1244\n0x7a124c"]
    BB78["Block 78\n0x7a0ed8\n0x7a0eec"]
    BB79["Block 79\n0x7a0db0\n0x7a0dcc"]
    BB80["Block 80\n0x7a0ef0\n0x7a0efc"]
    BB81["Block 81\n0x7a124c\n0x7a124c"]
    BB82["Block 82\n0x7a1250\n0x7a1268"]
    BB83["Block 83\n0x7a1268\n0x7a1268"]
    BB84["Block 84\n0x7a1268\n0x7a1288"]
    BB85["Block 85\n0x7a128c\n0x7a1290"]
    BB86["Block 86\n0x7a12a0\n0x7a12b8"]
    BB87["Block 87\n0x7a1294\n0x7a129c"]
    BB88["Block 88\n0x7a12bc\n0x7a12ec"]
    BB89["Block 89\n0x7a12ec\n0x7a12ec"]
    BB90["Block 90\n0x7a12ec\n0x7a12f8"]
    BB91["Block 91\n0x7a12f8\n0x7a12f8"]
    BB92["Block 92\n0x7a12fc\n0x7a1304"]
    BB93["Block 93\n0x7a1304\n0x7a1304"]
    BB94["Block 94\n0x7a1304\n0x7a1324"]
    BB95["Block 95\n0x7a1328\n0x7a132c"]
    BB96["Block 96\n0x7a1330\n0x7a1378"]
    BB97["Block 97\n0x7a137c\n0x7a13a0"]
    BB98["Block 98\n0x7a13a4\n0x7a13ac"]
    BB99["Block 99\n0x7a13ac\n0x7a13ac"]
    BB100["Block 100\n0x7a13b0\n0x7a13b0"]
    BB101["Block 101\n0x7a13b4\n0x7a13b8"]
    BB102["Block 102\n0x7a13bc\n0x7a13d8"]
    BB103["Block 103\n0x7a13dc\n0x7a13e0"]
    BB104["Block 104\n0x7a13e4\n0x7a13f8"]
    BB105["Block 105\n0x7a13fc\n0x7a140c"]
    BB106["Block 106\n0x7a1410\n0x7a1438"]
    BB107["Block 107\n0x7a1438\n0x7a1438"]
    BB108["Block 108\n0x7a1438\n0x7a1454"]
    BB109["Block 109\n0x7a1458\n0x7a1464"]
    BB110["Block 110\n0x7a1468\n0x7a1484"]
    BB111["Block 111\n0x7a1484\n0x7a1484"]
    BB112["Block 112\n0x7a1484\n0x7a14e8"]
    BB113["Block 113\n0x7a14e8\n0x7a14e8"]
    BB114["Block 114\n0x7a14e8\n0x7a15a8"]
    BB115["Block 115\n0x7a15b8\n0x7a15d0"]
    BB116["Block 116\n0x7a15d0\n0x7a15d0"]
    BB117["Block 117\n0x7a15d0\n0x7a15fc"]
    BB118["Block 118\n0x7a1600\n0x7a1604"]
    BB119["Block 119\n0x7a1608\n0x7a1608"]
    BB120["Block 120\n0x7a1618\n0x7a1648"]
    BB121["Block 121\n0x7a164c\n0x7a1650"]
    BB122["Block 122\n0x7a0b14\n0x7a0b18"]
    BB123["Block 123\n0x7a0e34\n0x7a0e60"]
    BB124["Block 124\n0x7a0b1c\n0x7a0b30"]
    BB125["Block 125\n0x7a0e64\n0x7a0e74"]
    BB126["Block 126\n0x7a0e78\n0x7a0e78"]
    BB127["Block 127\n0x7a0e7c\n0x7a0e84"]
    BB128["Block 128\n0x7a0e88\n0x7a0e90"]
    BB129["Block 129\n0x7a0e94\n0x7a0e94"]
    BB130["Block 130\n0x7a0e98\n0x7a0ea8"]
    BB131["Block 131\n0x7a1030\n0x7a1034"]
    BB132["Block 132\n0x7a0eac\n0x7a0ec4"]
    BB133["Block 133\n0x7a1038\n0x7a1040"]
    BB134["Block 134\n0x7a1044\n0x7a1054"]
    BB135["Block 135\n0x7a1058\n0x7a1058"]
    BB136["Block 136\n0x7a1070\n0x7a1074"]
    BB137["Block 137\n0x7a105c\n0x7a1060"]
    BB138["Block 138\n0x7a1064\n0x7a1068"]
    BB139["Block 139\n0x7a1078\n0x7a1088"]
    BB140["Block 140\n0x7a10ac\n0x7a10b4"]
    BB141["Block 141\n0x7a108c\n0x7a10a8"]
    BB142["Block 142\n0x7a10b8\n0x7a10bc"]
    BB143["Block 143\n0x7a10c0\n0x7a10c4"]
    BB144["Block 144\n0x7a10c8\n0x7a10dc"]
    BB145["Block 145\n0x7a10e0\n0x7a10e8"]
    BB146["Block 146\n0x7a1654\n0x7a165c"]
    BB147["Block 147\n0x7a1660\n0x7a1668"]
    BB148["Block 148\n0x7a166c\n0x7a166c"]
    BB149["Block 149\n0x7a1670\n0x7a1678"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB122
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB74
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB67
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB63
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB59
    BB38 -->|"branch false"| BB71
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB57
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB42
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB41
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB71
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB71
    BB59 -->|"branch false"| BB71
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB71
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB61
    BB63 -->|"branch false"| BB71
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB65
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB69
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB81
    BB73 -->|"fallthrough"| BB77
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB81
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB96
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB96
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB102
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB146
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB109
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB146
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB146
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB115
    BB119 -->|"branch false"| BB146
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB120
    BB121 -->|"fallthrough"| BB146
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB146
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB146
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB146
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB134
    BB129 -->|"branch false"| BB137
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB133
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB137
    BB136 -->|"fallthrough"| BB139
    BB137 -->|"branch false"| BB143
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB146
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB142
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB149
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB147
    BB148 -->|"fallthrough"| BB149
    MORE["... 78 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0a20 | 0x7a0a78 | 0 | 2 |
| 1 | 0x7a0a7c | 0x7a0aa8 | 1 | 0 |
| 2 | 0x7a0aac | 0x7a0abc | 1 | 2 |
| 3 | 0x7a0abc | 0x7a0abc | 1 | 1 |
| 4 | 0x7a0abc | 0x7a0ac8 | 2 | 2 |
| 5 | 0x7a0b34 | 0x7a0b3c | 1 | 1 |
| 6 | 0x7a0acc | 0x7a0ae0 | 1 | 1 |
| 7 | 0x7a0b3c | 0x7a0b3c | 2 | 2 |
| 8 | 0x7a0b40 | 0x7a0b44 | 1 | 2 |
| 9 | 0x7a0b48 | 0x7a0be8 | 1 | 2 |
| 10 | 0x7a0bec | 0x7a0c1c | 1 | 2 |
| 11 | 0x7a0c20 | 0x7a0c34 | 1 | 2 |
| 12 | 0x7a0c38 | 0x7a0c40 | 1 | 2 |
| 13 | 0x7a0c44 | 0x7a0c48 | 1 | 2 |
| 14 | 0x7a0c4c | 0x7a0c58 | 1 | 2 |
| 15 | 0x7a0c5c | 0x7a0c5c | 4 | 1 |
| 16 | 0x7a0fcc | 0x7a0fe0 | 3 | 2 |
| 17 | 0x7a0fe4 | 0x7a0fec | 1 | 2 |
| 18 | 0x7a0ff0 | 0x7a0ff8 | 1 | 2 |
| 19 | 0x7a0ffc | 0x7a1000 | 1 | 1 |
| 20 | 0x7a0a7c | 0x7a1014 | 2 | 0 |
| 21 | 0x7a0c60 | 0x7a0c84 | 4 | 2 |
| 22 | 0x7a0a7c | 0x7a0d34 | 1 | 0 |
| 23 | 0x7a0a7c | 0x7a0aa8 | 1 | 0 |
| 24 | 0x7a0ae4 | 0x7a0b10 | 1 | 2 |
| 25 | 0x7a0d38 | 0x7a0d48 | 1 | 2 |
| 26 | 0x7a0d4c | 0x7a0d54 | 1 | 2 |
| 27 | 0x7a0d58 | 0x7a0d60 | 1 | 1 |
| 28 | 0x7a0d64 | 0x7a0d68 | 3 | 1 |
| 29 | 0x7a0d6c | 0x7a0d74 | 2 | 2 |
| 30 | 0x7a0d78 | 0x7a0d7c | 1 | 2 |
| 31 | 0x7a0d80 | 0x7a0d88 | 1 | 1 |
| 32 | 0x7a0d8c | 0x7a0d94 | 2 | 2 |
| 33 | 0x7a0dd0 | 0x7a0dec | 1 | 2 |
| 34 | 0x7a0dec | 0x7a0dec | 1 | 1 |
| 35 | 0x7a0dec | 0x7a0df8 | 2 | 2 |
| 36 | 0x7a0f04 | 0x7a0f10 | 1 | 2 |
| 37 | 0x7a0f78 | 0x7a0f8c | 1 | 2 |
| 38 | 0x7a1018 | 0x7a1018 | 1 | 2 |
| 39 | 0x7a101c | 0x7a1024 | 1 | 2 |
| 40 | 0x7a10ec | 0x7a112c | 1 | 1 |
| 41 | 0x7a1130 | 0x7a1140 | 2 | 1 |
| 42 | 0x7a1140 | 0x7a1140 | 2 | 2 |
| 43 | 0x7a1144 | 0x7a114c | 1 | 1 |
| 44 | 0x7a1158 | 0x7a115c | 2 | 2 |
| 45 | 0x7a1154 | 0x7a1154 | 1 | 1 |
| 46 | 0x7a1160 | 0x7a1160 | 1 | 2 |
| 47 | 0x7a1178 | 0x7a117c | 1 | 2 |
| 48 | 0x7a1180 | 0x7a1180 | 1 | 1 |
| 49 | 0x7a1164 | 0x7a1168 | 1 | 2 |
| 50 | 0x7a116c | 0x7a1174 | 1 | 1 |
| 51 | 0x7a1184 | 0x7a118c | 4 | 2 |
| 52 | 0x7a1190 | 0x7a119c | 1 | 2 |
| 53 | 0x7a11b4 | 0x7a11b8 | 1 | 1 |
| 54 | 0x7a11a0 | 0x7a11b0 | 1 | 1 |
| 55 | 0x7a11bc | 0x7a11c4 | 2 | 2 |
| 56 | 0x7a11c8 | 0x7a11d0 | 1 | 1 |
| 57 | 0x7a1028 | 0x7a102c | 1 | 1 |
| 58 | 0x7a11d4 | 0x7a11d4 | 2 | 1 |
| 59 | 0x7a0f90 | 0x7a0f90 | 1 | 2 |
| 60 | 0x7a0f94 | 0x7a0fac | 1 | 1 |
| 61 | 0x7a0fac | 0x7a0fac | 2 | 2 |
| 62 | 0x7a0fb0 | 0x7a0fc4 | 1 | 1 |
| 63 | 0x7a0f14 | 0x7a0f18 | 1 | 2 |
| 64 | 0x7a0f1c | 0x7a0f34 | 1 | 1 |
| 65 | 0x7a0f34 | 0x7a0f34 | 2 | 2 |
| 66 | 0x7a0f38 | 0x7a0f4c | 1 | 1 |
| 67 | 0x7a0dfc | 0x7a0e00 | 1 | 2 |
| 68 | 0x7a0e04 | 0x7a0e14 | 1 | 1 |
| 69 | 0x7a0e14 | 0x7a0e14 | 2 | 2 |
| 70 | 0x7a0e18 | 0x7a0e2c | 1 | 1 |
| 71 | 0x7a11d8 | 0x7a11f0 | 9 | 2 |
| 72 | 0x7a11f4 | 0x7a121c | 1 | 1 |
| 73 | 0x7a1224 | 0x7a1240 | 1 | 1 |
| 74 | 0x7a0d98 | 0x7a0dac | 1 | 2 |
| 75 | 0x7a0ec8 | 0x7a0ed4 | 1 | 2 |
| 76 | 0x7a0f54 | 0x7a0f74 | 1 | 1 |
| 77 | 0x7a1244 | 0x7a124c | 2 | 1 |
| 78 | 0x7a0ed8 | 0x7a0eec | 1 | 1 |
| 79 | 0x7a0db0 | 0x7a0dcc | 1 | 1 |
| 80 | 0x7a0ef0 | 0x7a0efc | 2 | 1 |
| 81 | 0x7a124c | 0x7a124c | 3 | 2 |
| 82 | 0x7a1250 | 0x7a1268 | 1 | 2 |
| 83 | 0x7a1268 | 0x7a1268 | 1 | 1 |
| 84 | 0x7a1268 | 0x7a1288 | 2 | 2 |
| 85 | 0x7a128c | 0x7a1290 | 1 | 2 |
| 86 | 0x7a12a0 | 0x7a12b8 | 1 | 1 |
| 87 | 0x7a1294 | 0x7a129c | 1 | 1 |
| 88 | 0x7a12bc | 0x7a12ec | 2 | 2 |
| 89 | 0x7a12ec | 0x7a12ec | 1 | 1 |
| 90 | 0x7a12ec | 0x7a12f8 | 2 | 2 |
| 91 | 0x7a12f8 | 0x7a12f8 | 1 | 1 |
| 92 | 0x7a12fc | 0x7a1304 | 2 | 2 |
| 93 | 0x7a1304 | 0x7a1304 | 1 | 1 |
| 94 | 0x7a1304 | 0x7a1324 | 2 | 2 |
| 95 | 0x7a1328 | 0x7a132c | 1 | 1 |
| 96 | 0x7a1330 | 0x7a1378 | 4 | 2 |
| 97 | 0x7a137c | 0x7a13a0 | 1 | 2 |
| 98 | 0x7a13a4 | 0x7a13ac | 1 | 2 |
| 99 | 0x7a13ac | 0x7a13ac | 1 | 1 |
| 100 | 0x7a13b0 | 0x7a13b0 | 2 | 1 |
| 101 | 0x7a13b4 | 0x7a13b8 | 2 | 1 |
| 102 | 0x7a13bc | 0x7a13d8 | 2 | 2 |
| 103 | 0x7a13dc | 0x7a13e0 | 1 | 1 |
| 104 | 0x7a13e4 | 0x7a13f8 | 2 | 2 |
| 105 | 0x7a13fc | 0x7a140c | 1 | 2 |
| 106 | 0x7a1410 | 0x7a1438 | 1 | 2 |
| 107 | 0x7a1438 | 0x7a1438 | 1 | 1 |
| 108 | 0x7a1438 | 0x7a1454 | 2 | 1 |
| 109 | 0x7a1458 | 0x7a1464 | 2 | 2 |
| 110 | 0x7a1468 | 0x7a1484 | 1 | 2 |
| 111 | 0x7a1484 | 0x7a1484 | 1 | 1 |
| 112 | 0x7a1484 | 0x7a14e8 | 2 | 2 |
| 113 | 0x7a14e8 | 0x7a14e8 | 1 | 1 |
| 114 | 0x7a14e8 | 0x7a15a8 | 2 | 2 |
| 115 | 0x7a15b8 | 0x7a15d0 | 2 | 2 |
| 116 | 0x7a15d0 | 0x7a15d0 | 1 | 1 |
| 117 | 0x7a15d0 | 0x7a15fc | 2 | 2 |
| 118 | 0x7a1600 | 0x7a1604 | 1 | 2 |
| 119 | 0x7a1608 | 0x7a1608 | 2 | 2 |
| 120 | 0x7a1618 | 0x7a1648 | 2 | 2 |
| 121 | 0x7a164c | 0x7a1650 | 1 | 1 |
| 122 | 0x7a0b14 | 0x7a0b18 | 1 | 2 |
| 123 | 0x7a0e34 | 0x7a0e60 | 1 | 1 |
| 124 | 0x7a0b1c | 0x7a0b30 | 1 | 1 |
| 125 | 0x7a0e64 | 0x7a0e74 | 2 | 2 |
| 126 | 0x7a0e78 | 0x7a0e78 | 1 | 2 |
| 127 | 0x7a0e7c | 0x7a0e84 | 1 | 2 |
| 128 | 0x7a0e88 | 0x7a0e90 | 1 | 2 |
| 129 | 0x7a0e94 | 0x7a0e94 | 1 | 2 |
| 130 | 0x7a0e98 | 0x7a0ea8 | 1 | 2 |
| 131 | 0x7a1030 | 0x7a1034 | 1 | 1 |
| 132 | 0x7a0eac | 0x7a0ec4 | 1 | 1 |
| 133 | 0x7a1038 | 0x7a1040 | 2 | 1 |
| 134 | 0x7a1044 | 0x7a1054 | 2 | 2 |
| 135 | 0x7a1058 | 0x7a1058 | 1 | 1 |
| 136 | 0x7a1070 | 0x7a1074 | 1 | 1 |
| 137 | 0x7a105c | 0x7a1060 | 2 | 2 |
| 138 | 0x7a1064 | 0x7a1068 | 1 | 2 |
| 139 | 0x7a1078 | 0x7a1088 | 2 | 2 |
| 140 | 0x7a10ac | 0x7a10b4 | 1 | 1 |
| 141 | 0x7a108c | 0x7a10a8 | 1 | 1 |
| 142 | 0x7a10b8 | 0x7a10bc | 2 | 1 |
| 143 | 0x7a10c0 | 0x7a10c4 | 2 | 2 |
| 144 | 0x7a10c8 | 0x7a10dc | 1 | 2 |
| 145 | 0x7a10e0 | 0x7a10e8 | 1 | 1 |
| 146 | 0x7a1654 | 0x7a165c | 12 | 2 |
| 147 | 0x7a1660 | 0x7a1668 | 2 | 2 |
| 148 | 0x7a166c | 0x7a166c | 1 | 1 |
| 149 | 0x7a1670 | 0x7a1678 | 2 | 2 |
| 150 | 0x7a1684 | 0x7a168c | 2 | 2 |
| 151 | 0x7a1690 | 0x7a1694 | 1 | 1 |
| 152 | 0x7a1698 | 0x7a16c0 | 2 | 2 |
| 153 | 0x7a16e0 | 0x7a16e4 | 1 | 1 |
| 154 | 0x7a16c4 | 0x7a16dc | 1 | 1 |
| 155 | 0x7a16e8 | 0x7a16f0 | 2 | 2 |
| 156 | 0x7a16f4 | 0x7a16f8 | 1 | 2 |
| 157 | 0x7a1700 | 0x7a1704 | 4 | 2 |
| 158 | 0x7a1710 | 0x7a1710 | 1 | 1 |
| 159 | 0x7a1708 | 0x7a170c | 1 | 1 |
| 160 | 0x7a1714 | 0x7a1714 | 2 | 2 |
| 161 | 0x7a1714 | 0x7a1714 | 1 | 1 |
| 162 | 0x7a1714 | 0x7a1750 | 2 | 2 |
| 163 | 0x7a1770 | 0x7a1774 | 1 | 1 |
| 164 | 0x7a1754 | 0x7a176c | 1 | 1 |
| 165 | 0x7a1778 | 0x7a1784 | 2 | 2 |
| 166 | 0x7a1788 | 0x7a178c | 1 | 2 |
| 167 | 0x7a1790 | 0x7a17ec | 2 | 2 |
| 168 | 0x7a17ec | 0x7a17ec | 1 | 1 |
| 169 | 0x7a17f0 | 0x7a1874 | 2 | 2 |
| 170 | 0x7a1874 | 0x7a1874 | 1 | 1 |
| 171 | 0x7a1878 | 0x7a1880 | 2 | 2 |
| 172 | 0x7a189c | 0x7a18a0 | 1 | 1 |
| 173 | 0x7a1884 | 0x7a1898 | 1 | 1 |
| 174 | 0x7a18a4 | 0x7a18b4 | 2 | 2 |
| 175 | 0x7a18b8 | 0x7a18bc | 1 | 2 |
| 176 | 0x7a18c4 | 0x7a18cc | 4 | 2 |
| 177 | 0x7a18cc | 0x7a18cc | 1 | 1 |
| 178 | 0x7a18cc | 0x7a18f0 | 2 | 2 |
| 179 | 0x7a1908 | 0x7a190c | 1 | 1 |
| 180 | 0x7a18f4 | 0x7a1904 | 1 | 1 |
| 181 | 0x7a1910 | 0x7a1918 | 2 | 2 |
| 182 | 0x7a191c | 0x7a1920 | 1 | 2 |
| 183 | 0x7a1924 | 0x7a193c | 1 | 1 |
| 184 | 0x7a1940 | 0x7a1970 | 2 | 2 |
| 185 | 0x7a1970 | 0x7a1970 | 1 | 1 |
| 186 | 0x7a1974 | 0x7a1a6c | 2 | 2 |
| 187 | 0x7a1a70 | 0x7a1a88 | 1 | 1 |
| 188 | 0x7a1a8c | 0x7a1b40 | 2 | 2 |
| 189 | 0x7a1b54 | 0x7a1bd4 | 1 | 2 |
| 190 | 0x7a1bf0 | 0x7a1bf0 | 1 | 1 |
| 191 | 0x7a1bd8 | 0x7a1bec | 1 | 1 |
| 192 | 0x7a1b44 | 0x7a1b50 | 1 | 1 |
| 193 | 0x7a1bf4 | 0x7a1c38 | 3 | 2 |
| 194 | 0x7a1c4c | 0x7a1cc0 | 1 | 2 |
| 195 | 0x7a1cdc | 0x7a1cdc | 1 | 1 |
| 196 | 0x7a1cc4 | 0x7a1cd8 | 1 | 1 |
| 197 | 0x7a1c3c | 0x7a1c48 | 1 | 1 |
| 198 | 0x7a1ce4 | 0x7a1d20 | 3 | 2 |
| 199 | 0x7a1d20 | 0x7a1d20 | 1 | 1 |
| 200 | 0x7a1d20 | 0x7a1d64 | 2 | 2 |
| 201 | 0x7a1d78 | 0x7a1d78 | 1 | 1 |
| 202 | 0x7a1d68 | 0x7a1d74 | 1 | 1 |
| 203 | 0x7a1d7c | 0x7a1d90 | 2 | 2 |
| 204 | 0x7a1da0 | 0x7a1dac | 1 | 2 |
| 205 | 0x7a1db0 | 0x7a1db4 | 1 | 1 |
| 206 | 0x7a1d94 | 0x7a1d9c | 1 | 1 |
| 207 | 0x7a1db8 | 0x7a1db8 | 2 | 1 |
| 208 | 0x7a1dbc | 0x7a1dcc | 2 | 2 |
| 209 | 0x7a1e24 | 0x7a1e78 | 1 | 1 |
| 210 | 0x7a1dd0 | 0x7a1ddc | 1 | 2 |
| 211 | 0x7a1ddc | 0x7a1ddc | 1 | 1 |
| 212 | 0x7a1de0 | 0x7a1de0 | 2 | 2 |
| 213 | 0x7a1de0 | 0x7a1de0 | 1 | 1 |
| 214 | 0x7a1de4 | 0x7a1e00 | 2 | 2 |
| 215 | 0x7a1e00 | 0x7a1e00 | 1 | 1 |
| 216 | 0x7a1e04 | 0x7a1e1c | 2 | 1 |
| 217 | 0x7a1e78 | 0x7a1e78 | 2 | 2 |
| 218 | 0x7a1e7c | 0x7a1e88 | 1 | 2 |
| 219 | 0x7a1e94 | 0x7a1e98 | 1 | 1 |
| 220 | 0x7a1e8c | 0x7a1e90 | 1 | 1 |
| 221 | 0x7a1e9c | 0x7a1ec4 | 3 | 2 |
| 222 | 0x7a1ec4 | 0x7a1ec4 | 1 | 1 |
| 223 | 0x7a1ec4 | 0x7a1efc | 2 | 2 |
| 224 | 0x7a1f00 | 0x7a1f58 | 1 | 1 |
| 225 | 0x7a1f5c | 0x7a1f60 | 2 | 2 |
| 226 | 0x7a1f64 | 0x7a1f6c | 1 | 1 |
| 227 | 0x7a0a7c | 0x7a0aa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 191 | **Edges:** 298

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0a20\n0x7a0a7b"]
    BB1["Block 1\n0x7a0a7c\n0x7a0aab"]
    BB2["Block 2\n0x7a0aac\n0x7a0acb"]
    BB3["Block 3\n0x7a0acc\n0x7a0ae3"]
    BB4["Block 4\n0x7a0ae4\n0x7a0b13"]
    BB5["Block 5\n0x7a0b14\n0x7a0b1b"]
    BB6["Block 6\n0x7a0b1c\n0x7a0b33"]
    BB7["Block 7\n0x7a0b34\n0x7a0b3f"]
    BB8["Block 8\n0x7a0b40\n0x7a0b47"]
    BB9["Block 9\n0x7a0b48\n0x7a0beb"]
    BB10["Block 10\n0x7a0bec\n0x7a0c1f"]
    BB11["Block 11\n0x7a0c20\n0x7a0c37"]
    BB12["Block 12\n0x7a0c38\n0x7a0c43"]
    BB13["Block 13\n0x7a0c44\n0x7a0c4b"]
    BB14["Block 14\n0x7a0c4c\n0x7a0c5b"]
    BB15["Block 15\n0x7a0c5c\n0x7a0c5f"]
    BB16["Block 16\n0x7a0c60\n0x7a0c87"]
    BB17["Block 17\n0x7a0c88\n0x7a0d37"]
    BB18["Block 18\n0x7a0d38\n0x7a0d4b"]
    BB19["Block 19\n0x7a0d4c\n0x7a0d57"]
    BB20["Block 20\n0x7a0d58\n0x7a0d63"]
    BB21["Block 21\n0x7a0d64\n0x7a0d6b"]
    BB22["Block 22\n0x7a0d6c\n0x7a0d77"]
    BB23["Block 23\n0x7a0d78\n0x7a0d7f"]
    BB24["Block 24\n0x7a0d80\n0x7a0d8b"]
    BB25["Block 25\n0x7a0d8c\n0x7a0d97"]
    BB26["Block 26\n0x7a0d98\n0x7a0daf"]
    BB27["Block 27\n0x7a0db0\n0x7a0dcf"]
    BB28["Block 28\n0x7a0dd0\n0x7a0dfb"]
    BB29["Block 29\n0x7a0dfc\n0x7a0e03"]
    BB30["Block 30\n0x7a0e04\n0x7a0e17"]
    BB31["Block 31\n0x7a0e18\n0x7a0e2f"]
    BB32["Block 32\n0x7a0e30\n0x7a0e33"]
    BB33["Block 33\n0x7a0e34\n0x7a0e63"]
    BB34["Block 34\n0x7a0e64\n0x7a0e77"]
    BB35["Block 35\n0x7a0e78\n0x7a0e7b"]
    BB36["Block 36\n0x7a0e7c\n0x7a0e87"]
    BB37["Block 37\n0x7a0e88\n0x7a0e93"]
    BB38["Block 38\n0x7a0e94\n0x7a0e97"]
    BB39["Block 39\n0x7a0e98\n0x7a0eab"]
    BB40["Block 40\n0x7a0eac\n0x7a0ec7"]
    BB41["Block 41\n0x7a0ec8\n0x7a0ed7"]
    BB42["Block 42\n0x7a0ed8\n0x7a0eef"]
    BB43["Block 43\n0x7a0ef0\n0x7a0eff"]
    BB44["Block 44\n0x7a0f00\n0x7a0f03"]
    BB45["Block 45\n0x7a0f04\n0x7a0f13"]
    BB46["Block 46\n0x7a0f14\n0x7a0f1b"]
    BB47["Block 47\n0x7a0f1c\n0x7a0f37"]
    BB48["Block 48\n0x7a0f38\n0x7a0f4f"]
    BB49["Block 49\n0x7a0f50\n0x7a0f53"]
    BB50["Block 50\n0x7a0f54\n0x7a0f77"]
    BB51["Block 51\n0x7a0f78\n0x7a0f8f"]
    BB52["Block 52\n0x7a0f90\n0x7a0f93"]
    BB53["Block 53\n0x7a0f94\n0x7a0faf"]
    BB54["Block 54\n0x7a0fb0\n0x7a0fc7"]
    BB55["Block 55\n0x7a0fc8\n0x7a0fcb"]
    BB56["Block 56\n0x7a0fcc\n0x7a0fe3"]
    BB57["Block 57\n0x7a0fe4\n0x7a0fef"]
    BB58["Block 58\n0x7a0ff0\n0x7a0ffb"]
    BB59["Block 59\n0x7a0ffc\n0x7a1003"]
    BB60["Block 60\n0x7a1004\n0x7a1017"]
    BB61["Block 61\n0x7a1018\n0x7a101b"]
    BB62["Block 62\n0x7a101c\n0x7a1027"]
    BB63["Block 63\n0x7a1028\n0x7a102f"]
    BB64["Block 64\n0x7a1030\n0x7a1037"]
    BB65["Block 65\n0x7a1038\n0x7a1043"]
    BB66["Block 66\n0x7a1044\n0x7a1057"]
    BB67["Block 67\n0x7a1058\n0x7a105b"]
    BB68["Block 68\n0x7a105c\n0x7a1063"]
    BB69["Block 69\n0x7a1064\n0x7a106b"]
    BB70["Block 70\n0x7a106c\n0x7a106f"]
    BB71["Block 71\n0x7a1070\n0x7a1077"]
    BB72["Block 72\n0x7a1078\n0x7a108b"]
    BB73["Block 73\n0x7a108c\n0x7a10ab"]
    BB74["Block 74\n0x7a10ac\n0x7a10b7"]
    BB75["Block 75\n0x7a10b8\n0x7a10bf"]
    BB76["Block 76\n0x7a10c0\n0x7a10c7"]
    BB77["Block 77\n0x7a10c8\n0x7a10df"]
    BB78["Block 78\n0x7a10e0\n0x7a10eb"]
    BB79["Block 79\n0x7a10ec\n0x7a112f"]
    BB80["Block 80\n0x7a1130\n0x7a1143"]
    BB81["Block 81\n0x7a1144\n0x7a114f"]
    BB82["Block 82\n0x7a1150\n0x7a1153"]
    BB83["Block 83\n0x7a1154\n0x7a1157"]
    BB84["Block 84\n0x7a1158\n0x7a115f"]
    BB85["Block 85\n0x7a1160\n0x7a1163"]
    BB86["Block 86\n0x7a1164\n0x7a116b"]
    BB87["Block 87\n0x7a116c\n0x7a1177"]
    BB88["Block 88\n0x7a1178\n0x7a117f"]
    BB89["Block 89\n0x7a1180\n0x7a1183"]
    BB90["Block 90\n0x7a1184\n0x7a118f"]
    BB91["Block 91\n0x7a1190\n0x7a119f"]
    BB92["Block 92\n0x7a11a0\n0x7a11b3"]
    BB93["Block 93\n0x7a11b4\n0x7a11bb"]
    BB94["Block 94\n0x7a11bc\n0x7a11c7"]
    BB95["Block 95\n0x7a11c8\n0x7a11d3"]
    BB96["Block 96\n0x7a11d4\n0x7a11d7"]
    BB97["Block 97\n0x7a11d8\n0x7a11f3"]
    BB98["Block 98\n0x7a11f4\n0x7a121f"]
    BB99["Block 99\n0x7a1220\n0x7a1223"]
    BB100["Block 100\n0x7a1224\n0x7a1243"]
    BB101["Block 101\n0x7a1244\n0x7a124f"]
    BB102["Block 102\n0x7a1250\n0x7a128b"]
    BB103["Block 103\n0x7a128c\n0x7a1293"]
    BB104["Block 104\n0x7a1294\n0x7a129f"]
    BB105["Block 105\n0x7a12a0\n0x7a12bb"]
    BB106["Block 106\n0x7a12bc\n0x7a1327"]
    BB107["Block 107\n0x7a1328\n0x7a132f"]
    BB108["Block 108\n0x7a1330\n0x7a137b"]
    BB109["Block 109\n0x7a137c\n0x7a13a3"]
    BB110["Block 110\n0x7a13a4\n0x7a13b3"]
    BB111["Block 111\n0x7a13b4\n0x7a13bb"]
    BB112["Block 112\n0x7a13bc\n0x7a13db"]
    BB113["Block 113\n0x7a13dc\n0x7a13e3"]
    BB114["Block 114\n0x7a13e4\n0x7a13fb"]
    BB115["Block 115\n0x7a13fc\n0x7a140f"]
    BB116["Block 116\n0x7a1410\n0x7a1457"]
    BB117["Block 117\n0x7a1458\n0x7a1467"]
    BB118["Block 118\n0x7a1468\n0x7a15ab"]
    BB119["Block 119\n0x7a15ac\n0x7a15b7"]
    BB120["Block 120\n0x7a15b8\n0x7a15ff"]
    BB121["Block 121\n0x7a1600\n0x7a1607"]
    BB122["Block 122\n0x7a1608\n0x7a160b"]
    BB123["Block 123\n0x7a160c\n0x7a1617"]
    BB124["Block 124\n0x7a1618\n0x7a164b"]
    BB125["Block 125\n0x7a164c\n0x7a1653"]
    BB126["Block 126\n0x7a1654\n0x7a165f"]
    BB127["Block 127\n0x7a1660\n0x7a166b"]
    BB128["Block 128\n0x7a166c\n0x7a166f"]
    BB129["Block 129\n0x7a1670\n0x7a167b"]
    BB130["Block 130\n0x7a167c\n0x7a1683"]
    BB131["Block 131\n0x7a1684\n0x7a168f"]
    BB132["Block 132\n0x7a1690\n0x7a1697"]
    BB133["Block 133\n0x7a1698\n0x7a16c3"]
    BB134["Block 134\n0x7a16c4\n0x7a16df"]
    BB135["Block 135\n0x7a16e0\n0x7a16e7"]
    BB136["Block 136\n0x7a16e8\n0x7a16f3"]
    BB137["Block 137\n0x7a16f4\n0x7a16fb"]
    BB138["Block 138\n0x7a16fc\n0x7a16ff"]
    BB139["Block 139\n0x7a1700\n0x7a1707"]
    BB140["Block 140\n0x7a1708\n0x7a170f"]
    BB141["Block 141\n0x7a1710\n0x7a1713"]
    BB142["Block 142\n0x7a1714\n0x7a1753"]
    BB143["Block 143\n0x7a1754\n0x7a176f"]
    BB144["Block 144\n0x7a1770\n0x7a1777"]
    BB145["Block 145\n0x7a1778\n0x7a1787"]
    BB146["Block 146\n0x7a1788\n0x7a178f"]
    BB147["Block 147\n0x7a1790\n0x7a1883"]
    BB148["Block 148\n0x7a1884\n0x7a189b"]
    BB149["Block 149\n0x7a189c\n0x7a18a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB34
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB56
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB56
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB56
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB1
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB43
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB97
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB97
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB97
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB126
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB126
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB126
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB66
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB68
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB64
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB65
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB102
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB108
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB97
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB97
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB97
    BB50 -->|"UNCONDITIONAL JUMP"| BB101
    BB51 -->|"CONDITIONAL JUMP"| BB61
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB97
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB97
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB97
    BB56 -->|"CONDITIONAL JUMP"| BB16
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB16
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB1
    BB61 -->|"CONDITIONAL JUMP"| BB97
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB79
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB96
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB76
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB126
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB126
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB126
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB126
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB84
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB83
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB90
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB80
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB94
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB97
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB102
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB108
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB108
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB108
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB106
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB112
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB111
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB126
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB126
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB126
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB120
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB126
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB129
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB133
    BB131 -->|"CONDITIONAL JUMP"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB136
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB147
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB141
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB142
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"UNCONDITIONAL JUMP"| BB145
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB139
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB139
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    MORE["... 41 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a0a20 | 0x7a0a7b | 23 |
| 1 | 0x7a0a7c | 0x7a0aab | 12 |
| 2 | 0x7a0aac | 0x7a0acb | 8 |
| 3 | 0x7a0acc | 0x7a0ae3 | 6 |
| 4 | 0x7a0ae4 | 0x7a0b13 | 12 |
| 5 | 0x7a0b14 | 0x7a0b1b | 2 |
| 6 | 0x7a0b1c | 0x7a0b33 | 6 |
| 7 | 0x7a0b34 | 0x7a0b3f | 3 |
| 8 | 0x7a0b40 | 0x7a0b47 | 2 |
| 9 | 0x7a0b48 | 0x7a0beb | 41 |
| 10 | 0x7a0bec | 0x7a0c1f | 13 |
| 11 | 0x7a0c20 | 0x7a0c37 | 6 |
| 12 | 0x7a0c38 | 0x7a0c43 | 3 |
| 13 | 0x7a0c44 | 0x7a0c4b | 2 |
| 14 | 0x7a0c4c | 0x7a0c5b | 4 |
| 15 | 0x7a0c5c | 0x7a0c5f | 1 |
| 16 | 0x7a0c60 | 0x7a0c87 | 10 |
| 17 | 0x7a0c88 | 0x7a0d37 | 44 |
| 18 | 0x7a0d38 | 0x7a0d4b | 5 |
| 19 | 0x7a0d4c | 0x7a0d57 | 3 |
| 20 | 0x7a0d58 | 0x7a0d63 | 3 |
| 21 | 0x7a0d64 | 0x7a0d6b | 2 |
| 22 | 0x7a0d6c | 0x7a0d77 | 3 |
| 23 | 0x7a0d78 | 0x7a0d7f | 2 |
| 24 | 0x7a0d80 | 0x7a0d8b | 3 |
| 25 | 0x7a0d8c | 0x7a0d97 | 3 |
| 26 | 0x7a0d98 | 0x7a0daf | 6 |
| 27 | 0x7a0db0 | 0x7a0dcf | 8 |
| 28 | 0x7a0dd0 | 0x7a0dfb | 11 |
| 29 | 0x7a0dfc | 0x7a0e03 | 2 |
| 30 | 0x7a0e04 | 0x7a0e17 | 5 |
| 31 | 0x7a0e18 | 0x7a0e2f | 6 |
| 32 | 0x7a0e30 | 0x7a0e33 | 1 |
| 33 | 0x7a0e34 | 0x7a0e63 | 12 |
| 34 | 0x7a0e64 | 0x7a0e77 | 5 |
| 35 | 0x7a0e78 | 0x7a0e7b | 1 |
| 36 | 0x7a0e7c | 0x7a0e87 | 3 |
| 37 | 0x7a0e88 | 0x7a0e93 | 3 |
| 38 | 0x7a0e94 | 0x7a0e97 | 1 |
| 39 | 0x7a0e98 | 0x7a0eab | 5 |
| 40 | 0x7a0eac | 0x7a0ec7 | 7 |
| 41 | 0x7a0ec8 | 0x7a0ed7 | 4 |
| 42 | 0x7a0ed8 | 0x7a0eef | 6 |
| 43 | 0x7a0ef0 | 0x7a0eff | 4 |
| 44 | 0x7a0f00 | 0x7a0f03 | 1 |
| 45 | 0x7a0f04 | 0x7a0f13 | 4 |
| 46 | 0x7a0f14 | 0x7a0f1b | 2 |
| 47 | 0x7a0f1c | 0x7a0f37 | 7 |
| 48 | 0x7a0f38 | 0x7a0f4f | 6 |
| 49 | 0x7a0f50 | 0x7a0f53 | 1 |
| 50 | 0x7a0f54 | 0x7a0f77 | 9 |
| 51 | 0x7a0f78 | 0x7a0f8f | 6 |
| 52 | 0x7a0f90 | 0x7a0f93 | 1 |
| 53 | 0x7a0f94 | 0x7a0faf | 7 |
| 54 | 0x7a0fb0 | 0x7a0fc7 | 6 |
| 55 | 0x7a0fc8 | 0x7a0fcb | 1 |
| 56 | 0x7a0fcc | 0x7a0fe3 | 6 |
| 57 | 0x7a0fe4 | 0x7a0fef | 3 |
| 58 | 0x7a0ff0 | 0x7a0ffb | 3 |
| 59 | 0x7a0ffc | 0x7a1003 | 2 |
| 60 | 0x7a1004 | 0x7a1017 | 5 |
| 61 | 0x7a1018 | 0x7a101b | 1 |
| 62 | 0x7a101c | 0x7a1027 | 3 |
| 63 | 0x7a1028 | 0x7a102f | 2 |
| 64 | 0x7a1030 | 0x7a1037 | 2 |
| 65 | 0x7a1038 | 0x7a1043 | 3 |
| 66 | 0x7a1044 | 0x7a1057 | 5 |
| 67 | 0x7a1058 | 0x7a105b | 1 |
| 68 | 0x7a105c | 0x7a1063 | 2 |
| 69 | 0x7a1064 | 0x7a106b | 2 |
| 70 | 0x7a106c | 0x7a106f | 1 |
| 71 | 0x7a1070 | 0x7a1077 | 2 |
| 72 | 0x7a1078 | 0x7a108b | 5 |
| 73 | 0x7a108c | 0x7a10ab | 8 |
| 74 | 0x7a10ac | 0x7a10b7 | 3 |
| 75 | 0x7a10b8 | 0x7a10bf | 2 |
| 76 | 0x7a10c0 | 0x7a10c7 | 2 |
| 77 | 0x7a10c8 | 0x7a10df | 6 |
| 78 | 0x7a10e0 | 0x7a10eb | 3 |
| 79 | 0x7a10ec | 0x7a112f | 17 |
| 80 | 0x7a1130 | 0x7a1143 | 5 |
| 81 | 0x7a1144 | 0x7a114f | 3 |
| 82 | 0x7a1150 | 0x7a1153 | 1 |
| 83 | 0x7a1154 | 0x7a1157 | 1 |
| 84 | 0x7a1158 | 0x7a115f | 2 |
| 85 | 0x7a1160 | 0x7a1163 | 1 |
| 86 | 0x7a1164 | 0x7a116b | 2 |
| 87 | 0x7a116c | 0x7a1177 | 3 |
| 88 | 0x7a1178 | 0x7a117f | 2 |
| 89 | 0x7a1180 | 0x7a1183 | 1 |
| 90 | 0x7a1184 | 0x7a118f | 3 |
| 91 | 0x7a1190 | 0x7a119f | 4 |
| 92 | 0x7a11a0 | 0x7a11b3 | 5 |
| 93 | 0x7a11b4 | 0x7a11bb | 2 |
| 94 | 0x7a11bc | 0x7a11c7 | 3 |
| 95 | 0x7a11c8 | 0x7a11d3 | 3 |
| 96 | 0x7a11d4 | 0x7a11d7 | 1 |
| 97 | 0x7a11d8 | 0x7a11f3 | 7 |
| 98 | 0x7a11f4 | 0x7a121f | 11 |
| 99 | 0x7a1220 | 0x7a1223 | 1 |
| 100 | 0x7a1224 | 0x7a1243 | 8 |
| 101 | 0x7a1244 | 0x7a124f | 3 |
| 102 | 0x7a1250 | 0x7a128b | 15 |
| 103 | 0x7a128c | 0x7a1293 | 2 |
| 104 | 0x7a1294 | 0x7a129f | 3 |
| 105 | 0x7a12a0 | 0x7a12bb | 7 |
| 106 | 0x7a12bc | 0x7a1327 | 27 |
| 107 | 0x7a1328 | 0x7a132f | 2 |
| 108 | 0x7a1330 | 0x7a137b | 19 |
| 109 | 0x7a137c | 0x7a13a3 | 10 |
| 110 | 0x7a13a4 | 0x7a13b3 | 4 |
| 111 | 0x7a13b4 | 0x7a13bb | 2 |
| 112 | 0x7a13bc | 0x7a13db | 8 |
| 113 | 0x7a13dc | 0x7a13e3 | 2 |
| 114 | 0x7a13e4 | 0x7a13fb | 6 |
| 115 | 0x7a13fc | 0x7a140f | 5 |
| 116 | 0x7a1410 | 0x7a1457 | 18 |
| 117 | 0x7a1458 | 0x7a1467 | 4 |
| 118 | 0x7a1468 | 0x7a15ab | 81 |
| 119 | 0x7a15ac | 0x7a15b7 | 3 |
| 120 | 0x7a15b8 | 0x7a15ff | 18 |
| 121 | 0x7a1600 | 0x7a1607 | 2 |
| 122 | 0x7a1608 | 0x7a160b | 1 |
| 123 | 0x7a160c | 0x7a1617 | 3 |
| 124 | 0x7a1618 | 0x7a164b | 13 |
| 125 | 0x7a164c | 0x7a1653 | 2 |
| 126 | 0x7a1654 | 0x7a165f | 3 |
| 127 | 0x7a1660 | 0x7a166b | 3 |
| 128 | 0x7a166c | 0x7a166f | 1 |
| 129 | 0x7a1670 | 0x7a167b | 3 |
| 130 | 0x7a167c | 0x7a1683 | 2 |
| 131 | 0x7a1684 | 0x7a168f | 3 |
| 132 | 0x7a1690 | 0x7a1697 | 2 |
| 133 | 0x7a1698 | 0x7a16c3 | 11 |
| 134 | 0x7a16c4 | 0x7a16df | 7 |
| 135 | 0x7a16e0 | 0x7a16e7 | 2 |
| 136 | 0x7a16e8 | 0x7a16f3 | 3 |
| 137 | 0x7a16f4 | 0x7a16fb | 2 |
| 138 | 0x7a16fc | 0x7a16ff | 1 |
| 139 | 0x7a1700 | 0x7a1707 | 2 |
| 140 | 0x7a1708 | 0x7a170f | 2 |
| 141 | 0x7a1710 | 0x7a1713 | 1 |
| 142 | 0x7a1714 | 0x7a1753 | 16 |
| 143 | 0x7a1754 | 0x7a176f | 7 |
| 144 | 0x7a1770 | 0x7a1777 | 2 |
| 145 | 0x7a1778 | 0x7a1787 | 4 |
| 146 | 0x7a1788 | 0x7a178f | 2 |
| 147 | 0x7a1790 | 0x7a1883 | 61 |
| 148 | 0x7a1884 | 0x7a189b | 6 |
| 149 | 0x7a189c | 0x7a18a3 | 2 |
| 150 | 0x7a18a4 | 0x7a18b7 | 5 |
| 151 | 0x7a18b8 | 0x7a18bf | 2 |
| 152 | 0x7a18c0 | 0x7a18c3 | 1 |
| 153 | 0x7a18c4 | 0x7a18f3 | 12 |
| 154 | 0x7a18f4 | 0x7a1907 | 5 |
| 155 | 0x7a1908 | 0x7a190f | 2 |
| 156 | 0x7a1910 | 0x7a191b | 3 |
| 157 | 0x7a191c | 0x7a1923 | 2 |
| 158 | 0x7a1924 | 0x7a193f | 7 |
| 159 | 0x7a1940 | 0x7a1a6f | 76 |
| 160 | 0x7a1a70 | 0x7a1a8b | 7 |
| 161 | 0x7a1a8c | 0x7a1b43 | 46 |
| 162 | 0x7a1b44 | 0x7a1b53 | 4 |
| 163 | 0x7a1b54 | 0x7a1bd7 | 33 |
| 164 | 0x7a1bd8 | 0x7a1bef | 6 |
| 165 | 0x7a1bf0 | 0x7a1bf3 | 1 |
| 166 | 0x7a1bf4 | 0x7a1c3b | 18 |
| 167 | 0x7a1c3c | 0x7a1c4b | 4 |
| 168 | 0x7a1c4c | 0x7a1cc3 | 30 |
| 169 | 0x7a1cc4 | 0x7a1cdb | 6 |
| 170 | 0x7a1cdc | 0x7a1cdf | 1 |
| 171 | 0x7a1ce0 | 0x7a1ce3 | 1 |
| 172 | 0x7a1ce4 | 0x7a1d67 | 33 |
| 173 | 0x7a1d68 | 0x7a1d77 | 4 |
| 174 | 0x7a1d78 | 0x7a1d7b | 1 |
| 175 | 0x7a1d7c | 0x7a1d93 | 6 |
| 176 | 0x7a1d94 | 0x7a1d9f | 3 |
| 177 | 0x7a1da0 | 0x7a1daf | 4 |
| 178 | 0x7a1db0 | 0x7a1db7 | 2 |
| 179 | 0x7a1db8 | 0x7a1dbb | 1 |
| 180 | 0x7a1dbc | 0x7a1dcf | 5 |
| 181 | 0x7a1dd0 | 0x7a1e1f | 20 |
| 182 | 0x7a1e20 | 0x7a1e23 | 1 |
| 183 | 0x7a1e24 | 0x7a1e7b | 22 |
| 184 | 0x7a1e7c | 0x7a1e8b | 4 |
| 185 | 0x7a1e8c | 0x7a1e93 | 2 |
| 186 | 0x7a1e94 | 0x7a1e9b | 2 |
| 187 | 0x7a1e9c | 0x7a1eff | 25 |
| 188 | 0x7a1f00 | 0x7a1f5b | 23 |
| 189 | 0x7a1f5c | 0x7a1f63 | 2 |
| 190 | 0x7a1f64 | 0x7a1f6f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 8 | 21 |
| 7 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 46 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 55 | 56 |
| 39 | 57 |
| 39 | 58 |
| 37 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 36 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 35 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 35 | 71 |
| 71 | 72 |
| 71 | 73 |
| 32 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 78 |
| 74 | 79 |
| 74 | 80 |
| 81 | 82 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 85 | 88 |
| 90 | 91 |
| 90 | 92 |
| 94 | 95 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 98 | 100 |
| 97 | 101 |
| 96 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 105 | 106 |
| 109 | 110 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 120 | 121 |
| 24 | 122 |
| 122 | 123 |
| 122 | 124 |
| 122 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 130 | 132 |
| 130 | 133 |
| 128 | 134 |
| 134 | 135 |
| 134 | 136 |
| 128 | 137 |
| 137 | 138 |
| 128 | 139 |
| 139 | 140 |
| 139 | 141 |
| 139 | 142 |
| 128 | 143 |
| 143 | 144 |
| 144 | 145 |
| 146 | 147 |
| 147 | 148 |
| 146 | 149 |
| 149 | 150 |
| 150 | 151 |
| 149 | 152 |
| 152 | 153 |
| 152 | 154 |
| 152 | 155 |
| 155 | 156 |
| 157 | 158 |
| 157 | 159 |
| 162 | 163 |
| 162 | 164 |
| 162 | 165 |
| 165 | 166 |
| 167 | 168 |
| 167 | 169 |
| 169 | 170 |
| 169 | 171 |
| 171 | 172 |
| 171 | 173 |
| 171 | 174 |
| 174 | 175 |
| 178 | 179 |
| 178 | 180 |
| 178 | 181 |
| 181 | 182 |
| 182 | 183 |
| 184 | 185 |
| 184 | 186 |
| 186 | 187 |
| 186 | 188 |
| 188 | 189 |
| 189 | 190 |
| 189 | 191 |
| 188 | 192 |
| 188 | 193 |
| 193 | 194 |
| 194 | 195 |
| 194 | 196 |
| 193 | 197 |
| 193 | 198 |
| 200 | 201 |
| 200 | 202 |
| 200 | 203 |
| 203 | 204 |
| 204 | 205 |
| 203 | 206 |
| 203 | 207 |
| 203 | 208 |
| 208 | 209 |
| 208 | 210 |
| 210 | 211 |
| 214 | 215 |
| 214 | 216 |
| 217 | 218 |
| 218 | 219 |
| 218 | 220 |
| 217 | 221 |
| 223 | 224 |
| 223 | 225 |
| 225 | 226 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d310, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10003160, 8) |
| global_write | addr: (unique, 0x100038d3, 8) |
| global_write | addr: (unique, 0x100038f3, 8) |
| global_write | addr: (unique, 0x10003168, 8) |
| global_write | addr: (unique, 0x10003913, 8) |
| global_write | addr: (unique, 0x10003933, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e360, 8) |
| call_arg | callee: (ram, 0x322380, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10003180, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10003188, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x328750, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    Service_callee["Service"]
    ProcessControl -->|"call"| Service_callee
    atan2f_callee["atan2f"]
    ProcessControl -->|"call"| atan2f_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessControl -->|"call"| ProcessBuoyancy_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessControl -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessControl -->|"call"| ApplyTurnForce_callee
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    IsPlayer_callee["IsPlayer"]
    ProcessControl -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessControl -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControl -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessControl -->|"call"| GetBrake_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    GetBrake_callee["GetBrake"]
    ProcessControl -->|"call"| GetBrake_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControl -->|"call"| GetAccelerate_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControl -->|"call"| GetAccelerate_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    MapCouldMoveInThisArea_callee["MapCouldMoveInThisArea"]
    ProcessControl -->|"call"| MapCouldMoveInThisArea_callee
    SkipPhysics_callee["SkipPhysics"]
    ProcessControl -->|"call"| SkipPhysics_callee
    RemoveRandomPassenger_callee["RemoveRandomPassenger"]
    ProcessControl -->|"call"| RemoveRandomPassenger_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    AddNearbyPedAsRandomPassenger_callee["AddNearbyPedAsRandomPassenger"]
    ProcessControl -->|"call"| AddNearbyPedAsRandomPassenger_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    CalcDistanceToForbiddenTrainCrossing_callee["CalcDistanceToForbiddenTrainCrossing"]
    ProcessControl -->|"call"| CalcDistanceToForbiddenTrainCrossing_callee
    sinf_callee["sinf"]
    ProcessControl -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessControl -->|"call"| cosf_callee
    CalcDistanceToForbiddenTrainCrossing_callee["CalcDistanceToForbiddenTrainCrossing"]
    ProcessControl -->|"call"| CalcDistanceToForbiddenTrainCrossing_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    ProcessControl -->|"call"| StartShake_callee
    CamShake_callee["CamShake"]
    ProcessControl -->|"call"| CamShake_callee
    Normalise_callee["Normalise"]
    ProcessControl -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ProcessControl -->|"call"| Normalise_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessControl -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessControl -->|"call"| AddAudioEvent_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    Normalise_callee["Normalise"]
    ProcessControl -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessControl -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessControl -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessControl -->|"call"| CrossProduct_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessControl -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessControl -->|"call"| ProcessVerticalLine_callee
    atan2f_callee["atan2f"]
    ProcessControl -->|"call"| atan2f_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    ApplyMoveSpeed_callee["ApplyMoveSpeed"]
    ProcessControl -->|"call"| ApplyMoveSpeed_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessControl -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessControl -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessControl -->|"call"| UpdateRwFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEVehicleAudioEntity` | `0x31d310` | `0x7a0a68` | No | Yes | Service |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7a0ad4` | No | Yes | atan2f |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x7a0c64` | No | Yes | ProcessControl |
| `ProcessBuoyancy` | `cBuoyancy` | `0x322380` | `0x7a0c80` | No | Yes | ProcessBuoyancy |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7a0cd8` | No | Yes | powf |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a0d18` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a0d30` | No | Yes | ApplyTurnForce |
| `GetPad` | `CPad` | `0x32fa20` | `0x7a0d3c` | No | Yes | GetPad |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a0d50` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7a0d5c` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7a0db8` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x7a0dc4` | No | Yes | GetBrake |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7a0e4c` | No | Yes | powf |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a0e9c` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a0eac` | No | Yes | rand |
| `GetBrake` | `CPad` | `0x31a550` | `0x7a0ecc` | No | Yes | GetBrake |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7a0ee8` | No | Yes | GetAccelerate |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7a0f68` | No | Yes | GetAccelerate |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a0f88` | No | No |  |
| `MapCouldMoveInThisArea` | `CCarCtrl` | `0x3318f0` | `0x7a0fe8` | No | Yes | MapCouldMoveInThisArea |
| `SkipPhysics` | `CPhysical` | `0x327480` | `0x7a1010` | No | Yes | SkipPhysics |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` | `0x7a1048` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a107c` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7a108c` | No | Yes | rand |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` | `0x7a10cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1170` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1180` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a11d4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1208` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1238` | No | No |  |
| `CalcDistanceToForbiddenTrainCrossing` | `CGameLogic` | `0x3239e0` | `0x7a1278` | No | Yes | CalcDistanceToForbiddenTrainCrossing |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7a12a8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7a12b4` | No | Yes | cosf |
| `CalcDistanceToForbiddenTrainCrossing` | `CGameLogic` | `0x3239e0` | `0x7a131c` | No | Yes | CalcDistanceToForbiddenTrainCrossing |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7a13c8` | No | Yes | powf |
| `GetPad` | `CPad` | `0x32fa20` | `0x7a1414` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x7a1424` | No | Yes | StartShake |
| `CamShake` | `CCamera` | `0x324410` | `0x7a1450` | No | Yes | CamShake |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7a1570` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7a1578` | No | Yes | Normalise |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7a15f8` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a1640` | Yes | No |  |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x7a1650` | No | Yes | ProcessControl |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a16d4` | No | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x7a172c` | No | Yes | AddAudioEvent |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a1764` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a17cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a1890` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a18ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a18fc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a195c` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7a1a64` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7a1aa0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7a1ab0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7a1abc` | No | Yes | CrossProduct |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7a1bd0` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7a1cbc` | No | Yes | ProcessVerticalLine |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7a1d70` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1df0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1df4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1df8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a1e0c` | No | No |  |
| `ApplyMoveSpeed` | `CPhysical` | `0x324d00` | `0x7a1e4c` | No | Yes | ApplyMoveSpeed |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x7a1e70` | No | Yes | ProcessControl |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7a1e8c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7a1e98` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x7a1ea0` | No | Yes | UpdateRwFrame |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` | `0x7a1ea8` | No | Yes | RemoveAndAdd |
| `MarkSurroundingEntitiesForCollisionWithTrain` | `—` | `0x7a26dc` | `0x7a1f58` | No | No |  |
| `ScanForPedDanger` | `CCarCtrl` | `0x329030` | `0x7a1f68` | No | Yes | ScanForPedDanger |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8855e0` | — | — | INDIRECTION | No | Yes |
| `0x905fc8` | — | — | DATA | No | Yes |
| `0x93d0b0` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
