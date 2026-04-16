# P-code Listing: `FUN_005f1cb0`

> **Function:** `FUN_005f1cb0` | **Entry:** `0x5f1cb0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1cb9` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x5f1cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5f1cb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f1cbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5f1cbf` | **INT_AND** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5f1cc2` | **CBRANCH** | `` | `(ram, 0x5f1e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5f1cd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| | | | | | |
| 7 | `0x5f1cd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5f1cd8` | **CBRANCH** | `` | `(ram, 0x5f1d20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5f1ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| | | | | | |
| 10 | `0x5f1ce5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5f1ce7` | **CBRANCH** | `` | `(ram, 0x5f1e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5f1cf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| | | | | | |
| 13 | `0x5f1cf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5f1cfa` | **CBRANCH** | `` | `(ram, 0x5f1e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5f1d09` | **CALL** | `(unique, 0x10000110, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 16 | `0x5f1d09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5f1d0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x5f1d12` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x5f1d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5f1d12` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x5f1d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5f1d15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5f1d1a` | **CBRANCH** | `` | `(ram, 0x5f1e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5f1d29` | **COPY** | `(unique, 0x100000f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5f1d2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| | | | | | |
| 26 | `0x5f1d33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5f1d35` | **CBRANCH** | `` | `(ram, 0x5f1d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5f1d40` | **CALL** | `(unique, 0x10000118, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 29 | `0x5f1d40` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5f1d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5f1d49` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x5f1d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5f1d49` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x5f1d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5f1d4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x5f1d51` | **CBRANCH** | `` | `(ram, 0x5f1d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5f1d53` | **COPY** | `(unique, 0x100000f6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5f1d58` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x5f1d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5f1d58` | **MULTIEQUAL** | `(unique, 0x100000f4, 1)` | `(unique, 0x100000f7, 1), (unique, 0x100000f7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5f1d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5f1d5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5f1d5d` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 44 | `0x5f1d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5f1d60` | **CBRANCH** | `` | `(ram, 0x5f1d65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5f1d62` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x5f1d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5f1d65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x5f1d65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5f1d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x5f1d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5f1d6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5f1d74` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5f1d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5f1d74` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5f1d7b` | **CBRANCH** | `` | `(ram, 0x5f1d82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5f1d7d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5f1d80` | **BRANCH** | `` | `(ram, 0x5f1d85, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x5f1d82` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5f1d85` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x5f1d85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5f1d85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5f1d85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5f1d8a` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x5f1da4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5f1da9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x5f1daf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5f1db4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 69 | `0x5f1db4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5f1db4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5f1db4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5f1dbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x5f1dc0` | **CBRANCH** | `` | `(ram, 0x5f1e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5f1dc6` | **BOOL_NEGATE** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000f4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 75 | `0x5f1dc8` | **CBRANCH** | `` | `(ram, 0x5f1e11, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5f1dd2` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x5f1e03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (stack, 0xffffffffffffffc8, 4), (stac...` | Direct function call |
| 78 | `0x5f1e03` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5f1e03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5f1e03` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000aa, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5f1e0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x5f1e0d` | **CBRANCH** | `` | `(ram, 0x5f1e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5f1e0f` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5f1e11` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x5f1e13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x5f1e15` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x5f1e1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 88 | `0x5f1e1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5f1e1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x5f1e25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |