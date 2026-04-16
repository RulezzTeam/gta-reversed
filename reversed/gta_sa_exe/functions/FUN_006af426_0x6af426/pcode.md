# P-code Listing: `FUN_006af426`

> **Function:** `FUN_006af426` | **Entry:** `0x6af426` | **Total ops:** 565

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| bool | bool | — |
| uint | uint | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6af426` | **SUBPIECE** | `(stack, 0x71, 1)` | `(stack, 0x70, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x6af429` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 2 | `0x6af429` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6af429` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6af429` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6af429` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6af429` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6af429` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6af429` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6af429` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6af429` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6af429` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6af429` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6af429` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6af429` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6af429` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6af429` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6af429` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6af429` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6af429` | **INDIRECT** | `(stack, 0x71, 1)` | `(stack, 0x71, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6af429` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x6af42e` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x6af42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6af42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6af431` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x6af431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6af431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6af434` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x6af434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6af434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6af437` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 31 | `0x6af437` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6af437` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6af43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6af43a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6af43d` | **FLOAT_NEG** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 36 | `0x6af43f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6af449` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x6af449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6af44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x6af452` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x6af452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6af452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6af455` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x6af455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6af455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6af460` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 47 | `0x6af460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6af463` | **CBRANCH** | `` | `(ram, 0x6af468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6af465` | **PTRADD** | `(unique, 0x1000050c, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6af465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6af468` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x6af468` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x6af46e` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x6af472` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 55 | `0x6af472` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (unique, 0x10000041, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x6af474` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x6af474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6af47b` | **CBRANCH** | `` | `(ram, 0x6af480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6af47d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6af480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x6af480` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x6af486` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x6af48a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6af48a` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000055, 4)` | Floating-point subtraction |
| 65 | `0x6af48a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6af48a` | **CAST** | `(unique, 0x10000514, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6af48d` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x6af48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6af494` | **CBRANCH** | `` | `(ram, 0x6af499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6af496` | **PTRADD** | `(unique, 0x1000051c, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6af496` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6af499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x6af499` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x6af49f` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x6af4a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 76 | `0x6af4a3` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x6af4a5` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 78 | `0x6af4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6af4ac` | **CBRANCH** | `` | `(ram, 0x6af4b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6af4ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x6af4b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x6af4b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x6af4b7` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6af4bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6af4bb` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000524, 4)` | Floating-point addition |
| 86 | `0x6af4bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6af4bb` | **CAST** | `(unique, 0x10000524, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6af4c2` | **CBRANCH** | `` | `(ram, 0x6af4c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6af4c4` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x6af4c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6af4c7` | **BRANCH** | `` | `(ram, 0x6af4cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x6af4c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x6af4cc` | **LOAD** | `(unique, 0x1000052c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6af4cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6af4cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6af4cc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6af4de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x6af4ea` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x6af4f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x6af4f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x6af501` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 102 | `0x6af501` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6af501` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6af501` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x1000006d, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6af501` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000081, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6af501` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6af501` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000045, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6af501` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000059, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6af501` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6af501` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6af501` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6af501` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6af501` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6af501` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6af501` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6af501` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6af501` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6af501` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6af501` | **INDIRECT** | `(stack, 0x71, 1)` | `(stack, 0x71, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6af501` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x6af509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x6af50b` | **CBRANCH** | `` | `(ram, 0x6af548, 1), (unique, 0x100003ac, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6af50b` | **BOOL_NEGATE** | `(unique, 0x100003ac, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 124 | `0x6af515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x6af515` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x6af51c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 127 | `0x6af51c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6af522` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 129 | `0x6af522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6af522` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 131 | `0x6af522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6af525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6af525` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6af528` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x6af52e` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 136 | `0x6af530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 137 | `0x6af530` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6af533` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 139 | `0x6af533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x6af533` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6af536` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 142 | `0x6af538` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 143 | `0x6af538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6af538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6af53b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x6af541` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 147 | `0x6af545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 148 | `0x6af545` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6af545` | **COPY** | `(unique, 0x100004e0, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x6af548` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (unique, 0x100004e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x6af54e` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(stack, 0x18, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x6af560` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x6af565` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x6af56b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x6af573` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 156 | `0x6af573` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6af573` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6af573` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6af573` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6af573` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6af573` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6af573` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6af573` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6af573` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6af573` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6af573` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6af573` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6af573` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6af573` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6af573` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6af573` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6af573` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6af573` | **INDIRECT** | `(stack, 0x71, 1)` | `(stack, 0x71, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6af573` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x6af57b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x6af57d` | **CBRANCH** | `` | `(ram, 0x6af5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x6af581` | **CBRANCH** | `` | `(ram, 0x6af5a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x6af587` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(stack, 0x18, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x6af58b` | **FLOAT_ABS** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4)` | Floating-point absolute value |
| | | | | | |
| 180 | `0x6af591` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(stack, 0x18, 4), (stack, 0x54, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x6af595` | **FLOAT_ABS** | `(unique, 0x10000135, 4)` | `(unique, 0x10000139, 4)` | Floating-point absolute value |
| | | | | | |
| 182 | `0x6af59b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000135, 4), (unique, 0x10000115, 4)` | Floating-point less-than |
| | | | | | |
| 183 | `0x6af5a2` | **CBRANCH** | `` | `(ram, 0x6af5e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6af5a2` | **COPY** | `(unique, 0x100004d8, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6af5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6af5a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x6af5b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 188 | `0x6af5b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x6af5b9` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 190 | `0x6af5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6af5b9` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 192 | `0x6af5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6af5bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6af5bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x6af5bf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x6af5c5` | **INT_XOR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 197 | `0x6af5c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 198 | `0x6af5c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x6af5ca` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 200 | `0x6af5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x6af5ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6af5cf` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 203 | `0x6af5d1` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 204 | `0x6af5d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6af5d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6af5d4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x6af5da` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 208 | `0x6af5dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 209 | `0x6af5dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x6af5df` | **BRANCH** | `` | `(ram, 0x6af5e5, 1)` | Unconditional jump to target address |
| 211 | `0x6af5df` | **COPY** | `(unique, 0x100004dc, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6af5e3` | **CBRANCH** | `` | `(ram, 0x6af5f8, 1), (unique, 0x100003ae, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6af5e3` | **BOOL_NEGATE** | `(unique, 0x100003ae, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 214 | `0x6af5e5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x71, 1)` | Zero-extend integer to a larger bit-width |
| 215 | `0x6af5e5` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100004dc, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x6af5f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 217 | `0x6af5f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x151, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6af5f2` | **COPY** | `(unique, 0x100004e4, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x6af5f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6af5f8` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6af5f8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100004e4, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6af5f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6af5fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x6af5fd` | **CBRANCH** | `` | `(ram, 0x6af604, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6af5ff` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 226 | `0x6af5ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6af602` | **BRANCH** | `` | `(ram, 0x6af607, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x6af604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x6af607` | **LOAD** | `(unique, 0x1000054c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6af607` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6af607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6af607` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6af620` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x6af626` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x6af62b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x6af631` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x6af63b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 238 | `0x6af63b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6af63b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6af63b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6af63b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6af63b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6af63b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6af63b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6af63b` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6af63b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6af63b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6af63b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6af63b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6af63b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6af63b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6af63b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6af63b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6af63b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6af63b` | **INDIRECT** | `(stack, 0x71, 1)` | `(stack, 0x71, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6af63b` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6af643` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x6af645` | **CBRANCH** | `` | `(ram, 0x6af684, 1), (unique, 0x100003af, 1)` | Conditional branch based on boolean condition |
| 259 | `0x6af645` | **BOOL_NEGATE** | `(unique, 0x100003af, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 260 | `0x6af645` | **COPY** | `(unique, 0x100004d0, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x6af64b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x6af64b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x6af656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 264 | `0x6af656` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x6af65c` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 266 | `0x6af65c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6af65c` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 268 | `0x6af65c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6af65f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x6af65f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x6af662` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 272 | `0x6af668` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 273 | `0x6af66a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 274 | `0x6af66a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x6af66f` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 276 | `0x6af66f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x6af66f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6af672` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 279 | `0x6af674` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 280 | `0x6af674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x6af674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6af677` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x6af67d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 284 | `0x6af681` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 285 | `0x6af681` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6af681` | **COPY** | `(unique, 0x100004d4, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x6af684` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100004d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x6af68a` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(stack, 0x24, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x6af69c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x6af6a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x6af6a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x6af6af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 293 | `0x6af6af` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6af6af` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6af6af` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6af6af` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6af6af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6af6af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6af6af` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6af6af` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6af6af` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6af6af` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6af6af` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6af6af` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6af6af` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6af6af` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6af6af` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6af6af` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6af6af` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6af6af` | **INDIRECT** | `(stack, 0x71, 1)` | `(stack, 0x71, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6af6af` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x6af6b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x6af6b9` | **CBRANCH** | `` | `(ram, 0x6af71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x6af6bd` | **CBRANCH** | `` | `(ram, 0x6af6e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x6af6c7` | **FLOAT_SUB** | `(unique, 0x100001cd, 4)` | `(stack, 0x24, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 316 | `0x6af6c9` | **FLOAT_ABS** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001cd, 4)` | Floating-point absolute value |
| | | | | | |
| 317 | `0x6af6cf` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(stack, 0x24, 4), (stack, 0x54, 4)` | Floating-point subtraction |
| | | | | | |
| 318 | `0x6af6d3` | **FLOAT_ABS** | `(unique, 0x10000209, 4)` | `(unique, 0x1000020d, 4)` | Floating-point absolute value |
| | | | | | |
| 319 | `0x6af6d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000209, 4), (unique, 0x100001e9, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x6af6e0` | **CBRANCH** | `` | `(ram, 0x6af725, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6af6e0` | **COPY** | `(unique, 0x100004c8, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x6af6ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x6af6ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6af6ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 325 | `0x6af6ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x6af6f5` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 327 | `0x6af6f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x6af6f5` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 329 | `0x6af6f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x6af6f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6af6f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x6af6fb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 333 | `0x6af701` | **INT_XOR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 334 | `0x6af703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 335 | `0x6af703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x6af706` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 337 | `0x6af706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x6af706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x6af70b` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 340 | `0x6af70d` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 341 | `0x6af70d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6af70d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x6af710` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 344 | `0x6af716` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 345 | `0x6af718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 346 | `0x6af718` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x6af71b` | **BRANCH** | `` | `(ram, 0x6af725, 1)` | Unconditional jump to target address |
| 348 | `0x6af71b` | **COPY** | `(unique, 0x100004cc, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x6af71f` | **CBRANCH** | `` | `(ram, 0x6af734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x6af725` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x71, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x6af725` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(unique, 0x100004c8, 4), (unique, 0x100004cc, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x6af72e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 353 | `0x6af72e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 354 | `0x6af72e` | **COPY** | `(unique, 0x100004e8, 4)` | `(unique, 0x100001dd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x6af734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 356 | `0x6af734` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x100004e8, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x6af738` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 358 | `0x6af738` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x6af738` | **CALLIND** | `(unique, 0x1000056c, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 360 | `0x6af738` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6af738` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6af738` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6af738` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6af738` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6af738` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6af738` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6af738` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6af738` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6af738` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6af738` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6af738` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6af738` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6af738` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6af738` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6af738` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6af738` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6af738` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6af738` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| 379 | `0x6af738` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000056c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6af73e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 381 | `0x6af73e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 382 | `0x6af742` | **LOAD** | `(unique, 0x10000576, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x6af742` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0x6af742` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6af745` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 386 | `0x6af749` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x6af749` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x227, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x6af74f` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x1000057a, 4), (stack, 0x24, 4)` | Floating-point addition |
| 389 | `0x6af74f` | **CAST** | `(unique, 0x1000057a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6af75b` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x10000039, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 391 | `0x6af767` | **FLOAT_SUB** | `(unique, 0x1000023d, 4)` | `(stack, 0x14, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x6af76b` | **FLOAT_DIV** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000231, 4)` | Floating-point division |
| | | | | | |
| 393 | `0x6af76f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 394 | `0x6af775` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(stack, 0x10, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 395 | `0x6af779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x6af779` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x6af77c` | **FLOAT_DIV** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000231, 4)` | Floating-point division |
| | | | | | |
| 398 | `0x6af780` | **FLOAT_NEG** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 399 | `0x6af782` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 400 | `0x6af782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 401 | `0x6af782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x6af785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x6af785` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x6af788` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 405 | `0x6af788` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x6af788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x6af793` | **FLOAT_SUB** | `(unique, 0x10000269, 4)` | `(stack, 0x10, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 408 | `0x6af7a3` | **FLOAT_SUB** | `(unique, 0x10000275, 4)` | `(stack, 0x14, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 409 | `0x6af7af` | **FLOAT_SUB** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4), (unique, 0x10000225, 4)` | Floating-point subtraction |
| | | | | | |
| 410 | `0x6af7b7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 411 | `0x6af7b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6af7b7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6af7b7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6af7b7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6af7b7` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0xa900, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6af7b7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6af7b7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6af7b7` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000225, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6af7b7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6af7b7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6af7b7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6af7b7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6af7b7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6af7b7` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000269, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6af7b7` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000275, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6af7b7` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x10000281, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6af7b7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6af7b7` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x6af7bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x6af7bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x6af7c3` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 432 | `0x6af7c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 433 | `0x6af7c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x6af7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x6af7c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x6af7cd` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 437 | `0x6af7cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x44, 4)` | Store value to memory address |
| 438 | `0x6af7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x6af7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x6af7d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x6af7d7` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 442 | `0x6af7d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x48, 4)` | Store value to memory address |
| 443 | `0x6af7d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6af7da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x6af7da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x6af7dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 447 | `0x6af7e2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 448 | `0x6af7ea` | **CALL** | `(unique, 0x10000592, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 449 | `0x6af7ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6af7ea` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6af7ea` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6af7ea` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6af7ea` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6af7ea` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6af7ea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6af7ea` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6af7ea` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6af7ea` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6af7ea` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6af7ea` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6af7ea` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6af7ea` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6af7ea` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6af7ea` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6af7ea` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6af7ea` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6af7ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6af7ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 469 | `0x6af7f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x6af7f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x6af7f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x6af7f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x6af7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x6af7fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x6af806` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 476 | `0x6af806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 477 | `0x6af806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x6af811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x6af811` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x6af814` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 481 | `0x6af814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 482 | `0x6af814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6af817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x6af817` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x6af81e` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 486 | `0x6af81e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 487 | `0x6af81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x6af825` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(stack, 0x1c, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x6af830` | **FLOAT_MULT** | `(unique, 0x100002ed, 4)` | `(stack, 0x20, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x6af838` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(stack, 0x24, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x6af847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x6af847` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x6af84a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x6af84c` | **FLOAT_MULT** | `(unique, 0x100002d9, 4)` | `(stack, 0x10, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x6af855` | **FLOAT_MULT** | `(unique, 0x10000331, 4)` | `(stack, 0x14, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x6af861` | **FLOAT_MULT** | `(unique, 0x1000033d, 4)` | `(stack, 0x18, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x6af869` | **FLOAT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002a1, 4)` | Floating-point addition |
| | | | | | |
| 498 | `0x6af873` | **FLOAT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000331, 4), (unique, 0x100002ed, 4)` | Floating-point addition |
| | | | | | |
| 499 | `0x6af881` | **FLOAT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000325, 4)` | Floating-point addition |
| | | | | | |
| 500 | `0x6af892` | **FLOAT_DIV** | `(unique, 0x10000355, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000231, 4)` | Floating-point division |
| | | | | | |
| 501 | `0x6af89e` | **FLOAT_MULT** | `(unique, 0x10000361, 4)` | `(unique, 0x100002c5, 4), (unique, 0x10000355, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x6af8a6` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000355, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x6af8b6` | **FLOAT_MULT** | `(unique, 0x10000389, 4)` | `(unique, 0x10000349, 4), (unique, 0x10000355, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x6af8be` | **CBRANCH** | `` | `(ram, 0x6af8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x6af8c0` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 506 | `0x6af8c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 507 | `0x6af8c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x6af8c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x6af8c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x6af8c6` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 511 | `0x6af8c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 512 | `0x6af8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x6af8c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x6af8c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x6af8d0` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 516 | `0x6af8d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 517 | `0x6af8d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x6af8d3` | **BRANCH** | `` | `(ram, 0x6af8e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 519 | `0x6af8d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 520 | `0x6af8d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6af8d9` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x6af8dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 523 | `0x6af8dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 524 | `0x6af8dc` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x6af8df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 526 | `0x6af8df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x6af8df` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x6af8e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x6af8e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 530 | `0x6af8e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x6af8e9` | **CBRANCH** | `` | `(ram, 0x6af904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x6af8eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x6af8eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x6af8ee` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 535 | `0x6af8ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x6af8ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x6af8f1` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 538 | `0x6af8f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x6af8f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x6af8f6` | **CALL** | `(unique, 0x100005c2, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 541 | `0x6af8f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6af8f6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6af8f6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6af8f6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6af8f6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6af8f6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6af8f6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6af8f6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6af8f6` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x100002c5, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6af8f6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x10000315, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6af8f6` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000349, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6af8f6` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x1000037d, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6af8f6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000389, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6af8f6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6af8f6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6af8f6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6af8f6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6af8f6` | **INDIRECT** | `(stack, 0x80, 4)` | `(unique, 0x10000325, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6af8f6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005c2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x6af8fb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 561 | `0x6af8fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 562 | `0x6af8fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x269, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 563 | `0x6af8fb` | **CAST** | `(unique, 0x100005cc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x6af90b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |