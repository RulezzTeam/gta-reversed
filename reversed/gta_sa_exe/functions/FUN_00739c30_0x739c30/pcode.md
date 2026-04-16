# P-code Listing: `FUN_00739c30`

> **Function:** `FUN_00739c30` | **Entry:** `0x739c30` | **Total ops:** 237

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| float * | float | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739c3d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x739c3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 2 | `0x739c3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x739c3f` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x739c4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc896b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x739c50` | **CBRANCH** | `` | `(ram, 0x739c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x739c52` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc896b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x739c57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x739c57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x739c5c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xc8a7e7, 4), (unique, 0x10000249, 4)` | Signed integer less-than (<) |
| 10 | `0x739c5c` | **CBRANCH** | `` | `(ram, 0x739c69, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 11 | `0x739c5c` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x739c5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x739c5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x739c61` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x739c64` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x739c65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x739c67` | **CBRANCH** | `` | `(ram, 0x739c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x739c69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 19 | `0x739c69` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x739c6c` | **CBRANCH** | `` | `(ram, 0x739c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x739c70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x739c76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x739c76` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 24 | `0x739c76` | **COPY** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x739c77` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x739c7f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x739c82` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x739c8e` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(stack, 0x1c, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x739c96` | **PTRSUB** | `(unique, 0x1000015d, 4)` | `(const, 0x0, 4), (const, 0xc89694, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x739c96` | **INT_MULT** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 31 | `0x739c96` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4), (unique, 0x100001a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x739c9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 33 | `0x739c9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x739c9c` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x739ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 36 | `0x739ca2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x739ca2` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x739ca2` | **PTRSUB** | `(unique, 0x10000161, 4)` | `(const, 0x0, 4), (const, 0xc89698, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x739ca2` | **INT_MULT** | `(unique, 0x100001b1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 40 | `0x739ca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4), (unique, 0x100001b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x739ca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 42 | `0x739ca5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x739ca5` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x739ca5` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(const, 0x0, 4), (const, 0xc8969c, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x739ca5` | **INT_MULT** | `(unique, 0x100001b9, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 46 | `0x739ca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4), (unique, 0x100001b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x739cac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 48 | `0x739cac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x739cac` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x739cac` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0xc89690, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x739cac` | **INT_MULT** | `(unique, 0x100001c1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 52 | `0x739cac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4), (unique, 0x100001c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x739cbe` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xc896a0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x739cbe` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 55 | `0x739cbe` | **PTRADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000169, 4), (unique, 0x100001c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 56 | `0x739cbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x739cc4` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(stack, 0x20, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x739cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x739cca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x739cca` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x739cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x739cd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x739cd4` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x739cd4` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xc896a4, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x739cd4` | **INT_MULT** | `(unique, 0x100001d1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 66 | `0x739cd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4), (unique, 0x100001d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x739cd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x739cd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x739cd7` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x739cd7` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xc896a8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x739cd7` | **INT_MULT** | `(unique, 0x100001d9, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 72 | `0x739cd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (unique, 0x100001d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x739cda` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 74 | `0x739cda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 75 | `0x739cda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x739cda` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x739cda` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xc896b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x739ce1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 79 | `0x739ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x739ce1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x739ce1` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x739ce1` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc896b9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x739ce8` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Integer addition |
| 84 | `0x739ce8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x739ce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x739ceb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 87 | `0x739ceb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x739ceb` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x739ceb` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xc896ac, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x739ceb` | **INT_MULT** | `(unique, 0x100001e1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 91 | `0x739ceb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4), (unique, 0x100001e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x739cf1` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 93 | `0x739cf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x739cf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x739cf4` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 96 | `0x739cff` | **CBRANCH** | `` | `(ram, 0x739d5f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x739d01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 98 | `0x739d01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x739d01` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x739d0c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 101 | `0x739d0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 102 | `0x739d0e` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0xc89628, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x739d0e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000149, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x739d15` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 105 | `0x739d15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x739d15` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x1000025d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x739d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| 108 | `0x739d15` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x739d18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x739d18` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x739d1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 112 | `0x739d1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x739d1a` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x739d1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 115 | `0x739d1c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x739d1c` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x739d27` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 118 | `0x739d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 119 | `0x739d29` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0xc89628, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x739d29` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014d, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x739d30` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 122 | `0x739d30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x739d30` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 124 | `0x739d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| 125 | `0x739d30` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x739d33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x739d33` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (unique, 0x10000269, 4)` | Floating-point addition |
| 128 | `0x739d33` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0xc896a4, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x739d33` | **INT_MULT** | `(unique, 0x100001f1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 130 | `0x739d33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4), (unique, 0x100001f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 131 | `0x739d33` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x739d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 133 | `0x739d39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x739d39` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x739d39` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xc896a4, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x739d39` | **INT_MULT** | `(unique, 0x100001f9, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 137 | `0x739d39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4), (unique, 0x100001f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x739d3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 139 | `0x739d3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x739d3f` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x739d4a` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 142 | `0x739d4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 143 | `0x739d4c` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0xc89628, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x739d4c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000151, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x739d53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x739d53` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000026d, 4), (unique, 0x10000271, 4)` | Floating-point addition |
| 147 | `0x739d53` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xc896a8, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x739d53` | **INT_MULT** | `(unique, 0x10000205, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 149 | `0x739d53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000205, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 150 | `0x739d53` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 151 | `0x739d53` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x739d59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 153 | `0x739d59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x739d59` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x739d59` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xc896a8, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x739d59` | **INT_MULT** | `(unique, 0x1000020d, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 157 | `0x739d59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4), (unique, 0x1000020d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x739d5f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x739d5f` | **MULTIEQUAL** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (ram, 0xc896b8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x739d61` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 161 | `0x739d61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x739d61` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x739d66` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x739d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x739d66` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 166 | `0x739d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x739d66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x739d6d` | **CBRANCH** | `` | `(ram, 0x739d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x739d6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 170 | `0x739d6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x739d6f` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x739d74` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 173 | `0x739d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x739d74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x739d7d` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 176 | `0x739d7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 177 | `0x739d7f` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (unique, 0x10000281, 4)` | Floating-point addition |
| 178 | `0x739d7f` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0xc89628, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x739d7f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000155, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x739d7f` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x739d86` | **BRANCH** | `` | `(ram, 0x739d8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x739d88` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 183 | `0x739d88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x739d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x739d8b` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x739d8b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x739d8b` | **MULTIEQUAL** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (ram, 0xc896b8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x739d91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x739d91` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x100000ef, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x739d9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 191 | `0x739d9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x739d9a` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x739d9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x739d9e` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x100000ef, 4), (unique, 0x10000285, 4)` | Floating-point multiplication |
| 195 | `0x739d9e` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xc896a4, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x739d9e` | **INT_MULT** | `(unique, 0x10000219, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 197 | `0x739d9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000219, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 198 | `0x739d9e` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x739da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 200 | `0x739da1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x739da1` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x739da1` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xc896a4, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x739da1` | **INT_MULT** | `(unique, 0x10000221, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 204 | `0x739da1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000221, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x739da4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x739da4` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000ef, 4), (unique, 0x10000289, 4)` | Floating-point multiplication |
| 207 | `0x739da4` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xc896a8, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x739da4` | **INT_MULT** | `(unique, 0x10000229, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 209 | `0x739da4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000229, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 210 | `0x739da4` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x739da7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 212 | `0x739da7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x739da7` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x739da7` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xc896a8, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x739da7` | **INT_MULT** | `(unique, 0x10000231, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 216 | `0x739da7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000231, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x739daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 218 | `0x739daa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x739daa` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x739daa` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xc896b0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x739daa` | **INT_MULT** | `(unique, 0x10000239, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 222 | `0x739daa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000239, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x739dc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 224 | `0x739dc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x739dc3` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x739dcc` | **INT2FLOAT** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 227 | `0x739dd1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x739dd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 229 | `0x739dd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x739dd3` | **INDIRECT** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x739dd3` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xc896b4, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x739dd3` | **INT_MULT** | `(unique, 0x10000241, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 233 | `0x739dd3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000241, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x739dde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x739dde` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 236 | `0x739dde` | **COPY** | `(ram, 0xc896b8, 1)` | `(ram, 0xc896b8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_SREM** | Signed integer remainder / modulo |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |