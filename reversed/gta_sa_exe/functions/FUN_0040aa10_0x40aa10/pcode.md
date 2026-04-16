_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0040aa10`

> **Function:** `FUN_0040aa10` | **Entry:** `0x40aa10` | **Total ops:** 1049

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00443d50` | `0x443d50` | — | [method.md](../FUN_00443d50_0x443d50/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_015674c0` | `0x407480` | — | [method.md](../thunk_FUN_015674c0_0x407480/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00611c20` | `0x611c20` | — | [method.md](../FUN_00611c20_0x611c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| ushort * | ushort | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c60` | `DAT_008e4c60` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e4c60/code.c) | [references.md](../../data/globals/DAT_008e4c60/references.md) |
| `0xc0bc68` | `DAT_00c0bc68` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c0bc68/code.c) | [references.md](../../data/globals/DAT_00c0bc68/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40aa1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x40aa1d` | **CBRANCH** | `` | `(ram, 0x40af92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x40aa27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 3 | `0x40aa27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x40aa34` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x40aa34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x40aa34` | **INT_ZEXT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x40aa37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x40aa39` | **CBRANCH** | `` | `(ram, 0x40aa40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x40aa3b` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 10 | `0x40aa40` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x40aa40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x40aa40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x40aa43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x40aa45` | **CBRANCH** | `` | `(ram, 0x40aa4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x40aa47` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x40aa4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x40aa4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x40aa4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x40aa4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x40aa51` | **CBRANCH** | `` | `(ram, 0x40aa58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x40aa53` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x40aa58` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x40aa58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x40aa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x40aa5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x40aa5d` | **CBRANCH** | `` | `(ram, 0x40aa64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x40aa5f` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 28 | `0x40aa64` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x40aa64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x40aa64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x40aa67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x40aa69` | **CBRANCH** | `` | `(ram, 0x40aa70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x40aa6b` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 34 | `0x40aa70` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x40aa70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x40aa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x40aa73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x40aa75` | **CBRANCH** | `` | `(ram, 0x40aa7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x40aa77` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x40aa7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x40aa7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x40aa7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x40aa7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x40aa81` | **CBRANCH** | `` | `(ram, 0x40aa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x40aa83` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x40aa8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x40aa8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x40aa8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x40aa8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x40aa90` | **CBRANCH** | `` | `(ram, 0x40aa9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x40aa92` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 52 | `0x40aa9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x40aa9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x40aa9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x40aa9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x40aa9f` | **CBRANCH** | `` | `(ram, 0x40aaa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x40aaa1` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x40aaa9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x40aaae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x40aab0` | **CBRANCH** | `` | `(ram, 0x40aaba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x40aab2` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x40aaba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x40aaba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x40aabf` | **CALL** | `` | `(ram, 0x443d50, 8), (unique, 0x7600, 4)` | Direct function call |
| 65 | `0x40aabf` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40aabf` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40aabf` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40aabf` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40aabf` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40aabf` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40aabf` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40aabf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40aabf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x40aac4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000037c, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x40aac4` | **CAST** | `(unique, 0x1000037c, 2)` | `(ram, 0x8e4bac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x40aad2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x40aad4` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x40aad8` | **CBRANCH** | `` | `(ram, 0x40aae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x40aada` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8e4ba8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x40aae1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x40aae3` | **CBRANCH** | `` | `(ram, 0x40af92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x40aaf3` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x40aaf7` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x40aafb` | **PTRSUB** | `(unique, 0x1000037e, 4)` | `(const, 0x0, 4), (const, 0xc0ea28, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x40aafb` | **CAST** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x40ab03` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x40ab07` | **BRANCH** | `` | `(ram, 0x40ab10, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x40ab10` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x40ab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x40ab10` | **COPY** | `(unique, 0x10000344, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x40ab15` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 104 | `0x40ab15` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 105 | `0x40ab15` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 106 | `0x40ab19` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb4, 4)` | Bitwise AND |
| 107 | `0x40ab19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x40ab1b` | **CBRANCH** | `` | `(ram, 0x40ab86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x40ab1b` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 110 | `0x40ab1d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000382, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x40ab1d` | **CAST** | `(unique, 0x10000382, 2)` | `(ram, 0x8e4bac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x40ab24` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Bitwise AND |
| 113 | `0x40ab24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x40ab26` | **CBRANCH** | `` | `(ram, 0x40ab86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x40ab28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x40ab2a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 117 | `0x40ab2a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002af, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 118 | `0x40ab2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003a2, 4)` | Load value from memory address |
| 119 | `0x40ab2a` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x40ab2a` | **PTRSUB** | `(unique, 0x100002af, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x40ab2a` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x40ab32` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 123 | `0x40ab3b` | **INT_SREM** | `(register, 0x8, 4)` | `(ram, 0x9654d4, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 124 | `0x40ab3f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 125 | `0x40ab41` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 126 | `0x40ab41` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 127 | `0x40ab41` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003a6, 4)` | Load value from memory address |
| 128 | `0x40ab41` | **PTRSUB** | `(unique, 0x100002c3, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x40ab41` | **CAST** | `(unique, 0x100003a6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x40ab4a` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x8, 4)` | Direct function call |
| 131 | `0x40ab4a` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x40ab4a` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x40ab4a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x40ab4a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x40ab4a` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x40ab4a` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x40ab4a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x40ab4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x40ab56` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 147 | `0x40ab56` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 148 | `0x40ab56` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003aa, 4)` | Load value from memory address |
| 149 | `0x40ab56` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x40ab56` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x40ab56` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x40ab5e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x40ab61` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9654d4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x40ab63` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 155 | `0x40ab67` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 156 | `0x40ab69` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 157 | `0x40ab69` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 158 | `0x40ab69` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ae, 4)` | Load value from memory address |
| 159 | `0x40ab69` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x40ab69` | **CAST** | `(unique, 0x100003ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x40ab72` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x8, 4)` | Direct function call |
| 162 | `0x40ab72` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x40ab72` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x40ab72` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x40ab72` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x40ab72` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x40ab72` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x40ab72` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40ab72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x40ab7a` | **INT_OR** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 177 | `0x40ab81` | **BRANCH** | `` | `(ram, 0x40ac9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x40ab86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x40ab88` | **CBRANCH** | `` | `(ram, 0x40ac9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x40ab8e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000384, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x40ab8e` | **CAST** | `(unique, 0x10000384, 2)` | `(ram, 0x8e4bac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x40ab95` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Bitwise AND |
| 183 | `0x40ab95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x40ab97` | **CBRANCH** | `` | `(ram, 0x40ac9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x40ab9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x40ab9f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x40aba1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 188 | `0x40aba1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 189 | `0x40aba1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000386, 4)` | Load value from memory address |
| 190 | `0x40aba1` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x40aba1` | **CAST** | `(unique, 0x10000386, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x40aba9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 193 | `0x40aba9` | **CBRANCH** | `` | `(ram, 0x40ac8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x40abb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| 195 | `0x40abb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x40abb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x40abb2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 211 | `0x40abb5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 212 | `0x40abb7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 213 | `0x40abb7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002cb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 214 | `0x40abb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000038a, 4)` | Load value from memory address |
| 215 | `0x40abb7` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 216 | `0x40abb7` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x40abb7` | **CAST** | `(unique, 0x1000038a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x40abc2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 219 | `0x40abc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x40abc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x40abc5` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x40abcb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x40abcb` | **PTRSUB** | `(unique, 0x1000024f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x40abd1` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 225 | `0x40abd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x40abd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 227 | `0x40abd4` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x40abd4` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x40abd4` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x40abd4` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x40abd4` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x40abd4` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x40abd4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x40abd4` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x40abd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000273, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x40abd7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x40abd7` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x40abdd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 239 | `0x40abdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x40abe0` | **CBRANCH** | `` | `(ram, 0x40ac0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x40abe2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x40abe2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x40abe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 244 | `0x40abe2` | **PTRSUB** | `(unique, 0x1000029b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x40abe9` | **CBRANCH** | `` | `(ram, 0x40abff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x40abeb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000038e, 4)` | Load value from memory address |
| 247 | `0x40abeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 248 | `0x40abeb` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x40abef` | **CBRANCH** | `` | `(ram, 0x40ac0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x40abf8` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 251 | `0x40abf8` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x40abf8` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x40abf8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40abf8` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x40abf8` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x40abf8` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x40abf8` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x40abf8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x40abfd` | **BRANCH** | `` | `(ram, 0x40ac0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x40abff` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 267 | `0x40abff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x40ac02` | **CBRANCH** | `` | `(ram, 0x40ac0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x40ac05` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 270 | `0x40ac05` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x40ac05` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x40ac05` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x40ac05` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x40ac05` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x40ac05` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x40ac05` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x40ac05` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x40ac0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| 285 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x40ac0d` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x40ac0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x40ac0f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 300 | `0x40ac12` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 301 | `0x40ac14` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 302 | `0x40ac14` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002cf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 303 | `0x40ac14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000392, 4)` | Load value from memory address |
| 304 | `0x40ac14` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 305 | `0x40ac14` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x40ac14` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x40ac1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 308 | `0x40ac1c` | **PTRSUB** | `(unique, 0x100002a7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x40ac1c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a7, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x40ac23` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 311 | `0x40ac23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x40ac23` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 313 | `0x40ac23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x40ac27` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 315 | `0x40ac30` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 316 | `0x40ac33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x40ac33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x40ac33` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x40ac39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000253, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x40ac39` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x40ac3f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 322 | `0x40ac42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x40ac42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 324 | `0x40ac42` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x40ac42` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x40ac42` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x40ac42` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x40ac42` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x40ac42` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x40ac42` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x40ac42` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x40ac45` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x40ac45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 334 | `0x40ac45` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x40ac4b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 336 | `0x40ac4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x40ac4e` | **CBRANCH** | `` | `(ram, 0x40ac7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x40ac50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x40ac50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x40ac50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 341 | `0x40ac50` | **PTRSUB** | `(unique, 0x1000029f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x40ac57` | **CBRANCH** | `` | `(ram, 0x40ac6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x40ac59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000039a, 4)` | Load value from memory address |
| 344 | `0x40ac59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 345 | `0x40ac59` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x40ac5d` | **CBRANCH** | `` | `(ram, 0x40ac7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x40ac67` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 348 | `0x40ac67` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x40ac67` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x40ac67` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x40ac67` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x40ac67` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x40ac67` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x40ac67` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x40ac67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x40ac6c` | **BRANCH** | `` | `(ram, 0x40ac7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x40ac6e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 364 | `0x40ac6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x40ac71` | **CBRANCH** | `` | `(ram, 0x40ac7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x40ac74` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x8, 4)` | Direct function call |
| 367 | `0x40ac74` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40ac74` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40ac74` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x40ac74` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x40ac74` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x40ac74` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x40ac74` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x40ac74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x40ac7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| 382 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x40ac7c` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x40ac7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x40ac7e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 397 | `0x40ac7e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002bb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 398 | `0x40ac7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000039e, 4)` | Load value from memory address |
| 399 | `0x40ac7e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 400 | `0x40ac7e` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x40ac7e` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x40ac86` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 403 | `0x40ac89` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 404 | `0x40ac89` | **CBRANCH** | `` | `(ram, 0x40abb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x40ac8f` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x40ac8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x40ac91` | **INT_NEGATE** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Bitwise NOT (one's complement) |
| | | | | | |
| 420 | `0x40ac93` | **INT_AND** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (register, 0x0, 2)` | Bitwise AND |
| | | | | | |
| 421 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4), (ram, 0x9654d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1), (ram, 0x96915b, 1...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x40ac9a` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x40ac9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x40ac9a` | **COPY** | `(unique, 0x10000340, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x40aca0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 437 | `0x40aca0` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x40aca0` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x40aca0` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x40aca0` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x40aca0` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x40aca0` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x40aca0` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x40aca0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x40aca8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 452 | `0x40aca8` | **CBRANCH** | `` | `(ram, 0x40af52, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 453 | `0x40aca8` | **COPY** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x40acb4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise AND |
| 455 | `0x40acb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x40acbd` | **CBRANCH** | `` | `(ram, 0x40ad09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x40acbf` | **INT_SEXT** | `(register, 0x8, 4)` | `(ram, 0x8e4ba8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 458 | `0x40acc2` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Bitwise AND |
| 459 | `0x40acc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x40acc4` | **CBRANCH** | `` | `(ram, 0x40ad09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x40acca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 462 | `0x40acca` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 463 | `0x40acca` | **PTRSUB** | `(unique, 0x100002ab, 4)` | `(const, 0x0, 4), (const, 0xc0ec9c, 4)` | Pointer subtraction or struct field offset access |
| 464 | `0x40acca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ab, 4), (stack, 0xffffffffffffffb8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x40acd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 466 | `0x40acd2` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x40acd2` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x40acd2` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x40acd2` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x40acd2` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x40acd2` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x40acd2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x40acd2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x40acd8` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 481 | `0x40acde` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 482 | `0x40ace0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 483 | `0x40ace0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100003ec, 2)` | Zero-extend integer to a larger bit-width |
| 484 | `0x40ace0` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0xc0f074, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x40ace0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002bf, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 486 | `0x40ace0` | **CAST** | `(unique, 0x100003ec, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x40aceb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 488 | `0x40aceb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 489 | `0x40aceb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 490 | `0x40aceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 491 | `0x40aceb` | **PTRSUB** | `(unique, 0x1000028f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 492 | `0x40acf3` | **CBRANCH** | `` | `(ram, 0x40af52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 493 | `0x40acf3` | **COPY** | `(unique, 0x10000350, 4)` | `(unique, 0x10000344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x40acfc` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 495 | `0x40acfc` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x40acfc` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x40acfc` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x40acfc` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x40acfc` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x40acfc` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x40acfc` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x40acfc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x40ad04` | **BRANCH** | `` | `(ram, 0x40af52, 1)` | Unconditional jump to target address |
| 510 | `0x40ad04` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x10000344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x40ad09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x40ad0b` | **CBRANCH** | `` | `(ram, 0x40af52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 513 | `0x40ad0b` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x10000344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x40ad11` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8e4ba8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 515 | `0x40ad14` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise AND |
| 516 | `0x40ad14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x40ad16` | **CBRANCH** | `` | `(ram, 0x40af52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 518 | `0x40ad16` | **COPY** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x40ad1c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x40ad21` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x40ad21` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x10000340, 4)` | Direct copy/assignment of a value |
| 522 | `0x40ad21` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x40ad25` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 524 | `0x40ad25` | **CBRANCH** | `` | `(ram, 0x40ad27, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 525 | `0x40ad25` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 526 | `0x40ad25` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 527 | `0x40ad25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 528 | `0x40ad25` | **BRANCH** | `` | `(ram, 0x40ad25, 1)` | Unconditional jump to target address |
| 529 | `0x40ad25` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x40ad25` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000368, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x40ad25` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000374, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x40ad25` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 533 | `0x40ad25` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x40ad25` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 535 | `0x40ad25` | **COPY** | `(unique, 0x10000374, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x40ad2b` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4)` | Load value from memory address |
| 537 | `0x40ad2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b6, 4), (unique, 0x13...` | Store value to memory address |
| 538 | `0x40ad2b` | **CAST** | `(unique, 0x100003b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 539 | `0x40ad2b` | **CAST** | `(unique, 0x100003b6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x40ad2d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x40ad35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 542 | `0x40ad35` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x40ad35` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x40ad35` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x40ad35` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x40ad35` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x40ad35` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x40ad35` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x40ad35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x40ad3c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 557 | `0x40ad3c` | **CBRANCH** | `` | `(ram, 0x40af52, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 558 | `0x40ad3c` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x10000344, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x40ad42` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x40ad42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x40ad4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 574 | `0x40ad4b` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x40ad4b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x40ad4b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x40ad4b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x40ad4b` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x40ad4b` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x40ad4b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x40ad4b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x40ad57` | **COPY** | `(unique, 0x10000246, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x40ad5c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x40ad5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 591 | `0x40ad5e` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x40ad5e` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x40ad5e` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x40ad5e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x40ad5e` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x40ad5e` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x40ad5e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x40ad5e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x40ad65` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 606 | `0x40ad65` | **CBRANCH** | `` | `(ram, 0x40ad93, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x40ad70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x40ad70` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x40ad70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x40ad70` | **MULTIEQUAL** | `(unique, 0x10000245, 1)` | `(unique, 0x10000243, 1), (unique, 0x10000246, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x40ad76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (register, 0x18, 4)` | Direct function call |
| 624 | `0x40ad76` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x40ad76` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x40ad76` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x40ad76` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x40ad76` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x40ad76` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x40ad76` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x40ad76` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x40ad7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 639 | `0x40ad7d` | **CBRANCH** | `` | `(ram, 0x40ad84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x40ad7f` | **COPY** | `(unique, 0x10000244, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x40ad84` | **MULTIEQUAL** | `(unique, 0x10000243, 1)` | `(unique, 0x10000245, 1), (unique, 0x10000244, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x40ad89` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 643 | `0x40ad8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| 644 | `0x40ad8a` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x40ad8a` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x40ad8a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x40ad8a` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x40ad8a` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x40ad8a` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x40ad8a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x40ad8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x40ad91` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 659 | `0x40ad91` | **CBRANCH** | `` | `(ram, 0x40ad70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (ram, 0x9654d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (ram, 0x96915b, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x40ad93` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x40ad93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x40ad93` | **MULTIEQUAL** | `(unique, 0x10000242, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000243, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 675 | `0x40ad9a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x40ad9c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc0f074, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 677 | `0x40ada1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffb8, 4)` | Integer inequality comparison (!=) |
| 678 | `0x40ada1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x40ada1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x40ada1` | **MULTIEQUAL** | `(unique, 0x10000241, 1)` | `(unique, 0x10000242, 1), (unique, 0x1000023c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x40ada5` | **CBRANCH** | `` | `(ram, 0x40addb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x40adac` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 683 | `0x40adac` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 684 | `0x40adac` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 685 | `0x40adae` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100003ba, 2)` | Sign-extend integer to a larger bit-width |
| 686 | `0x40adae` | **CAST** | `(unique, 0x100003ba, 2)` | `(ram, 0x8e4bac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x40adb1` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| 688 | `0x40adb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 689 | `0x40adb3` | **CBRANCH** | `` | `(ram, 0x40addb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x40adb7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x40adbc` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x40adc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 693 | `0x40adc0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000348, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x40adc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x40adc0` | **MULTIEQUAL** | `(unique, 0x10000240, 1)` | `(unique, 0x10000241, 1), (unique, 0x1000023e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x40adc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7d0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 697 | `0x40adc7` | **CBRANCH** | `` | `(ram, 0x40add5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x40adc9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 699 | `0x40adcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 700 | `0x40adce` | **CBRANCH** | `` | `(ram, 0x40add5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x40add0` | **COPY** | `(unique, 0x1000023f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x40add5` | **MULTIEQUAL** | `(unique, 0x1000023e, 1)` | `(unique, 0x10000240, 1), (unique, 0x10000240, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x40add5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x40add8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 705 | `0x40add8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 706 | `0x40add9` | **CBRANCH** | `` | `(ram, 0x40adc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x40addb` | **MULTIEQUAL** | `(unique, 0x1000023c, 1)` | `(unique, 0x10000241, 1), (unique, 0x10000241, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x40addb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x17, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x40adde` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 710 | `0x40ade5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003bc, 4), (const, 0xc0f240, 4)` | Signed integer less-than (<) |
| 711 | `0x40ade5` | **CBRANCH** | `` | `(ram, 0x40ada1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 712 | `0x40ade5` | **CAST** | `(unique, 0x100003bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x40adeb` | **BOOL_NEGATE** | `(unique, 0x1000023d, 1)` | `(unique, 0x1000023c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 714 | `0x40aded` | **CBRANCH** | `` | `(ram, 0x40af34, 1), (unique, 0x1000023d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x40adf6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 716 | `0x40adf9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x40adf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 718 | `0x40adf9` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 719 | `0x40adff` | **PTRADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x10000247, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x40adff` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x40adff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x40ae05` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 723 | `0x40ae08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x40ae08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 725 | `0x40ae08` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x40ae08` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x40ae08` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x40ae08` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x40ae08` | **INDIRECT** | `(ram, 0x9654d4, 4)` | `(ram, 0x9654d4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x40ae08` | **INDIRECT** | `(ram, 0x96915b, 1)` | `(ram, 0x96915b, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x40ae08` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x40ae08` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |

---

[Next part →](pcode_2.md)