# P-code Listing: `FUN_00553a10`

> **Function:** `FUN_00553a10` | **Entry:** `0x553a10` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_00405bcf` | `0x735c70` | — | [method.md](../thunk_FUN_00405bcf_0x735c70/method.md) | No |
| `FUN_00735d30` | `0x735d30` | — | [method.md](../FUN_00735d30_0x735d30/method.md) | No |
| `FUN_007034f0` | `0x7034f0` | — | [method.md](../FUN_007034f0_0x7034f0/method.md) | No |
| `thunk_FUN_007034b5` | `0x7034b0` | — | [method.md](../thunk_FUN_007034b5_0x7034b0/method.md) | No |
| `FUN_007034d0` | `0x7034d0` | — | [method.md](../FUN_007034d0_0x7034d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553a1a` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x553a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x553a1a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x553a1a` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x553a1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x553a1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x553a27` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 7 | `0x553a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x553a27` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x553a27` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x553a27` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x553a27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x553a34` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x553a34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x553a34` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x553a34` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x553a34` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x553a34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x553a3a` | **CALL** | `` | `(ram, 0x735c70, 8)` | Direct function call |
| 19 | `0x553a3a` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x553a3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x553a3f` | **CALL** | `` | `(ram, 0x735d30, 8)` | Direct function call |
| 22 | `0x553a3f` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x553a3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x553a49` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x553a4d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb76844, 4)` | Signed integer less-than (<) |
| 26 | `0x553a4d` | **CBRANCH** | `` | `(ram, 0x553a9e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x553a50` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x553a50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x553a50` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x553a50` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x553a50` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0xb75898, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x553a50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000086, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 33 | `0x553a50` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x553a57` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x36, 4)` | Integer addition |
| 35 | `0x553a57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x553a57` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 37 | `0x553a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x553a5a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 39 | `0x553a5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x553a5e` | **CBRANCH** | `` | `(ram, 0x553a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x553a60` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x22, 4)` | Integer addition |
| 42 | `0x553a60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x553a60` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x553a60` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 45 | `0x553a60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x553a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x553a64` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x553a64` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000082, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x553a6b` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer addition |
| 50 | `0x553a6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x553a6b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x553a6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x553a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x553a6e` | **CBRANCH** | `` | `(ram, 0x553a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x553a70` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7034f0, 8)` | Direct function call |
| 56 | `0x553a70` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x553a70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x553a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x553a77` | **CBRANCH** | `` | `(ram, 0x553a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x553a79` | **CALL** | `` | `(ram, 0x7034b0, 8)` | Direct function call |
| 61 | `0x553a79` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x553a79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x553a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x553a82` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 65 | `0x553a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x553a82` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x553a82` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x553a82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x553a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x553a85` | **CALL** | `` | `(ram, 0x7034d0, 8)` | Direct function call |
| 71 | `0x553a85` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x553a85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x553a8a` | **BRANCH** | `` | `(ram, 0x553a93, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x553a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x553a90` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 76 | `0x553a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x553a90` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 78 | `0x553a90` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x553a90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x553a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x553a93` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x553a93` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x553a98` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x553a9b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb76844, 4)` | Signed integer less-than (<) |
| 85 | `0x553a9b` | **CBRANCH** | `` | `(ram, 0x553a50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x553a9e` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x553a9e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x553a9f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x553a9f` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| 90 | `0x553a9f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |