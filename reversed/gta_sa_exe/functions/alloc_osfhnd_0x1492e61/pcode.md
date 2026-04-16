# P-code Listing: `__alloc_osfhnd`

> **Function:** `__alloc_osfhnd` | **Entry:** `0x1492e61` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492e65` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1492e68` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1492e6a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1492e6c` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1492e6c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1492e76` | **LOAD** | `(unique, 0x10000066, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x1492e76` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1492e76` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1492e76` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1492e76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1492e76` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1492e76` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1492e78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1492e7a` | **CBRANCH** | `` | `(ram, 0x1492eb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x1492e7a` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1492e7c` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1492e84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4)` | Load value from memory address |
| 17 | `0x1492e84` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x1492e84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x1492e84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x1492e84` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1492e88` | **CBRANCH** | `` | `(ram, 0x1492e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1492e8a` | **LOAD** | `(unique, 0x10000072, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 23 | `0x1492e8a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1492e8c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x1492e8f` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1492e91` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 27 | `0x1492e91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1492e91` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1492e93` | **CBRANCH** | `` | `(ram, 0x1492e84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1492e97` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 31 | `0x1492e97` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1492e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 33 | `0x1492e9a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000006e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 34 | `0x1492e9a` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1492e9c` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 36 | `0x1492e9f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 37 | `0x1492ea3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x1492ea6` | **CBRANCH** | `` | `(ram, 0x1492ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1492ea8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1492ea8` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1492ea8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1492eab` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x1492eac` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 44 | `0x1492eb5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x10015f3f, 4), (unique, 0x10000076, 4)` | Signed integer less-than (<) |
| 45 | `0x1492eb5` | **CBRANCH** | `` | `(ram, 0x1492e76, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 46 | `0x1492eb5` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1492eba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (const, 0x100, 4)` | Direct function call |
| 48 | `0x1492eba` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1492ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x1492ec2` | **CBRANCH** | `` | `(ram, 0x1492ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1492ec4` | **INT_ADD** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 52 | `0x1492ecb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x1492ecb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000032, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x1492ecb` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1492ed2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (register, 0x...` | Store value to memory address |
| 56 | `0x1492ed2` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1492ed2` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1492ed4` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000002c, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x1492eda` | **BRANCH** | `` | `(ram, 0x1492eee, 1)` | Unconditional jump to target address |
| 60 | `0x1492eda` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1492edc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 62 | `0x1492edc` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1492edf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x1492edf` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1492edf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x1492edf` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1492ee3` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0x5, 4)` | Integer addition |
| 68 | `0x1492ee3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 69 | `0x1492ee3` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1492ee3` | **CAST** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 71 | `0x1492ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1492ee7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| 73 | `0x1492ee7` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1492ee9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x1492eee` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 76 | `0x1492eee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1492eee` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000005e, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1492eee` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1492ef0` | **CBRANCH** | `` | `(ram, 0x1492edc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x1492ef2` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 81 | `0x1492ef7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1492ef7` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x1492efa` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 84 | `0x1492efa` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 85 | `0x1492efa` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1492efd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x1492efd` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 88 | `0x1492efd` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 89 | `0x1492efd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x1492efd` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 91 | `0x1492efd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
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
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |