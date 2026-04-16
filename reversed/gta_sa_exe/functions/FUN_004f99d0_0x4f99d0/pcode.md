_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004f99d0`

> **Function:** `FUN_004f99d0` | **Entry:** `0x4f99d0` | **Total ops:** 949

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f99d8` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(ram, 0xbd00f8, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x4f99d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f99d8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4f99d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4f99e1` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5f, 4)` | Integer addition |
| 5 | `0x4f99e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4f99e1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4f99e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f99e5` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(ram, 0xbd00f8, 4), (const, 0x61, 4)` | Integer addition |
| 9 | `0x4f99e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4f99e5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4f99e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f99f0` | **INT2FLOAT** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 13 | `0x4f99fc` | **INT2FLOAT** | `(unique, 0x10000078, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 14 | `0x4f9a04` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 15 | `0x4f9a04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4f9a04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4f9a0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4f9a10` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 19 | `0x4f9a18` | **CBRANCH** | `` | `(ram, 0x4f9b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f9a1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4f9a22` | **CBRANCH** | `` | `(ram, 0x4f9b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f9a28` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(register, 0x4, 4), (const, 0xbe, 4)` | Integer addition |
| 23 | `0x4f9a28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4f9a28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x4f9a28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4f9a2e` | **CBRANCH** | `` | `(ram, 0x4f9b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4f9a34` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 28 | `0x4f9a34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4f9a34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f9a3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4f9a3c` | **CBRANCH** | `` | `(ram, 0x4f9a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f9a3e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4f9a43, 4)` | Direct copy/assignment of a value |
| 33 | `0x4f9a3e` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 34 | `0x4f9a3e` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4f9a3e` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f9a3e` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f9a3e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f9a3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4f9a43` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 40 | `0x4f9a43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4f9a43` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f9a43` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f9a43` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4f9a43` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4f9a43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4f9a49` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4f9a49` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4f9a49` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4f9a49` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x4f9a4d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4f9a4f` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 52 | `0x4f9a4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x4f9a4f` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f9a4f` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f9a4f` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f9a4f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4f9a4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4f9a55` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4f9a5c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4f9a61, 4)` | Direct copy/assignment of a value |
| 60 | `0x4f9a5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 61 | `0x4f9a5c` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f9a5c` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f9a5c` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f9a5c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4f9a5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4f9a5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f9a5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x4f9a61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x4f9a63` | **CBRANCH** | `` | `(ram, 0x4f9a7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4f9a65` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4f9a67` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4f9a71` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x4f9a76, 4)` | Direct copy/assignment of a value |
| 73 | `0x4f9a71` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 74 | `0x4f9a71` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f9a71` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4f9a71` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4f9a71` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f9a71` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4f9a71` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4f9a71` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4f9a71` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4f9a71` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4f9a76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x4f9a78` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4f9a7e` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x4f9a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4f9a7e` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4f9a7e` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4f9a7e` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4f9a7e` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4f9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4f9a7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4f9a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4f9a81` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x4f9a81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4f9a81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4f9a84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x4f9a86` | **CBRANCH** | `` | `(ram, 0x4f9a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4f9a88` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 100 | `0x4f9a88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4f9a8b` | **BRANCH** | `` | `(ram, 0x4f9a90, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x4f9a8d` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x4f9a8d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4f9a90` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 105 | `0x4f9a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x4f9a90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4f9a90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4f9a96` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4f9a97` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4f9a98` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4f9a99` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4f9a9a` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4f9a9f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4f9aa4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4f9aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x4f9aac` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x4f9ab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4f9ab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x4f9ab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4f9ab6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x4f9abf` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 122 | `0x4f9abf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x4f9abf` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 124 | `0x4f9abf` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x100002df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 125 | `0x4f9abf` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 126 | `0x4f9abf` | **INT_RIGHT** | `(unique, 0x100002df, 4)` | `(unique, 0x1000038b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x4f9abf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| 128 | `0x4f9abf` | **CAST** | `(unique, 0x1000038b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4f9ac8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 130 | `0x4f9ad0` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x11, 4), (register, 0x4, 4),...` | Direct function call |
| 131 | `0x4f9ad0` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4f9ad0` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4f9ad0` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4f9ad0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4f9ad0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4f9ad5` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 149 | `0x4f9ad5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 150 | `0x4f9ad5` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4f9ad5` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4f9ad5` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4f9ad5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4f9ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4f9adc` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4f9adc` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4f9adc` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4f9adc` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4f9adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4f9adc` | **COPY** | `(unique, 0x100002e7, 4)` | `(ram, 0x8cbec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4f9ae8` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 172 | `0x4f9ae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 173 | `0x4f9ae8` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4f9ae8` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4f9ae8` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4f9ae8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4f9ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4f9aee` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 179 | `0x4f9aee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4020000...` | Store value to memory address |
| 180 | `0x4f9aee` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4f9aee` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4f9aee` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4f9aee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4f9aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4f9af5` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 186 | `0x4f9af5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 187 | `0x4f9af5` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4f9af5` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4f9af5` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4f9af5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4f9af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4f9af8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4f9afd, 4)` | Direct copy/assignment of a value |
| 193 | `0x4f9af8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8)` | Direct function call |
| 194 | `0x4f9af8` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4f9af8` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4f9af8` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4f9af8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4f9af8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x4f9afd` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 212 | `0x4f9afd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 213 | `0x4f9afd` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4f9afd` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4f9afd` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4f9afd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4f9afd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4f9b03` | **BRANCH** | `` | `(ram, 0x4f9c57, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x4f9b08` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 220 | `0x4f9b08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x4f9b08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4f9b0e` | **FLOAT_SUB** | `(unique, 0x10000284, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbecc, 4)` | Floating-point subtraction |
| | | | | | |
| 223 | `0x4f9b1c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000284, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 224 | `0x4f9b1f` | **CBRANCH** | `` | `(ram, 0x4f9b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x4f9b23` | **COPY** | `(unique, 0x10000294, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x4f9b29` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 227 | `0x4f9b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x4f9b29` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4f9b29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4f9b2f` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 231 | `0x4f9b2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 232 | `0x4f9b2f` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4f9b2f` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4f9b2f` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4f9b2f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4f9b2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4f9b35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x4f9b37` | **CBRANCH** | `` | `(ram, 0x4f9c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4f9b45` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000288, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 240 | `0x4f9b48` | **CBRANCH** | `` | `(ram, 0x4f9b52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4f9b4a` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 242 | `0x4f9b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 243 | `0x4f9b4a` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4f9b4a` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4f9b4a` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4f9b4a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4f9b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4f9b4d` | **BRANCH** | `` | `(ram, 0x4f9c57, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x4f9b54` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4f9b59, 4)` | Direct copy/assignment of a value |
| 250 | `0x4f9b54` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 251 | `0x4f9b54` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4f9b54` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4f9b54` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4f9b54` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f9b54` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x4f9b59` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 269 | `0x4f9b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 270 | `0x4f9b59` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4f9b59` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4f9b59` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4f9b59` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4f9b59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4f9b5f` | **BRANCH** | `` | `(ram, 0x4f9c57, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x4f9b64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x4f9b68` | **CBRANCH** | `` | `(ram, 0x4f9c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4f9b6e` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0xbe, 4)` | Integer addition |
| 279 | `0x4f9b6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x4f9b6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x4f9b6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4f9b74` | **CBRANCH** | `` | `(ram, 0x4f9c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x4f9b7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 284 | `0x4f9b7c` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x4f9b84` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x9, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 286 | `0x4f9b84` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4f9b8e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x4f9b90` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 289 | `0x4f9b90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x4f9b90` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000073, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 291 | `0x4f9b90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4f9b96` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4f9b9d` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 294 | `0x4f9b9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 295 | `0x4f9b9d` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4f9b9d` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4f9b9d` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4f9b9d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4f9b9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4f9ba3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4f9ba8, 4)` | Direct copy/assignment of a value |
| 301 | `0x4f9ba3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 302 | `0x4f9ba3` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4f9ba3` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4f9ba3` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4f9ba3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4f9ba3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4f9ba3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4f9ba3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x4f9ba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x4f9baa` | **CBRANCH** | `` | `(ram, 0x4f9bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x4f9bac` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4f9bae` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x4f9bb8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x4f9bbd, 4)` | Direct copy/assignment of a value |
| 314 | `0x4f9bb8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 315 | `0x4f9bb8` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4f9bb8` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4f9bb8` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4f9bb8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4f9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4f9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4f9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4f9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4f9bb8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x4f9bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x4f9bbf` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x4f9bc5` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 327 | `0x4f9bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x4f9bc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 329 | `0x4f9bc5` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x4f9bc5` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4f9bc5` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4f9bc5` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4f9bc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4f9bc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4f9bc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4f9bcb` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x4f9bd1` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 338 | `0x4f9bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x4f9bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x4f9bd4` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 341 | `0x4f9bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x4f9bd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x4f9bd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x4f9bd9` | **CBRANCH** | `` | `(ram, 0x4f9be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x4f9bdb` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 346 | `0x4f9bdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4f9bde` | **BRANCH** | `` | `(ram, 0x4f9be3, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x4f9be0` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 349 | `0x4f9be0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x4f9be3` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 351 | `0x4f9be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x4f9be3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4f9be3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4f9be9` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x4f9bea` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x4f9beb` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4f9bec` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4f9bed` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x4f9bf2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x4f9bf7` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x4f9bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x4f9c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4f9c06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x4f9c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x4f9c09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x4f9c0f` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 367 | `0x4f9c0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x4f9c0f` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 369 | `0x4f9c0f` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x100002e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x4f9c0f` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 371 | `0x4f9c0f` | **INT_RIGHT** | `(unique, 0x100002e3, 4)` | `(unique, 0x10000343, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x4f9c0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| 373 | `0x4f9c0f` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4f9c23` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x11, 4), (register, 0x4, 4),...` | Direct function call |
| 375 | `0x4f9c23` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4f9c23` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4f9c23` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4f9c23` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4f9c23` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x4f9c28` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 393 | `0x4f9c28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x4f9c28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x4f9c2e` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 396 | `0x4f9c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 397 | `0x4f9c2e` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4f9c2e` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4f9c2e` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4f9c2e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4f9c2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x4f9c31` | **BRANCH** | `` | `(ram, 0x4f9adc, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x4f9c36` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0xbe, 4)` | Integer addition |
| 404 | `0x4f9c36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x4f9c36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x4f9c36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4f9c3c` | **CBRANCH** | `` | `(ram, 0x4f9c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x4f9c3e` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 409 | `0x4f9c3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x4f9c3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x4f9c44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x4f9c46` | **CBRANCH** | `` | `(ram, 0x4f9c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x4f9c48` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4f9c4d, 4)` | Direct copy/assignment of a value |
| 414 | `0x4f9c48` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 415 | `0x4f9c48` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4f9c48` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4f9c48` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4f9c48` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4f9c48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x4f9c4d` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 433 | `0x4f9c4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 434 | `0x4f9c4d` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4f9c4d` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4f9c4d` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4f9c4d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4f9c4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x4f9c53` | **BRANCH** | `` | `(ram, 0x4f9c57, 1)` | Unconditional jump to target address |
| | | | | | |
| 440 | `0x4f9c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 441 | `0x4f9c57` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4f9c57` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4f9c57` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4f9c57` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4f9c57` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 446 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4f9c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x4f9c5b` | **CBRANCH** | `` | `(ram, 0x4f9c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x4f9c5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x4f9c61` | **CBRANCH** | `` | `(ram, 0x4f9c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x4f9c63` | **COPY** | `(unique, 0x100002a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x4f9c65` | **BRANCH** | `` | `(ram, 0x4f9c69, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x4f9c67` | **COPY** | `(unique, 0x100002a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x4f9c69` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0xbf, 4)` | Integer addition |
| 465 | `0x4f9c69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x4f9c69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 467 | `0x4f9c69` | **MULTIEQUAL** | `(unique, 0x100002a1, 1)` | `(unique, 0x100002a4, 1), (unique, 0x100002a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4f9c69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x4f9c6f` | **CBRANCH** | `` | `(ram, 0x4f9c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x4f9c71` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 471 | `0x4f9c71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x4f9c71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 473 | `0x4f9c71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x4f9c77` | **CBRANCH** | `` | `(ram, 0x4f9c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x4f9c79` | **COPY** | `(unique, 0x100002a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x4f9c7b` | **BRANCH** | `` | `(ram, 0x4f9c7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x4f9c7d` | **COPY** | `(unique, 0x100002a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4f9c7f` | **MULTIEQUAL** | `(unique, 0x100002a5, 1)` | `(unique, 0x100002a8, 1), (unique, 0x100002a7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x4f9c85` | **CBRANCH** | `` | `(ram, 0x4f9d96, 1), (unique, 0x100002a1, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x4f9c8d` | **CBRANCH** | `` | `(ram, 0x4f9daf, 1), (unique, 0x100002a9, 1)` | Conditional branch based on boolean condition |
| 481 | `0x4f9c8d` | **BOOL_NEGATE** | `(unique, 0x100002a9, 1)` | `(unique, 0x100002a5, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 482 | `0x4f9c93` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x4f9c95` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x4f9c9c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4f9ca1, 4)` | Direct copy/assignment of a value |
| 485 | `0x4f9c9c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 486 | `0x4f9c9c` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4f9c9c` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4f9c9c` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4f9c9c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4f9c9c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x4f9ca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x4f9ca3` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x4f9ca9` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 506 | `0x4f9ca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 507 | `0x4f9ca9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x4f9ca9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x4f9caf` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x4f9cb9` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 511 | `0x4f9cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x4f9cb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x4f9cbc` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 514 | `0x4f9cbc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x4f9cbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 516 | `0x4f9cbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x4f9cc2` | **CBRANCH** | `` | `(ram, 0x4f9d1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x4f9cc4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x4f9cc6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x4f9ccd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x4f9cd2, 4)` | Direct copy/assignment of a value |
| 521 | `0x4f9ccd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 522 | `0x4f9ccd` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4f9ccd` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4f9ccd` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4f9ccd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4f9ccd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x4f9cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x4f9cd4` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x4f9cda` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 542 | `0x4f9cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x4f9cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x4f9cdd` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 545 | `0x4f9cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x4f9cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x4f9ce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x4f9ce2` | **CBRANCH** | `` | `(ram, 0x4f9ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x4f9ce4` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 550 | `0x4f9ce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x4f9ce7` | **BRANCH** | `` | `(ram, 0x4f9cec, 1)` | Unconditional jump to target address |
| | | | | | |
| 552 | `0x4f9ce9` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 553 | `0x4f9ce9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x4f9cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 555 | `0x4f9cec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 556 | `0x4f9d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x4f9d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x4f9d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x4f9d0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x4f9d13` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x4f9d18` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x4f9d1a` | **BRANCH** | `` | `(ram, 0x4f9d5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 563 | `0x4f9d1c` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 564 | `0x4f9d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x4f9d1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x4f9d1f` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 567 | `0x4f9d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x4f9d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x4f9d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 570 | `0x4f9d24` | **CBRANCH** | `` | `(ram, 0x4f9d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x4f9d26` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 572 | `0x4f9d26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x4f9d29` | **BRANCH** | `` | `(ram, 0x4f9d2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 574 | `0x4f9d2b` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 575 | `0x4f9d2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x4f9d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 577 | `0x4f9d2e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 578 | `0x4f9d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x4f9d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x4f9d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x4f9d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x4f9d55` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x4f9d5a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x4f9d5c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 585 | `0x4f9d5c` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4f9d5c` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4f9d5c` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4f9d5c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 595 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 596 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 597 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 598 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 599 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 600 | `0x4f9d5c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x4f9d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x4f9d61` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0xffffffffffffffa4, 4), (stac...` | Direct function call |
| 604 | `0x4f9d61` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4f9d61` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4f9d61` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4f9d61` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100002eb, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4f9d61` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4f9d61` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x4f9d6c` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 623 | `0x4f9d6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8cbec8, 4)` | Store value to memory address |
| 624 | `0x4f9d6c` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4f9d6c` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4f9d6c` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4f9d6c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4f9d6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x4f9d75` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 630 | `0x4f9d75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 631 | `0x4f9d75` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4f9d75` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4f9d75` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4f9d75` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4f9d75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x4f9d7c` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 637 | `0x4f9d7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 638 | `0x4f9d7c` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4f9d7c` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4f9d7c` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4f9d7c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4f9d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x4f9d82` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 644 | `0x4f9d82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 645 | `0x4f9d82` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4f9d82` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4f9d82` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4f9d82` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4f9d82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x4f9d89` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4f9d8e, 4)` | Direct copy/assignment of a value |
| 651 | `0x4f9d89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8)` | Direct function call |
| 652 | `0x4f9d89` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4f9d89` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4f9d89` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4f9d89` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002f3, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4f9d89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4f9d89` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x4f9d8e` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 671 | `0x4f9d8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 672 | `0x4f9d8e` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4f9d8e` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4f9d8e` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4f9d8e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4f9d8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x4f9d94` | **BRANCH** | `` | `(ram, 0x4f9daf, 1)` | Unconditional jump to target address |
| | | | | | |
| 678 | `0x4f9d98` | **CBRANCH** | `` | `(ram, 0x4f9daf, 1), (unique, 0x100002a5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x4f9d9a` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 680 | `0x4f9d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 681 | `0x4f9d9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x4f9da0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 683 | `0x4f9da2` | **CBRANCH** | `` | `(ram, 0x4f9daf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x4f9da4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4f9da9, 4)` | Direct copy/assignment of a value |
| 685 | `0x4f9da4` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 686 | `0x4f9da4` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4f9da4` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4f9da4` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4f9da4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4f9da4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x4f9da9` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 704 | `0x4f9da9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 705 | `0x4f9da9` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4f9da9` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4f9da9` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4f9da9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4f9da9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x4f9daf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 711 | `0x4f9daf` | **MULTIEQUAL** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4), (ram, 0x8cbec4, 4...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4f9daf` | **MULTIEQUAL** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4), (ram, 0x8cbec8, 4...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4f9daf` | **MULTIEQUAL** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4), (ram, 0x8cbecc, 4...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4f9daf` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4f9daf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x4f9db3` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 728 | `0x4f9db3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x4f9db3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x4f9db9` | **CBRANCH** | `` | `(ram, 0x4f9e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x4f9dbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 732 | `0x4f9dc1` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x4f9dc7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x4f9dc9` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x4f9dd0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4f9dd5, 4)` | Direct copy/assignment of a value |
| 736 | `0x4f9dd0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 737 | `0x4f9dd0` | **INDIRECT** | `(ram, 0x8cbec4, 4)` | `(ram, 0x8cbec4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4f9dd0` | **INDIRECT** | `(ram, 0x8cbec8, 4)` | `(ram, 0x8cbec8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4f9dd0` | **INDIRECT** | `(ram, 0x8cbecc, 4)` | `(ram, 0x8cbecc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4f9dd0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4f9dd0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x4f9dd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 755 | `0x4f9dd7` | **CBRANCH** | `` | `(ram, 0x4f9e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)