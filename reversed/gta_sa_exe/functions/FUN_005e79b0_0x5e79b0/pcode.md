# P-code Listing: `FUN_005e79b0`

> **Function:** `FUN_005e79b0` | **Entry:** `0x5e79b0` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e79b3` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x5e79b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e79b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e79b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000009, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5e79b9` | **INT_AND** | `(unique, 0x10000009, 4)` | `(unique, 0x17200, 4), (const, 0x600, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5e79bc` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5e79c2` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 7 | `0x5e79c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5e79c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e79c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5e79cb` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e79d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5e79d4` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e79d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5e79d9` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e79db` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 16 | `0x5e79db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5e79db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5e79e1` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 19 | `0x5e79e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 20 | `0x5e79e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5e79e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5e79eb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x5e79f1` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5e79f3` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x738, 4)` | Integer addition |
| 25 | `0x5e79f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5e79f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5e79fe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x5e7a01` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x738, 4)` | Integer addition |
| 29 | `0x5e7a01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e7a07` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 31 | `0x5e7a0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5e7a0c` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 33 | `0x5e7a0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x5e7a0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e7a0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e7a12` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0x73c, 4)` | Integer addition |
| 37 | `0x5e7a12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 38 | `0x5e7a12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5e7a12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e7a18` | **CBRANCH** | `` | `(ram, 0x5e7a20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e7a1b` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 42 | `0x5e7a1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5e7a20` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 44 | `0x5e7a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5e7a20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5e7a20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5e7a26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5e7a29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x5e7a29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5e7a2f` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 51 | `0x5e7a2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x5e7a2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5e7a2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5e7a3a` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5e7a3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5e7a3f` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5e7a41` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 58 | `0x5e7a41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x5e7a41` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 60 | `0x5e7a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x5e7a41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5e7a4b` | **CBRANCH** | `` | `(ram, 0x5e7a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5e7a4d` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 64 | `0x5e7a4d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x5e7a4d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 66 | `0x5e7a4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 67 | `0x5e7a4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5e7a4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5e7a54` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5e7a55` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x5e7a55` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |