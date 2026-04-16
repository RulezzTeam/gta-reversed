# P-code Listing: `FUN_00509ae0`

> **Function:** `FUN_00509ae0` | **Entry:** `0x509ae0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x509ae8` | **FLOAT_SUB** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x509aee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x509af4` | **CBRANCH** | `` | `(ram, 0x509b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x509afc` | **FLOAT_LESSEQUAL** | `(unique, 0x1000010f, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000110, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5 | `0x509b07` | **CBRANCH** | `` | `(ram, 0x509b23, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 6 | `0x509b07` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(unique, 0x100000cd, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x509b10` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000110, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x509b23` | **FLOAT_LESS** | `(unique, 0x10000109, 1)` | `(unique, 0x1000010a, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x509b2e` | **CBRANCH** | `` | `(ram, 0x509b43, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 10 | `0x509b2e` | **MULTIEQUAL** | `(unique, 0x1000010a, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x509b30` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000010a, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x509b43` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x509b43` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x509b4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 15 | `0x509b4d` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x509b55` | **FLOAT_ABS** | `(unique, 0x10000081, 4)` | `(unique, 0x1000006d, 4)` | Floating-point absolute value |
| | | | | | |
| 17 | `0x509b57` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000081, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x509b5f` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x509b63` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 20 | `0x509b66` | **CBRANCH** | `` | `(ram, 0x509b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x509b68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 22 | `0x509b68` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x1000008d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x509b6a` | **BRANCH** | `` | `(ram, 0x509b6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x509b6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 25 | `0x509b6c` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008d, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x509b6e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000099, 4)` | Store value to memory address |
| 27 | `0x509b6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x509b6e` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x509b70` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000069, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x509b7b` | **CBRANCH** | `` | `(ram, 0x509b8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x509b7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x509b81` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 33 | `0x509b84` | **CBRANCH** | `` | `(ram, 0x509b8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x509b86` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000069, 4)` | Store value to memory address |
| 35 | `0x509b86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x509b88` | **BRANCH** | `` | `(ram, 0x509ba6, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x509b92` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000069, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x509b95` | **CBRANCH** | `` | `(ram, 0x509ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x509b97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 40 | `0x509b97` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x509b9e` | **CBRANCH** | `` | `(ram, 0x509ba4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x509ba0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000069, 4)` | Store value to memory address |
| 43 | `0x509ba0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x509ba2` | **BRANCH** | `` | `(ram, 0x509ba6, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x509ba6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x509bac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (ram, 0xb7cb5c, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x509bb7` | **CBRANCH** | `` | `(ram, 0x509bc6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x509bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 49 | `0x509bbf` | **FLOAT_MULT** | `(unique, 0x10000023, 4)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x509bc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 51 | `0x509bc1` | **FLOAT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x10000023, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x509bc3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000027, 4)` | Store value to memory address |
| 53 | `0x509bc3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x509bc5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x509bc5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x509bcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 57 | `0x509bcc` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x509bce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 59 | `0x509bce` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x509bd0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000fd, 4)` | Store value to memory address |
| 61 | `0x509bd0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x509bd2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x509bd2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ABS** | Floating-point absolute value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |