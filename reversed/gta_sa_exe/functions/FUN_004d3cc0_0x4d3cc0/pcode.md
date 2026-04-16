# P-code Listing: `FUN_004d3cc0`

> **Function:** `FUN_004d3cc0` | **Entry:** `0x4d3cc0` | **Total ops:** 185

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d6720` | `0x4d6720` | — | [method.md](../FUN_004d6720_0x4d6720/method.md) | No |
| `FUN_004ce6e0` | `0x4ce6e0` | — | [method.md](../FUN_004ce6e0_0x4ce6e0/method.md) | No |
| `FUN_004ce090` | `0x4ce090` | — | [method.md](../FUN_004ce090_0x4ce090/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3cc9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d3ccd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4d3cd1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 3 | `0x4d3cd1` | **CBRANCH** | `` | `(ram, 0x4d3e42, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4d3cda` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x8aa5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4d3ce0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4d3ce0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4d3ce0` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d3ce0` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d3ce0` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d3ce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x4d3ce5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d3ce9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea30, 4)` | Signed integer less-than (<) |
| 13 | `0x4d3ce9` | **CBRANCH** | `` | `(ram, 0x4d3e22, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d3cef` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xb5d4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4d3cf4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4d3cf4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4d3cf4` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4d3cf4` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4d3cf4` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4d3cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4d3cf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0xc, 4), (unique, 0x100000...` | Direct function call |
| 22 | `0x4d3cf9` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d3cf9` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d3cf9` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d3cf9` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4d3d01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4d3d03` | **CBRANCH** | `` | `(ram, 0x4d3d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4d3d0a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x4d3d0b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4d3d10` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb4ea30, 4)` | Signed integer less-than (<) |
| 31 | `0x4d3d10` | **CBRANCH** | `` | `(ram, 0x4d3cf4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4d3d17` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x4d3d20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xff4a2b60, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4d3d22` | **CBRANCH** | `` | `(ram, 0x4d3e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4d3d28` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 36 | `0x4d3d28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4d3d28` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x4d3d2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4d3d2d` | **CBRANCH** | `` | `(ram, 0x4d3e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4d3d38` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x4d3d38` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x7100, 4), (ram, 0xb4ea34, 4)` | Integer addition |
| 42 | `0x4d3d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 43 | `0x4d3d38` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d3d3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4d3d3e` | **CBRANCH** | `` | `(ram, 0x4d3e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4d3d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4d3d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4d3d49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x4d3d4c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4d3d50` | **CBRANCH** | `` | `(ram, 0x4d3d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4d3d52` | **LOAD** | `(unique, 0x100000f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x4d3d52` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d3d52` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 54 | `0x4d3d52` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d3d59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x4d3d5d` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 57 | `0x4d3d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4d3d5d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x4d3d5d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d3d5d` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d3d5d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d3d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4d3d65` | **CALL** | `` | `(ram, 0x4d6720, 8), (register, 0x0, 4)` | Direct function call |
| 64 | `0x4d3d65` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d3d65` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d3d65` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4d3d71` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4d3d71` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d3d71` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d3d71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x4d3d7b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x4d3d7b` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x7100, 4), (ram, 0xb4ea34, 4)` | Integer addition |
| 73 | `0x4d3d7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 74 | `0x4d3d7b` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d3d7b` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d3d7b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d3d7b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4d3d7f` | **LOAD** | `(unique, 0x10000105, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4d3d7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4d3d7f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4d3d82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x4d3d8a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 83 | `0x4d3d8a` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x7100, 4), (ram, 0xb4ea34, 4)` | Integer addition |
| 84 | `0x4d3d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 85 | `0x4d3d8a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4d3d8a` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d3d8a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d3d8a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4d3d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x4d3d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4d3d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4d3d9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4d3da3` | **CALL** | `` | `(ram, 0x4ce6e0, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 94 | `0x4d3da3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d3da3` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4d3da3` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x4d3dad` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x4d3dad` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x7100, 4), (ram, 0xb4ea34, 4)` | Integer addition |
| 99 | `0x4d3dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 100 | `0x4d3dad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4d3db1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4d3db3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4d3db5` | **CBRANCH** | `` | `(ram, 0x4d3de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4d3db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4d3db7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4d3db7` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4d3db7` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4d3db7` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4d3db7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x4d3dba` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 111 | `0x4d3dba` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 112 | `0x4d3dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 113 | `0x4d3dba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4d3dbd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 115 | `0x4d3dbd` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 116 | `0x4d3dc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce090, 8), (unique, 0x17200, 4)` | Direct function call |
| 117 | `0x4d3dc4` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d3dc4` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d3dc4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4d3dc9` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x4d3dc9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x4d3dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4d3dcd` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 124 | `0x4d3dcd` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4d3dcd` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (unique, 0x17100, 2)` | Bitwise OR |
| 126 | `0x4d3dcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 127 | `0x4d3dcd` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d3dcd` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d3dcd` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d3dcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4d3dd6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 132 | `0x4d3dd6` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x7100, 4), (ram, 0xb4ea34, 4)` | Integer addition |
| 133 | `0x4d3dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 134 | `0x4d3dd6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4d3dda` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x4d3ddb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 137 | `0x4d3ddd` | **CBRANCH** | `` | `(ram, 0x4d3db7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4d3de3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x4d3de3` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4d3de3` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4d3de3` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x4d3de5` | **CBRANCH** | `` | `(ram, 0x4d3e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4d3de8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 144 | `0x4d3de8` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d3de8` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d3de8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4d3df0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x4d3df2` | **CBRANCH** | `` | `(ram, 0x4d3e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4d3df4` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 150 | `0x4d3df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4d3df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4d3df8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 153 | `0x4d3df8` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4d3df8` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4d3df8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4d3e00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x4d3e07` | **CBRANCH** | `` | `(ram, 0x4d3e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4d3e11` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 159 | `0x4d3e11` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d3e11` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d3e11` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d3e11` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x734b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x4d3e19` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4d3e19` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4d3e19` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4d3e1a` | **CALL** | `` | `(ram, 0x74a310, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 167 | `0x4d3e1a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d3e1a` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d3e1a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x4d3e22` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4d3e22` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4d3e22` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x4d3e2c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x4d3e2d` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x4d3e30` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 176 | `0x4d3e39` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 177 | `0x4d3e39` | **CBRANCH** | `` | `(ram, 0x4d3ce0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4d3e42` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4d3e42` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4d3e42` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x4d3e46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x4d3e46` | **COPY** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |
| 183 | `0x4d3e46` | **COPY** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4)` | Direct copy/assignment of a value |
| 184 | `0x4d3e46` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |