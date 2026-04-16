_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005f3dd0`

> **Function:** `FUN_005f3dd0` | **Entry:** `0x5f3dd0` | **Total ops:** 4632

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `0x5f1fa0` | — | [method.md](../thunk_FUN_00403aa0_0x5f1fa0/method.md) | No |
| `FUN_005f1670` | `0x5f1670` | — | [method.md](../FUN_005f1670_0x5f1670/method.md) | No |
| `FUN_005f1750` | `0x5f1750` | — | [method.md](../FUN_005f1750_0x5f1750/method.md) | No |
| `FUN_005f1450` | `0x5f1450` | — | [method.md](../FUN_005f1450_0x5f1450/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005f3c20` | `0x5f3c20` | — | [method.md](../FUN_005f3c20_0x5f3c20/method.md) | No |
| `FUN_0040ff20` | `0x40ff20` | — | [method.md](../FUN_0040ff20_0x40ff20/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| float[4] | float[4 | — |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3de0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5f3de0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5f3de0` | **COPY** | `(unique, 0x1000232c, 4)` | `(unique, 0x10002474, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f3de0` | **CAST** | `(unique, 0x10002474, 4)` | `(ram, 0x8d22b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5f3df4` | **COPY** | `(ram, 0x8d22b0, 4)` | `(const, 0x3e333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5f3dfe` | **INT_ADD** | `(unique, 0x1000247c, 4)` | `(unique, 0x10002478, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5f3dfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5f3dfe` | **CAST** | `(unique, 0x10002478, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x5f3dfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000247c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5f3e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5f3e03` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x1000232c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5f3e07` | **CBRANCH** | `` | `(ram, 0x5f3e0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5f3e09` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5f3e0c` | **BRANCH** | `` | `(ram, 0x5f3e11, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x5f3e0e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10002480, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x5f3e0e` | **CAST** | `(unique, 0x10002480, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5f3e11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5f3e18` | **INT_ADD** | `(unique, 0x10002484, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x5f3e18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5f3e18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f3e1b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x5f3e28` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0xa900, 4), (stack, 0xc, 4),...` | Direct function call |
| 22 | `0x5f3e28` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5f3e28` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5f3e28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x5f3e2d` | **INT_ADD** | `(unique, 0x1000248c, 4)` | `(unique, 0x10002488, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x5f3e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5f3e2d` | **CAST** | `(unique, 0x10002488, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 81 | `0x5f3e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000248c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5f3e33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5f3e35` | **CBRANCH** | `` | `(ram, 0x5f3e3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5f3e37` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5f3e3a` | **BRANCH** | `` | `(ram, 0x5f3e3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x5f3e3c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10002490, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x5f3e3c` | **CAST** | `(unique, 0x10002490, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5f3e3f` | **INT_ADD** | `(unique, 0x10002494, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x5f3e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5f3e3f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5f3e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5f3e42` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5f3e52` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 94 | `0x5f3e52` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x100023a8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5f3e52` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5f3e52` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5f3e52` | **COPY** | `(unique, 0x100023a8, 4)` | `(unique, 0x10002498, 4)` | Direct copy/assignment of a value |
| 152 | `0x5f3e52` | **CAST** | `(unique, 0x10002498, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5f3e57` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x5f3e5f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x5f3e67` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x5f3e70` | **CALL** | `` | `(ram, 0x5f1670, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 157 | `0x5f3e70` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5f3e70` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5f3e70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x5f3e8d` | **COPY** | `(ram, 0x8d22b0, 4)` | `(stack, 0xfffffffffffffe74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x5f3e93` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5f3e95` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x5f3ea0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5f3ea0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5f3ea0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5f3ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5f3ea3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5f3ea3` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 223 | `0x5f3ea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x5f3ea6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x5f3ea8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x5f3ea8` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 227 | `0x5f3ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x5f3eab` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x1000011f, 4), (unique, 0x100000eb, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x5f3ead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x5f3eb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x5f3eb0` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 232 | `0x5f3eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x5f3eb3` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000113, 4), (unique, 0x100000f3, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x5f3eb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 235 | `0x5f3eb5` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x100000ff, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 236 | `0x5f3eb5` | **PTRSUB** | `(unique, 0x10001d50, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x5f3eb5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001d50, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x5f3ec4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 239 | `0x5f3ec7` | **CBRANCH** | `` | `(ram, 0x5f3ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5f3ec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x5f3ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x5f3ecc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x5f3ecc` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 244 | `0x5f3ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x5f3ecf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x5f3ecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x5f3ed2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 248 | `0x5f3ed2` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x5f3ed4` | **FLOAT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000013b, 4)` | Floating-point addition |
| | | | | | |
| 250 | `0x5f3ed6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x5f3ed8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x5f3ed8` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 253 | `0x5f3ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x5f3edb` | **FLOAT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000143, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x5f3edd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 256 | `0x5f3edd` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x1000014f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 257 | `0x5f3edd` | **PTRSUB** | `(unique, 0x10001d70, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x5f3edd` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001d70, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x5f3eec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000157, 4)` | Floating-point less-than |
| | | | | | |
| 260 | `0x5f3eef` | **CBRANCH** | `` | `(ram, 0x5f5a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x5f3ef5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 262 | `0x5f3ef6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x5f3efc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 264 | `0x5f3efc` | **CBRANCH** | `` | `(ram, 0x5f3ea0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x5f3efe` | **INT_ADD** | `(unique, 0x100024a0, 4)` | `(unique, 0x1000249c, 4), (const, 0x14, 4)` | Integer addition |
| 266 | `0x5f3efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x5f3efe` | **CAST** | `(unique, 0x1000249c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 268 | `0x5f3efe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5f3f01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x5f3f03` | **CBRANCH** | `` | `(ram, 0x5f3f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x5f3f05` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 272 | `0x5f3f08` | **BRANCH** | `` | `(ram, 0x5f3f0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x5f3f0a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100024a4, 4), (const, 0x4, 4)` | Integer addition |
| 274 | `0x5f3f0a` | **CAST** | `(unique, 0x100024a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x5f3f0d` | **INT_ADD** | `(unique, 0x100024a8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 276 | `0x5f3f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x5f3f0d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5f3f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5f3f10` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x5f3f20` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 281 | `0x5f3f20` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5f3f20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5f3f20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x5f3f37` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 339 | `0x5f3f3e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x5f3f46` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x5f3f51` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x5f3f56` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xffffffffffffff0...` | Floating-point addition |
| | | | | | |
| 343 | `0x5f3f5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x5f3f66` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001c3, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point addition |
| | | | | | |
| 345 | `0x5f3f6d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x5f3f77` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001a7, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point addition |
| | | | | | |
| 347 | `0x5f3f82` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001d7, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x5f3f8d` | **FLOAT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001b3, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x5f3f96` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001e7, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x5f3fa0` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000020f, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x5f3faa` | **CALL** | `` | `(ram, 0x5f1750, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 352 | `0x5f3faa` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x100001f3, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x1000021f, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5f3faa` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5f3faa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x5f3faf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x5f3fb7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x5f3fc0` | **CALL** | `(unique, 0x100024ac, 4)` | `(ram, 0x5f1450, 8), (stack, 0x8, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 415 | `0x5f3fc0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5f3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5f3fc0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100024ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x5f3fc5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x5f3fcd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x5f3fdd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f1450, 8), (stack, 0x10, 4), (unique, 0x7f00, 4)...` | Direct function call |
| 479 | `0x5f3fdd` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(register, 0x0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5f3fdd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x5f3fec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x100024b0, 4)` | Integer equality comparison (==) |
| 540 | `0x5f3fec` | **CAST** | `(unique, 0x100024b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x5f3fee` | **CBRANCH** | `` | `(ram, 0x5f5a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x5f3ff4` | **INT_ADD** | `(unique, 0x100024b8, 4)` | `(unique, 0x100024b4, 4), (const, 0x14, 4)` | Integer addition |
| 543 | `0x5f3ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x5f3ff4` | **CAST** | `(unique, 0x100024b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 545 | `0x5f3ff4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x5f3ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x5f3ff9` | **CBRANCH** | `` | `(ram, 0x5f4000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x5f3ffb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 549 | `0x5f3ffe` | **BRANCH** | `` | `(ram, 0x5f4003, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x5f4000` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100024bc, 4), (const, 0x4, 4)` | Integer addition |
| 551 | `0x5f4000` | **CAST** | `(unique, 0x100024bc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x5f4003` | **INT_ADD** | `(unique, 0x100024c0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 553 | `0x5f4003` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x5f4003` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5f4003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x5f4006` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x5f4013` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0xa900, 4), (stack, 0xc, 4),...` | Direct function call |
| 558 | `0x5f4013` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5f4013` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5f4013` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x5f4018` | **INT_ADD** | `(unique, 0x100024c8, 4)` | `(unique, 0x100024c4, 4), (const, 0x14, 4)` | Integer addition |
| 619 | `0x5f4018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x5f4018` | **CAST** | `(unique, 0x100024c4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 621 | `0x5f4018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x5f401e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x5f4020` | **CBRANCH** | `` | `(ram, 0x5f4027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x5f4022` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 625 | `0x5f4025` | **BRANCH** | `` | `(ram, 0x5f402a, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x5f4027` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100024cc, 4), (const, 0x4, 4)` | Integer addition |
| 627 | `0x5f4027` | **CAST** | `(unique, 0x100024cc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x5f402a` | **INT_ADD** | `(unique, 0x100024d0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 629 | `0x5f402a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x5f402a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5f402a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x5f4034` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 633 | `0x5f4044` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 634 | `0x5f4044` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x100023ac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5f4044` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5f4044` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5f4044` | **COPY** | `(unique, 0x100023ac, 4)` | `(unique, 0x100024d4, 4)` | Direct copy/assignment of a value |
| 695 | `0x5f4044` | **CAST** | `(unique, 0x100024d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x5f4049` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 697 | `0x5f4051` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 698 | `0x5f4059` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 699 | `0x5f4062` | **CALL** | `` | `(ram, 0x5f1670, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 700 | `0x5f4062` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5f4062` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5f4062` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x5f4069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 761 | `0x5f406b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x5f406b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x5f406e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x5f406e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x5f4080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 766 | `0x5f4090` | **FLOAT_SUB** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 767 | `0x5f4098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x5f4098` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x5f409b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x5f409b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x5f40b7` | **FLOAT_SUB** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 772 | `0x5f40c2` | **COPY** | `(unique, 0x10001cd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x5f40cc` | **FLOAT_SUB** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 774 | `0x5f40d4` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 775 | `0x5f40d4` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x1000028f, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x1000029b, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x100002ab, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x17200, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5f40d4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5f40d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)