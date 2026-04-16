# P-code Listing: `FUN_006fadf0`

> **Function:** `FUN_006fadf0` | **Entry:** `0x6fadf0` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ae90` | `0x50ae90` | — | [method.md](../FUN_0050ae90_0x50ae90/method.md) | No |
| `FUN_006fabf0` | `0x6fabf0` | — | [method.md](../FUN_006fabf0_0x6fabf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fadf6` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x6fadfc` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (ram, 0x8d4b5c, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x6fae08` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000003a, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x6fae0f` | **CBRANCH** | `` | `(ram, 0x6fae1f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6fae13` | **COPY** | `(ram, 0x8d4b5c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6fae1d` | **BRANCH** | `` | `(ram, 0x6fae25, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x6fae25` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6fae25` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6fae2c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x6fae32` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6fae32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6fae32` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xb6f1a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6fae3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x6fae44` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fae44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6fae44` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6fae44` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xb6f1a5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6fae4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6fae4c` | **CBRANCH** | `` | `(ram, 0x6fae51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6fae4e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 20 | `0x6fae51` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6fae51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6fae51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6fae51` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xb6f1a3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x6fae57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6fae59` | **CBRANCH** | `` | `(ram, 0x6fae5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6fae5b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x6fae5e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6fae63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae90, 8)` | Direct function call |
| 29 | `0x6fae63` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6fae63` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6fae63` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6fae63` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6fae63` | **INDIRECT** | `(ram, 0xc3ef58, 4)` | `(ram, 0xc3ef58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x6fae68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x6fae6a` | **CBRANCH** | `` | `(ram, 0x6fae6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6fae6c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x6fae6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0xc3ef58, 4)` | Integer equality comparison (==) |
| 38 | `0x6fae6f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6fae75` | **CBRANCH** | `` | `(ram, 0x6fae83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6fae77` | **COPY** | `(ram, 0xc3e034, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6fae81` | **BRANCH** | `` | `(ram, 0x6fae99, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x6fae88` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc3e034, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x6fae8b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 44 | `0x6fae8b` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6fae8d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x6fae90` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x6fae91` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x6fae99` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x6fae9f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc3e058, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fae9f` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6faea4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6faea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 53 | `0x6faea4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6faea4` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6faea4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6faea4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6faea4` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6faea4` | **MULTIEQUAL** | `(ram, 0xc3ef58, 4)` | `(unique, 0x1000005c, 4), (ram, 0xc3ef58, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6faea4` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6faea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x6faea9` | **CBRANCH** | `` | `(ram, 0x6faeb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6faead` | **CALL** | `` | `(ram, 0x6fabf0, 8)` | Direct function call |
| 63 | `0x6faead` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6faead` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6faead` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6faead` | **INDIRECT** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6faead` | **INDIRECT** | `(ram, 0xc3ef58, 4)` | `(ram, 0xc3ef58, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6faeb2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6faeb2` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6faeb2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6faeb2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6faeb2` | **MULTIEQUAL** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4), (ram, 0xc3e034, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6faeb2` | **MULTIEQUAL** | `(ram, 0xc3ef58, 4)` | `(ram, 0xc3ef58, 4), (ram, 0xc3ef58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x6faebb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000068, 4), (const, 0xc3ef58, 4)` | Signed integer less-than (<) |
| 75 | `0x6faebb` | **CBRANCH** | `` | `(ram, 0x6faea4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6faebb` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6faebe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x6faebe` | **COPY** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 79 | `0x6faebe` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 80 | `0x6faebe` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 81 | `0x6faebe` | **COPY** | `(ram, 0xc3e034, 4)` | `(ram, 0xc3e034, 4)` | Direct copy/assignment of a value |
| 82 | `0x6faebe` | **COPY** | `(ram, 0xc3ef58, 4)` | `(ram, 0xc3ef58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |