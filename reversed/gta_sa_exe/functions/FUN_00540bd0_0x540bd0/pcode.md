# P-code Listing: `FUN_00540bd0`

> **Function:** `FUN_00540bd0` | **Entry:** `0x540bd0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540bd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x540bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x540bd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x87, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x540bd8` | **CBRANCH** | `` | `(ram, 0x540be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x540bda` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x540bdd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x540bdd` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 7 | `0x540bdd` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 8 | `0x540bdd` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x540be5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cd782, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x540be7` | **CBRANCH** | `` | `(ram, 0x540bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x540be9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x540be9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x540bed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x540bf0` | **BRANCH** | `` | `(ram, 0x540bf9, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x540bf2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x540bf5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x540bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x540bf9` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x540bf9` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x540bfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x540c00` | **CBRANCH** | `` | `(ram, 0x540c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x540c00` | **COPY** | `(unique, 0x1000007d, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x540c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73403, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x540c09` | **CBRANCH** | `` | `(ram, 0x540c39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x540c0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x540c11` | **CBRANCH** | `` | `(ram, 0x540c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x540c11` | **COPY** | `(unique, 0x1000007f, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x540c14` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 29 | `0x540c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x540c14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x540c1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x540c1d` | **CBRANCH** | `` | `(ram, 0x540c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x540c1d` | **COPY** | `(unique, 0x10000081, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x540c1f` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x540c26` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x540c29` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 37 | `0x540c31` | **FLOAT_ABS** | `(register, 0x1110, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 38 | `0x540c33` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 39 | `0x540c51` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 40 | `0x540c57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 41 | `0x540c5e` | **CBRANCH** | `` | `(ram, 0x540c62, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x540c5e` | **COPY** | `(unique, 0x10000083, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x540c60` | **COPY** | `(unique, 0x10000085, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x540c62` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x540c62` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x1000007d, 2), (unique, 0x1000007f, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x540c69` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 47 | `0x540c6f` | **FLOAT_ABS** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000020, 4)` | Floating-point absolute value |
| | | | | | |
| 48 | `0x540c79` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x420c0000, 4), (unique, 0x1000001c, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x540c7c` | **CBRANCH** | `` | `(ram, 0x540cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x540c86` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x540c89` | **CBRANCH** | `` | `(ram, 0x540c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x540c97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x540c97` | **INDIRECT** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x540c97` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x540c97` | **INDIRECT** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x540c9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x540c9c` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 58 | `0x540c9c` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 59 | `0x540c9c` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x540cab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 61 | `0x540cab` | **INDIRECT** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x540cab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x540cab` | **INDIRECT** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x540cb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x540cb0` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 66 | `0x540cb0` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 67 | `0x540cb0` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x540cb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x540cb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x540cb7` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 71 | `0x540cb7` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 72 | `0x540cb7` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |