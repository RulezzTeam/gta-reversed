# P-code Listing: `FUN_0076b89b`

> **Function:** `FUN_0076b89b` | **Entry:** `0x76b89b` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076e390` | `0x76e390` | — | [method.md](../FUN_0076e390_0x76e390/method.md) | No |
| `FUN_0076e3fd` | `0x76e3fd` | — | [method.md](../FUN_0076e3fd_0x76e3fd/method.md) | No |
| `FUN_00825a79` | `0x825a79` | — | [method.md](../FUN_00825a79_0x825a79/method.md) | No |
| `__strdup` | `0x82514c` | — | [method.md](../strdup_0x82514c/method.md) | No |
| `__controlfp` | `0x825136` | — | [method.md](../controlfp_0x825136/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| bool | bool | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b8a0` | **CALL** | `` | `(ram, 0x76e390, 8)` | Direct function call |
| | | | | | |
| 1 | `0x76b8a8` | **CALL** | `` | `(ram, 0x76e3fd, 8)` | Direct function call |
| | | | | | |
| 2 | `0x76b8b4` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 3 | `0x76b8b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x76b8b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x76b8b7` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x76b8b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 7 | `0x76b8b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x76b8ba` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 9 | `0x76b8ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x76b8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x76b8bd` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x76b8bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x76b8bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x76b8c0` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 15 | `0x76b8c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x76b8c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x76b8c3` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 18 | `0x76b8c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 19 | `0x76b8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x76b8c6` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 21 | `0x76b8c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x76b8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x76b8c9` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 24 | `0x76b8c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x76b8c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x76b8cc` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 27 | `0x76b8cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x76b8cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x76b8cf` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 30 | `0x76b8cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x76b8cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x76b8d2` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 33 | `0x76b8d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x76b8d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x76b8d5` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 36 | `0x76b8d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x76b8d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x76b8d8` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 39 | `0x76b8d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x76b8dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 41 | `0x76b8df` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 42 | `0x76b8df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 43 | `0x76b8df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x76b8e5` | **CALL** | `(unique, 0x100000ee, 4)` | `(ram, 0x825a79, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 45 | `0x76b8e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x76b8eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82514c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 47 | `0x76b8f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x76b8f5` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 49 | `0x76b8f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 50 | `0x76b8f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x76b900` | **CBRANCH** | `` | `(ram, 0x76b911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x76b907` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x76b908` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877778, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x76b90a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x76b90a` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x76b90a` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x76b90c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x76b90c` | **CBRANCH** | `` | `(ram, 0x76b90e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x76b90c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x76b90c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x76b90c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x76b90c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 63 | `0x76b90c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x76b90c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 65 | `0x76b90c` | **CBRANCH** | `` | `(ram, 0x76b90c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x76b90c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x76b90c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x76b90c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x76b90c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x76b90c` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 71 | `0x76b90c` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x76b90e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x76b90f` | **CBRANCH** | `` | `(ram, 0x76b91b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x76b914` | **CALL** | `` | `(ram, 0x825a79, 8), (const, 0x4, 4), (unique, 0x100000a2, 4)` | Direct function call |
| 75 | `0x76b914` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x877778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x76b91d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825136, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 77 | `0x76b92c` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 78 | `0x76b92c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 79 | `0x76b92c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x76b932` | **CALL** | `` | `(ram, 0x825136, 8), (const, 0x10000, 4), (const, 0x30000, 4)` | Direct function call |
| | | | | | |
| 81 | `0x76b93f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |