# P-code Listing: `FUN_0043e8b0`

> **Function:** `FUN_0043e8b0` | **Entry:** `0x43e8b0` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006133f0` | `0x6133f0` | — | [method.md](../FUN_006133f0_0x6133f0/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_00616470` | `0x616470` | — | [method.md](../FUN_00616470_0x616470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43e8b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x43e8ba` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x43e8c1` | **CBRANCH** | `` | `(ram, 0x43e904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x43e8cc` | **COPY** | `(ram, 0x8d253c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x43e8d6` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2c, 4)` | Integer addition |
| 5 | `0x43e8d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x43e8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x43e8d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x43e8db` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x43e8ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x43e8ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x43e8ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x43e8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x43e8f8` | **CALL** | `` | `(ram, 0x6133f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 14 | `0x43e8f8` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43e8f8` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43e8f8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43e8f8` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x43e901` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x43e901` | **COPY** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4)` | Direct copy/assignment of a value |
| 20 | `0x43e901` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 21 | `0x43e901` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 22 | `0x43e901` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x43e90a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000ae, 4), (register, 0...` | Direct function call |
| 24 | `0x43e90a` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43e90a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43e90a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43e90a` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43e90a` | **COPY** | `(unique, 0x100000ae, 4)` | `(const, 0x8595e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x43e912` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x43e914` | **CBRANCH** | `` | `(ram, 0x43e94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x43e91c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000aa, 4), (register, 0...` | Direct function call |
| 32 | `0x43e91c` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43e91c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x43e91c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x43e91c` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43e91c` | **COPY** | `(unique, 0x100000aa, 4)` | `(const, 0x8595dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x43e924` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x43e926` | **CBRANCH** | `` | `(ram, 0x43e94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x43e92e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000a6, 4), (register, 0...` | Direct function call |
| 40 | `0x43e92e` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x43e92e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x43e92e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x43e92e` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x43e92e` | **COPY** | `(unique, 0x100000a6, 4)` | `(const, 0x8595d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x43e936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x43e938` | **CBRANCH** | `` | `(ram, 0x43e94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x43e940` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x100000a2, 4), (register, 0...` | Direct function call |
| 48 | `0x43e940` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x43e940` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43e940` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43e940` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43e940` | **COPY** | `(unique, 0x100000a2, 4)` | `(const, 0x8595cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x43e948` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x43e94a` | **CBRANCH** | `` | `(ram, 0x43e953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x43e94c` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x43e94c` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x43e94c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x43e953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x43e953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 60 | `0x43e953` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x43e953` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x43e953` | **MULTIEQUAL** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (ram, 0xc0fcb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x43e953` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x43e956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x43e958` | **CBRANCH** | `` | `(ram, 0x43e960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x43e95a` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 67 | `0x43e95a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x43e95a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x43e95a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x43e95e` | **BRANCH** | `` | `(ram, 0x43e964, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x43e960` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x43e960` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x43e964` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x43e96d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x43e976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x43e976` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x43e979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x43e979` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x43e983` | **CALL** | `` | `(ram, 0x616470, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 80 | `0x43e983` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(register, 0x0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43e983` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43e983` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43e983` | **INDIRECT** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x43e98c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x43e98c` | **COPY** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4)` | Direct copy/assignment of a value |
| 86 | `0x43e98c` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 87 | `0x43e98c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 88 | `0x43e98c` | **COPY** | `(ram, 0xc0fcb6, 1)` | `(ram, 0xc0fcb6, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |