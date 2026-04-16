# P-code Listing: `FUN_0060a8d0`

> **Function:** `FUN_0060a8d0` | **Entry:** `0x60a8d0` | **Total ops:** 82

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
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| uint * | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x60a8d9` | **CBRANCH** | `` | `(ram, 0x60a94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x60a8e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96916e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x60a8e2` | **CBRANCH** | `` | `(ram, 0x60a94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x60a8ea` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 5 | `0x60a8ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x60a8ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x60a8f0` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x60a8f4` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 9 | `0x60a8f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x60a8f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x60a8ff` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 12 | `0x60a902` | **CBRANCH** | `` | `(ram, 0x60a92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x60a904` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 14 | `0x60a904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x60a904` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 16 | `0x60a904` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x60a904` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x60a90e` | **CBRANCH** | `` | `(ram, 0x60a92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x60a910` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 20 | `0x60a910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x60a910` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000078, 4)` | Floating-point subtraction |
| 22 | `0x60a910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x60a91d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x60a920` | **CBRANCH** | `` | `(ram, 0x60a92a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x60a924` | **COPY** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x60a92a` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 27 | `0x60a92a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x60a92a` | **INDIRECT** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60a92a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x60a92a` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x60a92a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x60a92d` | **BRANCH** | `` | `(ram, 0x60a981, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x60a939` | **CALL** | `` | `(ram, 0x821b40, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| 34 | `0x60a939` | **INDIRECT** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x60a939` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x60a943` | **CALL** | `` | `(ram, 0x73a530, 8)` | Direct function call |
| 37 | `0x60a943` | **INDIRECT** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60a943` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x60a94b` | **BRANCH** | `` | `(ram, 0x60a981, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x60a94e` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 41 | `0x60a94e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x60a94e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x60a956` | **CALL** | `(unique, 0x100000b2, 10)` | `(ram, 0x559af0, 8), (const, 0x8, 4)` | Direct function call |
| 44 | `0x60a956` | **INDIRECT** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60a956` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x60a956` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x60a95b` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 48 | `0x60a95b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x60a95b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 50 | `0x60a95b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x60a964` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 52 | `0x60a967` | **CBRANCH** | `` | `(ram, 0x60a981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x60a96f` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 54 | `0x60a96f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x60a96f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x60a975` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x60a979` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x60a97b` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 59 | `0x60a97b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x60a97b` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 61 | `0x60a97b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x60a97e` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 63 | `0x60a97e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x60a97e` | **INDIRECT** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60a97e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60a97e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x60a981` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 68 | `0x60a981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x60a981` | **MULTIEQUAL** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (ram, 0x96916e, 1), (ram, 0x96916e, 1...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x60a981` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x60a981` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x60a987` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 73 | `0x60a987` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x60a987` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 75 | `0x60a987` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 76 | `0x60a987` | **INDIRECT** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x60a987` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x60a987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x60a98f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x60a98f` | **COPY** | `(ram, 0x96916e, 1)` | `(ram, 0x96916e, 1)` | Direct copy/assignment of a value |
| 81 | `0x60a98f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |