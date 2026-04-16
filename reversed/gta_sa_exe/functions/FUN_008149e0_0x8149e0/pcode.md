_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_008149e0`

> **Function:** `FUN_008149e0` | **Entry:** `0x8149e0` | **Total ops:** 4570

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fa4f0` | `0x7fa4f0` | — | [method.md](../FUN_007fa4f0_0x7fa4f0/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_007edd60` | `0x7edd60` | — | [method.md](../FUN_007edd60_0x7edd60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007eddc0` | `0x7eddc0` | — | [method.md](../FUN_007eddc0_0x7eddc0/method.md) | No |
| `FUN_007551f0` | `0x7551f0` | — | [method.md](../FUN_007551f0_0x7551f0/method.md) | No |
| `FUN_007555e0` | `0x7555e0` | — | [method.md](../FUN_007555e0_0x7555e0/method.md) | No |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| bool | bool | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| ushort | ushort | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | `DAT_00c97b24` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97b24/code.c) | [references.md](../../data/globals/DAT_00c97b24/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8149f4` | **INT_ADD** | `(unique, 0x10000fef, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x8149f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x8149f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8149f7` | **INT_ADD** | `(unique, 0x10000ff3, 4)` | `(ram, 0xc9ab74, 4), (unique, 0x17200, 4)` | Integer addition |
| 4 | `0x8149f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x8149f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ff3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x8149fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x8149fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x8149fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x8149fd` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000ff7, 4), (unique, 0x10000ffb, 4)` | Floating-point multiplication |
| 10 | `0x8149fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x8149fd` | **CAST** | `(unique, 0x10000ff7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 12 | `0x8149fd` | **CAST** | `(unique, 0x10000ffb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x814a00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x814a02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x814a08` | **CBRANCH** | `` | `(ram, 0x814a14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x814a0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97b24, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x814a11` | **INT_ADD** | `(unique, 0x10000fff, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x814a11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x814a11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x814a14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x814a16` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x814a24` | **CALL** | `` | `(ram, 0x7fa4f0, 8), (const, 0x100, 4), (unique, 0x7f00, 4)` | Direct function call |
| 23 | `0x814a24` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x814a24` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x100000c0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x814a24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x814a24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x814a24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x814a29` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x814a30` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x814a39` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7f00, 4), (unique, 0x7f00, 4)` | Direct function call |
| 75 | `0x814a39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x814a39` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x814a39` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x814a39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x814a39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x814a3e` | **INT_ADD** | `(unique, 0x10001003, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 125 | `0x814a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x814a3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001003, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x814a44` | **INT_ADD** | `(unique, 0x10001007, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 128 | `0x814a44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x814a4d` | **INT_NOTEQUAL** | `(unique, 0x10000afc, 1)` | `(unique, 0x10000af8, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x814a4f` | **CBRANCH** | `` | `(ram, 0x814a66, 1), (unique, 0x10000afc, 1)` | Conditional branch based on boolean condition |
| 131 | `0x814a4f` | **MULTIEQUAL** | `(unique, 0x10000af8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x814a51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000100b, 4)` | Load value from memory address |
| 133 | `0x814a51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000af8, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 134 | `0x814a51` | **CAST** | `(unique, 0x1000100b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x814a57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x814a5a` | **CBRANCH** | `` | `(ram, 0x814b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x814a60` | **LOAD** | `(unique, 0x10001027, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af8, 4)` | Load value from memory address |
| 138 | `0x814a60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x814a67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (register, 0x18, 4)` | Direct function call |
| 140 | `0x814a67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x814a67` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x814a67` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x814a67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x814a67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x814a6c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x814a73` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 191 | `0x814a78` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x814a80` | **CALL** | `` | `(ram, 0x7edd60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 193 | `0x814a80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x814a80` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x814a80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x814a80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x814a80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x814a85` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x814a85` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x814a85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x814a8f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x814a93` | **INT_ADD** | `(unique, 0x1000102b, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 293 | `0x814a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x814a93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000102b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x814a97` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x814a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x814aa2` | **INT_ADD** | `(unique, 0x1000102f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 298 | `0x814aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x814aa2` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x7f...` | Indirect (virtual/computed) function call |
| 300 | `0x814aa2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x814aa2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x814aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x814aa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x814aa2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x814aa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000102f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x814aac` | **COPY** | `(stack, 0xfffffffffffffe04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x814ab0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001033, 4), (const, 0x1, 4)` | Integer addition |
| 352 | `0x814ab0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x814ab0` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x814ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x814ab0` | **CAST** | `(unique, 0x10001033, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x814ab3` | **PTRSUB** | `(unique, 0x10000b33, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x814ab3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b33, 4), (unique, 0x10001037, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 405 | `0x814ab3` | **CAST** | `(unique, 0x10001037, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x814aba` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 407 | `0x814abd` | **INT_ADD** | `(unique, 0x1000103b, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 408 | `0x814abd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000103b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x814abf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x814abf` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x814abf` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x814abf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x814abf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x814abf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x814abf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x814ac5` | **LOAD** | `(unique, 0x1000103f, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 417 | `0x814ac5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000103f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x814ac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x814ac9` | **CBRANCH** | `` | `(ram, 0x814b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x814acb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001043, 4)` | Load value from memory address |
| 421 | `0x814acb` | **INT_AND** | `(unique, 0xae200, 2)` | `(unique, 0x17100, 2), (const, 0xff6, 2)` | Bitwise AND |
| 422 | `0x814acb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 423 | `0x814acb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x814acb` | **CAST** | `(unique, 0x10001043, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x814acf` | **CBRANCH** | `` | `(ram, 0x814b03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x814ad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x814ad1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x814ae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 429 | `0x814ae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x814ae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x814ae6` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x10001047, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 432 | `0x814ae6` | **CAST** | `(unique, 0x10001047, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x814af1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x814af1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x814af4` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x1000104b, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 436 | `0x814af4` | **CAST** | `(unique, 0x1000104b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x814af7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x814af7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 439 | `0x814af7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x814afc` | **INT_ADD** | `(unique, 0x1000104f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 441 | `0x814afc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x814afc` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 443 | `0x814afc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x814afc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x814afc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x814afc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x814afc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x814afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000104f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x814b03` | **INT_ADD** | `(unique, 0x10001057, 4)` | `(unique, 0x10001053, 4), (const, 0x1, 4)` | Integer addition |
| 494 | `0x814b03` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x814b03` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x814b03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x814b03` | **COPY** | `(unique, 0x10000f33, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 544 | `0x814b03` | **CAST** | `(unique, 0x10001053, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 545 | `0x814b03` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x814b0b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000105b, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 547 | `0x814b0b` | **CBRANCH** | `` | `(ram, 0x814ab0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 548 | `0x814b0b` | **CAST** | `(unique, 0x1000105b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x814b0d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x814b0f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 551 | `0x814b0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 552 | `0x814b0f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x814b0f` | **INT_ADD** | `(unique, 0x10000b53, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 554 | `0x814b0f` | **PTRSUB** | `(unique, 0x10000b57, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x814b0f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b57, 4), (unique, 0x10000b53, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x814b16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x814b18` | **CBRANCH** | `` | `(ram, 0x814b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x814b1a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 559 | `0x814b1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 560 | `0x814b1a` | **INT_ADD** | `(unique, 0x10000b63, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 561 | `0x814b1a` | **PTRSUB** | `(unique, 0x10000b67, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 562 | `0x814b1a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b67, 4), (unique, 0x10000b63, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x814b21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x814b23` | **CBRANCH** | `` | `(ram, 0x814b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x814b25` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 566 | `0x814b26` | **BRANCH** | `` | `(ram, 0x814b0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 567 | `0x814b28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000af8, 4), (unique, 0x1000100f, 4)` | Integer inequality comparison (!=) |
| 568 | `0x814b28` | **PTRSUB** | `(unique, 0x10000aff, 4)` | `(const, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 569 | `0x814b28` | **CAST** | `(unique, 0x1000100f, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x814b2a` | **CBRANCH** | `` | `(ram, 0x814a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x814b30` | **INT_ADD** | `(unique, 0x10001017, 4)` | `(unique, 0x10001013, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 572 | `0x814b30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x814b30` | **CAST** | `(unique, 0x10001013, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| 574 | `0x814b30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x814b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x814b36` | **CBRANCH** | `` | `(ram, 0x814b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x814b38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x81, 1)` | Integer equality comparison (==) |
| | | | | | |
| 578 | `0x814b3b` | **CBRANCH** | `` | `(ram, 0x814b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x814b3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| | | | | | |
| 580 | `0x814b40` | **CBRANCH** | `` | `(ram, 0x814a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x814b47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (register, 0x18, 4)` | Direct function call |
| 582 | `0x814b47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x814b47` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x814b47` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x814b47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x814b47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x814b4c` | **INT_ADD** | `(unique, 0x1000101b, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 629 | `0x814b4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x814b4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x814b52` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x814b59` | **FLOAT_NEG** | `(unique, 0x10000158, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 633 | `0x814b62` | **INT_ADD** | `(unique, 0x1000101f, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 634 | `0x814b62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x814b62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x814b65` | **FLOAT_NEG** | `(unique, 0x10000160, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 637 | `0x814b6e` | **INT_ADD** | `(unique, 0x10001023, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 638 | `0x814b6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x814b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x814b71` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x814b79` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 642 | `0x814b81` | **FLOAT_NEG** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 643 | `0x814b8b` | **CALL** | `` | `(ram, 0x7eddc0, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 644 | `0x814b8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x814b8b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000158, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000160, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000168, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x814b8b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x814b8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x814b8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x814b90` | **BRANCH** | `` | `(ram, 0x814a85, 1)` | Unconditional jump to target address |
| | | | | | |
| 694 | `0x814b99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 695 | `0x814b99` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 696 | `0x814b99` | **PTRSUB** | `(unique, 0x10000b83, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 697 | `0x814b99` | **INT_MULT** | `(unique, 0x10000ee7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 698 | `0x814b99` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b83, 4), (unique, 0x10000ee7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 699 | `0x814ba1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 700 | `0x814ba1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000105f, 4)` | Load value from memory address |
| 701 | `0x814ba1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 702 | `0x814ba1` | **INT_ADD** | `(unique, 0x10000b8f, 4)` | `(unique, 0x7b00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 703 | `0x814ba1` | **PTRSUB** | `(unique, 0x10000b93, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 704 | `0x814ba1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000b93, 4), (unique, 0x10000b8f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 705 | `0x814ba1` | **CAST** | `(unique, 0x1000105f, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x814bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 707 | `0x814bab` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 708 | `0x814bab` | **PTRSUB** | `(unique, 0x10000ba3, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 709 | `0x814bab` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ba3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x814bb8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 711 | `0x814bb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 712 | `0x814bb8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 713 | `0x814bb8` | **PTRSUB** | `(unique, 0x10000bb3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x814bb8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bb3, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x814bbf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 716 | `0x814bc6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x814bc8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 718 | `0x814bc8` | **INT_ADD** | `(unique, 0x10001063, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 719 | `0x814bc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 720 | `0x814bc8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x814bd0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 722 | `0x814bd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 723 | `0x814bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 724 | `0x814bd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x814bd0` | **INT_ADD** | `(unique, 0x10000bbf, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 726 | `0x814bd0` | **PTRSUB** | `(unique, 0x10000bc3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x814bd0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bc3, 4), (unique, 0x10000bbf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 728 | `0x814bd8` | **CBRANCH** | `` | `(ram, 0x814be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x814bda` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 730 | `0x814bda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 731 | `0x814bda` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 732 | `0x814bda` | **PTRSUB** | `(unique, 0x10000bd3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 733 | `0x814bda` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bd3, 4), (unique, 0x10000bcf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 734 | `0x814be1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 735 | `0x814be3` | **CBRANCH** | `` | `(ram, 0x814bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x814be5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 737 | `0x814be5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 738 | `0x814be5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| 739 | `0x814be5` | **PTRSUB** | `(unique, 0x10000be3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x814be5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000be3, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x814bec` | **CBRANCH** | `` | `(ram, 0x814bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x814bee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 743 | `0x814bef` | **BRANCH** | `` | `(ram, 0x814bd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 744 | `0x814bf1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 745 | `0x814bf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 746 | `0x814bf1` | **PTRSUB** | `(unique, 0x10000bf3, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 747 | `0x814bf1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bf3, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x814bf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x814bfa` | **CBRANCH** | `` | `(ram, 0x814c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x814c00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 751 | `0x814c00` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 752 | `0x814c00` | **PTRSUB** | `(unique, 0x10000c03, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 753 | `0x814c00` | **INT_MULT** | `(unique, 0x10000ef3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 754 | `0x814c00` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c03, 4), (unique, 0x10000ef3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x814c08` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 756 | `0x814c08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001067, 4)` | Load value from memory address |
| 757 | `0x814c08` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 758 | `0x814c08` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(unique, 0x7b00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 759 | `0x814c08` | **PTRSUB** | `(unique, 0x10000c13, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 760 | `0x814c08` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c13, 4), (unique, 0x10000c0f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 761 | `0x814c08` | **CAST** | `(unique, 0x10001067, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x814c12` | **INT_ZEXT** | `(unique, 0x1000106b, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 763 | `0x814c12` | **CAST** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000106b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x814c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 765 | `0x814c18` | **PTRSUB** | `(unique, 0x10000c23, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| 766 | `0x814c18` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c23, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x814c23` | **INT_ADD** | `(unique, 0x1000106f, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 768 | `0x814c23` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000106f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x814c25` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 770 | `0x814c2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 771 | `0x814c2c` | **INT_ADD** | `(unique, 0x10001073, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 772 | `0x814c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 773 | `0x814c2c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x814c34` | **BRANCH** | `` | `(ram, 0x814c3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 775 | `0x814c36` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x814c3e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 777 | `0x814c3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x814c3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x814c3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x1000017f, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x814c3e` | **COPY** | `(unique, 0x10000f2b, 4)` | `(stack, 0xfffffffffffffe50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x814c42` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 782 | `0x814c42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 783 | `0x814c42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 784 | `0x814c42` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x814c42` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 786 | `0x814c42` | **PTRSUB** | `(unique, 0x10000c33, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 787 | `0x814c42` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c33, 4), (unique, 0x10000c2f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x814c49` | **CBRANCH** | `` | `(ram, 0x814c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x814c4b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 790 | `0x814c4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 791 | `0x814c4b` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 792 | `0x814c4b` | **PTRSUB** | `(unique, 0x10000c43, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 793 | `0x814c4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c43, 4), (unique, 0x10000c3f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x814c52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 795 | `0x814c54` | **CBRANCH** | `` | `(ram, 0x814c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x814c56` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 797 | `0x814c56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 798 | `0x814c56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| 799 | `0x814c56` | **PTRSUB** | `(unique, 0x10000c53, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 800 | `0x814c56` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c53, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x814c5d` | **CBRANCH** | `` | `(ram, 0x814c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x814c5f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 803 | `0x814c60` | **BRANCH** | `` | `(ram, 0x814c42, 1)` | Unconditional jump to target address |
| | | | | | |
| 804 | `0x814c62` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 805 | `0x814c62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 806 | `0x814c62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| 807 | `0x814c62` | **PTRSUB** | `(unique, 0x10000c63, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0x814c62` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c63, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x814c69` | **CBRANCH** | `` | `(ram, 0x814c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x814c6f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 811 | `0x814c6f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 812 | `0x814c6f` | **PTRSUB** | `(unique, 0x10000c73, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 813 | `0x814c6f` | **INT_MULT** | `(unique, 0x10000eff, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 814 | `0x814c6f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c73, 4), (unique, 0x10000eff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x814c77` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 816 | `0x814c77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001077, 4)` | Load value from memory address |
| 817 | `0x814c77` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 818 | `0x814c77` | **INT_ADD** | `(unique, 0x10000c7f, 4)` | `(unique, 0x7b00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 819 | `0x814c77` | **PTRSUB** | `(unique, 0x10000c83, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |

---

[Next part →](pcode_2.md)