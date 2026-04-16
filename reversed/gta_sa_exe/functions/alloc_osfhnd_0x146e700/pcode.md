# P-code Listing: `__alloc_osfhnd`

> **Function:** `__alloc_osfhnd` | **Entry:** `0x146e700` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e704` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146e707` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146e709` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146e70b` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x146e715` | **LOAD** | `(unique, 0x10000066, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x146e715` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x146e715` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x146e715` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x146e715` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x146e715` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x146e715` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146e717` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x146e719` | **CBRANCH** | `` | `(ram, 0x146e758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x146e719` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x146e71b` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x146e723` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4)` | Load value from memory address |
| 16 | `0x146e723` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x146e723` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x146e723` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x146e723` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x146e727` | **CBRANCH** | `` | `(ram, 0x146e736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x146e729` | **LOAD** | `(unique, 0x10000072, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 22 | `0x146e729` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x146e72b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x146e72e` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146e730` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 26 | `0x146e730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x146e730` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x146e732` | **CBRANCH** | `` | `(ram, 0x146e723, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146e736` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 30 | `0x146e736` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x146e739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 32 | `0x146e739` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000006e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 33 | `0x146e739` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x146e73b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 35 | `0x146e73e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 36 | `0x146e742` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x146e745` | **CBRANCH** | `` | `(ram, 0x146e796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x146e747` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x146e747` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x146e747` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x146e74a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x146e74b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 43 | `0x146e754` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x427d5f, 4), (unique, 0x10000076, 4)` | Signed integer less-than (<) |
| 44 | `0x146e754` | **CBRANCH** | `` | `(ram, 0x146e715, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x146e754` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x146e759` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (const, 0x100, 4)` | Direct function call |
| 47 | `0x146e759` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x146e75e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x146e761` | **CBRANCH** | `` | `(ram, 0x146e796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x146e763` | **INT_ADD** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 51 | `0x146e76a` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x146e76a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000032, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x146e771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 54 | `0x146e771` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x146e773` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000002c, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x146e779` | **BRANCH** | `` | `(ram, 0x146e78d, 1)` | Unconditional jump to target address |
| 57 | `0x146e779` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x146e77b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 59 | `0x146e77b` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x146e77e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x146e77e` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146e77e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x146e77e` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x146e782` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x5, 4)` | Integer addition |
| 65 | `0x146e782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 66 | `0x146e782` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146e782` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 68 | `0x146e782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x146e786` | **LOAD** | `(unique, 0x10000086, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 70 | `0x146e786` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x146e788` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x146e78d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 73 | `0x146e78d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x146e78d` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000062, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146e78d` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x146e78f` | **CBRANCH** | `` | `(ram, 0x146e77b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x146e791` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 78 | `0x146e796` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x146e796` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x146e799` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 81 | `0x146e799` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 82 | `0x146e799` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x146e79c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x146e79c` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 85 | `0x146e79c` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 86 | `0x146e79c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x146e79c` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 88 | `0x146e79c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |