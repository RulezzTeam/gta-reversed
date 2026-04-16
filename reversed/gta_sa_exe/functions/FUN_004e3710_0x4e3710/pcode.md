# P-code Listing: `FUN_004e3710`

> **Function:** `FUN_004e3710` | **Entry:** `0x4e3710` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d8ef0` | `0x4d8ef0` | — | [method.md](../FUN_004d8ef0_0x4d8ef0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| int | int | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3713` | **COPY** | `(unique, 0x10000044, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e3715` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e3717` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4e3720` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x4e3720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 5 | `0x4e3720` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4e3720` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4e3720` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4e3720` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e3720` | **MULTIEQUAL** | `(unique, 0x10000043, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000041, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4e3724` | **CBRANCH** | `` | `(ram, 0x4e374d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e3728` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4e3728` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4e372e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4e372e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4e3732` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4e373d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d8ef0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 17 | `0x4e373d` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e373d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4e3742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4e3744` | **CBRANCH** | `` | `(ram, 0x4e374d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e3746` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x2, 2)` | Store value to memory address |
| 22 | `0x4e3746` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e3746` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4e374b` | **BRANCH** | `` | `(ram, 0x4e3753, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x4e374d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x4e374d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 27 | `0x4e374d` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4e374d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4e3751` | **CBRANCH** | `` | `(ram, 0x4e376a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4e3753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4)` | Load value from memory address |
| 31 | `0x4e3753` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4e3753` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4e3753` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e3753` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e375c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 36 | `0x4e375c` | **CBRANCH** | `` | `(ram, 0x4e376a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4e375e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| 38 | `0x4e375e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4e375e` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4e3761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x4e3763` | **CBRANCH** | `` | `(ram, 0x4e379a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4e3765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x4e3767` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x4e3767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4e3767` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x4e3767` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e3767` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e3767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4e376a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x4e376a` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4e376a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4e376d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4e3771` | **CBRANCH** | `` | `(ram, 0x4e3779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4e3773` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4e3777` | **CBRANCH** | `` | `(ram, 0x4e3782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4e3779` | **LOAD** | `(unique, 0x1000005d, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4e3779` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4e3779` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000005d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x4e377c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x4e377e` | **CBRANCH** | `` | `(ram, 0x4e3782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4e3780` | **COPY** | `(unique, 0x10000042, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e3782` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x4e3782` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1), (ram, 0xb613e4, 1...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4e3782` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4e3782` | **MULTIEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x10000043, 1), (unique, 0x10000043, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4e3783` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4e3786` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x4e378a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 69 | `0x4e378a` | **CBRANCH** | `` | `(ram, 0x4e3720, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4e3793` | **COPY** | `(ram, 0xb613e4, 1)` | `(unique, 0x10000041, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4e3799` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x4e3799` | **COPY** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1)` | Direct copy/assignment of a value |
| 73 | `0x4e3799` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4e379a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x4e379a` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e379a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x4e379f` | **BRANCH** | `` | `(ram, 0x4e3782, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |