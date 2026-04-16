# P-code Listing: `FUN_00563475`

> **Function:** `FUN_00563475` | **Entry:** `0x563475` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563478` | **LOAD** | `(unique, 0x1000007a, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x563478` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x563478` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x56347a` | **INT_NOTEQUAL** | `(unique, 0x10000074, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x56347c` | **CBRANCH** | `` | `(ram, 0x56348d, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56347c` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x563480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x563482` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x563482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x563482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x563486` | **LOAD** | `(unique, 0x10000082, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x563486` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x563486` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x56348d` | **LOAD** | `(unique, 0x10000086, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x56348d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x56348d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x563490` | **INT_NOTEQUAL** | `(unique, 0x1000003d, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x563492` | **CBRANCH** | `` | `(ram, 0x5634a1, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 18 | `0x563492` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x563494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000039, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x563496` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 21 | `0x563496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x563496` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x56349a` | **LOAD** | `(unique, 0x1000008e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x56349a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x56349a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5634a1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5634aa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000092, 4), (const, 0xb992b8, 4)` | Signed integer less-than (<) |
| 28 | `0x5634aa` | **CBRANCH** | `` | `(ram, 0x563478, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5634aa` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5634ac` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5634b1` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 32 | `0x5634b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5634b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5634b3` | **INT_NOTEQUAL** | `(unique, 0x10000042, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5634b5` | **CBRANCH** | `` | `(ram, 0x5634c4, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5634b5` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5634b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x5634b9` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 39 | `0x5634b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x5634b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5634bd` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5634bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5634bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5634c4` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5634c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5634c4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5634c7` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5634c9` | **CBRANCH** | `` | `(ram, 0x5634dd, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5634c9` | **MULTIEQUAL** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5634d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000075, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x5634d2` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 52 | `0x5634d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x5634d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5634d6` | **LOAD** | `(unique, 0x100000aa, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5634d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5634d6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5634dd` | **LOAD** | `(unique, 0x100000ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5634dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5634dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5634e0` | **INT_NOTEQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5634e2` | **CBRANCH** | `` | `(ram, 0x5634f1, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5634e2` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x5634e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x5634e6` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 65 | `0x5634e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x5634e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5634ea` | **LOAD** | `(unique, 0x100000b6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5634ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5634ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5634f1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5634fa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000ba, 4), (const, 0xb99eb8, 4)` | Signed integer less-than (<) |
| 72 | `0x5634fa` | **CBRANCH** | `` | `(ram, 0x5634b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5634fa` | **CAST** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5634fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |