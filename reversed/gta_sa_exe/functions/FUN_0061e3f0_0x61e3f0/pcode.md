# P-code Listing: `FUN_0061e3f0`

> **Function:** `FUN_0061e3f0` | **Entry:** `0x61e3f0` | **Total ops:** 565

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_006924b0` | `0x6924b0` | — | [method.md](../FUN_006924b0_0x6924b0/method.md) | No |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e3fa` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x61e3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61e3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61e405` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x31, 4)` | Direct function call |
| 4 | `0x61e405` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x61e40a` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x61e40a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x61e40a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x61e412` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x32, 4)` | Direct function call |
| 9 | `0x61e412` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x61e417` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x61e417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x61e417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x61e421` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x33, 4)` | Direct function call |
| 14 | `0x61e421` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x61e428` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x61e428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x61e428` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x61e42e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x34, 4)` | Direct function call |
| 19 | `0x61e42e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x61e433` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x61e433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x61e433` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x61e43d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x35, 4)` | Direct function call |
| 24 | `0x61e43d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x61e444` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 26 | `0x61e444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x61e444` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61e44d` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 29 | `0x61e44d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x61e452` | **CBRANCH** | `` | `(ram, 0x61e49a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x61e45e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 32 | `0x61e45e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x61e469` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x61e46b` | **CBRANCH** | `` | `(ram, 0x61e486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x61e46d` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x61e46d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x61e46d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x61e470` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x61e473` | **CBRANCH** | `` | `(ram, 0x61e47f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x61e475` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x61e478` | **CBRANCH** | `` | `(ram, 0x61e47f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x61e47a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x61e47d` | **CBRANCH** | `` | `(ram, 0x61e486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61e481` | **CALL** | `` | `(ram, 0x6924b0, 8)` | Direct function call |
| 45 | `0x61e481` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x61e486` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x61e486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x61e486` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61e486` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x61e486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x61e489` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x61e489` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x61e489` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61e489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x61e48d` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 56 | `0x61e48d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x61e48d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x61e48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x61e497` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x61e497` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x61e49e` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 62 | `0x61e49e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x61e49e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x61e4a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x61e4a3` | **CBRANCH** | `` | `(ram, 0x61e4e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x61e4a5` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x61e4a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x61e4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 69 | `0x61e4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x61e4a9` | **CBRANCH** | `` | `(ram, 0x61e4b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x61e4ab` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 72 | `0x61e4ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x61e4ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x61e4ae` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 75 | `0x61e4ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x61e4ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x61e4b1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 78 | `0x61e4b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x61e4b4` | **INT_AND** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x61e4b6` | **CBRANCH** | `` | `(ram, 0x61e4e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x61e4b8` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 82 | `0x61e4b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x61e4b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x61e4bb` | **FLOAT_ABS** | `(unique, 0x100000cb, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 85 | `0x61e4bd` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x61e4bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x61e4bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x61e4c0` | **FLOAT_ABS** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 89 | `0x61e4c6` | **FLOAT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x61e4c8` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 91 | `0x61e4c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x61e4c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x61e4cb` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x61e4cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x61e4cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x61e4d0` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x61e4d4` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x61e4d6` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4), (unique, 0x10000207, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x61e4d8` | **FLOAT_SQRT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001eb, 4)` | Floating-point square root |
| | | | | | |
| 100 | `0x61e4e2` | **BRANCH** | `` | `(ram, 0x61e4f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x61e4e4` | **COPY** | `(unique, 0x100001bb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x61e4ea` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x61e4f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000107, 4)` | Floating-point less-than-or-equal |
| 104 | `0x61e4f2` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x100000df, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x61e4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001f3, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x61e4f8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x61e505` | **CBRANCH** | `` | `(ram, 0x61e5f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x61e50b` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 109 | `0x61e50b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x61e50b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x61e510` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x61e510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x61e510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x61e513` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x61e515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x61e515` | **INT_AND** | `(unique, 0x1000021f, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x61e518` | **CBRANCH** | `` | `(ram, 0x61e558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x61e51e` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| 119 | `0x61e51e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x61e523` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 121 | `0x61e523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x61e523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x61e52c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 124 | `0x61e52c` | **CBRANCH** | `` | `(ram, 0x61e533, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x61e531` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 126 | `0x61e531` | **CBRANCH** | `` | `(ram, 0x61e538, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x61e533` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x61e536` | **CBRANCH** | `` | `(ram, 0x61e544, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x61e538` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x61e53d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x61e542` | **BRANCH** | `` | `(ram, 0x61e55f, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x61e544` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 133 | `0x61e544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x61e544` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x61e54a` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 136 | `0x61e54a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x61e54a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x61e54d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x61e552` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x61e556` | **BRANCH** | `` | `(ram, 0x61e565, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x61e558` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x61e55d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x61e55f` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 144 | `0x61e55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x61e55f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x61e55f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x61e55f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x61e55f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x61e562` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x61e565` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffcc, 4), (stac...` | Direct function call |
| 151 | `0x61e565` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x61e565` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x61e565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x61e565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x61e565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x61e565` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x61e573` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x61e57a` | **CBRANCH** | `` | `(ram, 0x61e580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x61e57c` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 160 | `0x61e57c` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x61e57c` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 162 | `0x61e57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 163 | `0x61e57c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x61e57c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x61e580` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x61e580` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x61e582` | **CBRANCH** | `` | `(ram, 0x61e588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x61e584` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 169 | `0x61e584` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x61e584` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 171 | `0x61e584` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 172 | `0x61e584` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x61e584` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x61e588` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x61e58c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x61e58e` | **CBRANCH** | `` | `(ram, 0x61e594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x61e590` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 178 | `0x61e590` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x61e590` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 180 | `0x61e590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 181 | `0x61e590` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x61e590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x61e594` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x61e594` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x61e596` | **CBRANCH** | `` | `(ram, 0x61e59c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x61e598` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 187 | `0x61e598` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x61e598` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 189 | `0x61e598` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 190 | `0x61e598` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x61e598` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x61e59c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x61e59c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x61e59e` | **CBRANCH** | `` | `(ram, 0x61e5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x61e5a0` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 196 | `0x61e5a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x61e5a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x61e5ab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f733333, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 199 | `0x61e5ae` | **CBRANCH** | `` | `(ram, 0x61e5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x61e5b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x61e5b2` | **CBRANCH** | `` | `(ram, 0x61e5ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x61e5b5` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 203 | `0x61e5b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x61e5ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x61e5ba` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x61e5bc` | **CBRANCH** | `` | `(ram, 0x61e5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x61e5c1` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 208 | `0x61e5c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x61e5c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x61e5c6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x61e5c8` | **CBRANCH** | `` | `(ram, 0x61e5d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x61e5cd` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 213 | `0x61e5cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x61e5d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x61e5d2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x61e5d4` | **CBRANCH** | `` | `(ram, 0x61e5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x61e5d9` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 218 | `0x61e5d9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x61e5de` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x61e5e4` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 221 | `0x61e5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x61e5e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x61e5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x61e5e7` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 225 | `0x61e5e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x61e5e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x61e5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x61e5eb` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 229 | `0x61e5eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x61e5eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x61e5eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x61e5f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 233 | `0x61e5f3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x61e5f6` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 235 | `0x61e5f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x61e5f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x61e5f9` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 238 | `0x61e5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x61e5f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x61e5fc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 241 | `0x61e5fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x61e5fe` | **INT_AND** | `(unique, 0x100002b3, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 243 | `0x61e600` | **CBRANCH** | `` | `(ram, 0x61e678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x61e609` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 245 | `0x61e609` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x61e609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x61e614` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 248 | `0x61e617` | **CBRANCH** | `` | `(ram, 0x61e61d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x61e619` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x61e61b` | **BRANCH** | `` | `(ram, 0x61e653, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x61e61d` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 252 | `0x61e61d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x61e61d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x61e620` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf400000, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x61e62b` | **CBRANCH** | `` | `(ram, 0x61e637, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x61e62d` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 257 | `0x61e62d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x61e62d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x61e630` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x61e635` | **BRANCH** | `` | `(ram, 0x61e659, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x61e637` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 262 | `0x61e637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x61e637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x61e642` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 265 | `0x61e645` | **CBRANCH** | `` | `(ram, 0x61e651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x61e647` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 267 | `0x61e647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x61e647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x61e64a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x61e64f` | **BRANCH** | `` | `(ram, 0x61e659, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x61e651` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x61e653` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 273 | `0x61e653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x61e653` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x61e653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x61e659` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffcc, 4), (cons...` | Direct function call |
| 277 | `0x61e659` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x61e659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x61e659` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x61e65e` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 281 | `0x61e65e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x61e65e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 283 | `0x61e65e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 284 | `0x61e65e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x61e65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x61e669` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x0, 4)` | Direct function call |
| 287 | `0x61e669` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x61e675` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 289 | `0x61e675` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x61e67a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x61e67c` | **CBRANCH** | `` | `(ram, 0x61e721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x61e682` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 293 | `0x61e682` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x61e682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x61e685` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 296 | `0x61e690` | **CBRANCH** | `` | `(ram, 0x61e6be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x61e692` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 298 | `0x61e692` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x61e692` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x61e692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x61e69b` | **FLOAT_MULT** | `(unique, 0x1000048d, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x61e6a1` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 303 | `0x61e6a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x61e6a1` | **FLOAT_SUB** | `(unique, 0x10000491, 4)` | `(unique, 0xa900, 4), (unique, 0x1000048d, 4)` | Floating-point subtraction |
| 305 | `0x61e6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x61e6ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000491, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 307 | `0x61e6b1` | **CBRANCH** | `` | `(ram, 0x61e6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x61e6b5` | **COPY** | `(unique, 0x1000049d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x61e6bb` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 310 | `0x61e6bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 311 | `0x61e6bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x61e6bb` | **MULTIEQUAL** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (unique, 0x1000049d, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x61e6bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x61e6be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x61e6c4` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 316 | `0x61e6c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x61e6c4` | **FLOAT_MULT** | `(unique, 0x100004ae, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 318 | `0x61e6c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x61e6c7` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0x100004ae, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x61e6cd` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 321 | `0x61e6cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x61e6cd` | **FLOAT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 323 | `0x61e6cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x61e6d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100004b6, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x61e6dd` | **CBRANCH** | `` | `(ram, 0x61e6fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x61e6ed` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100004b6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 327 | `0x61e6f0` | **CBRANCH** | `` | `(ram, 0x61e6fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x61e6f4` | **COPY** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x61e6fa` | **BRANCH** | `` | `(ram, 0x61e713, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x61e702` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100004b6, 4)` | Floating-point less-than |
| | | | | | |
| 331 | `0x61e709` | **CBRANCH** | `` | `(ram, 0x61e713, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x61e70d` | **COPY** | `(unique, 0x100004ca, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x61e713` | **MULTIEQUAL** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004ce, 4), (unique, 0x100004b6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x61e719` | **FLOAT_SUB** | `(unique, 0x100004c2, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004ba, 4)` | Floating-point subtraction |
| | | | | | |
| 335 | `0x61e721` | **FLOAT_DIV** | `(unique, 0x1000017f, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000107, 4)` | Floating-point division |
| 336 | `0x61e721` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x61e721` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100004c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x61e729` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 339 | `0x61e729` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x61e729` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000017f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 341 | `0x61e729` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x61e72c` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x61e734` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 344 | `0x61e734` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x61e734` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000017f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 346 | `0x61e734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x61e737` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x61e74b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 349 | `0x61e74e` | **CBRANCH** | `` | `(ram, 0x61e792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x61e750` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x61e752` | **CBRANCH** | `` | `(ram, 0x61e75a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x61e754` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 353 | `0x61e754` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x61e754` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x61e754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x61e757` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 357 | `0x61e757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 358 | `0x61e757` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x61e757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x61e75a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 361 | `0x61e75a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x61e75c` | **CBRANCH** | `` | `(ram, 0x61e775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x61e761` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 364 | `0x61e761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x61e761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x61e765` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 367 | `0x61e765` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x61e775` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x61e775` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x61e779` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 371 | `0x61e779` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 372 | `0x61e779` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x61e779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x61e77c` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 375 | `0x61e77c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 376 | `0x61e77c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x61e77c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x61e77f` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 379 | `0x61e77f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x61e77f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x61e782` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 382 | `0x61e782` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x61e782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x61e785` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(register, 0x14, 4), (const, 0x2e, 4)` | Integer addition |
| 385 | `0x61e785` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x61e785` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 387 | `0x61e785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 388 | `0x61e785` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x61e785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x61e789` | **FLOAT_MULT** | `(unique, 0x10000353, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x61e78d` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 392 | `0x61e78d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 393 | `0x61e78d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x61e78d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x61e790` | **BRANCH** | `` | `(ram, 0x61e7e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x61e796` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 397 | `0x61e7a1` | **CBRANCH** | `` | `(ram, 0x61e7e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x61e7a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x61e7a5` | **CBRANCH** | `` | `(ram, 0x61e7ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x61e7a7` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 401 | `0x61e7a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 402 | `0x61e7a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x61e7a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x61e7aa` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 405 | `0x61e7aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x61e7aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x61e7aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x61e7ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 409 | `0x61e7ad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x61e7af` | **CBRANCH** | `` | `(ram, 0x61e7c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x61e7b1` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 412 | `0x61e7b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x61e7b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x61e7b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 415 | `0x61e7b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x61e7c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x61e7c8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x61e7cc` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 419 | `0x61e7cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 420 | `0x61e7cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x61e7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x61e7cf` | **FLOAT_NEG** | `(unique, 0x1000037f, 4)` | `(unique, 0x100001a7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 423 | `0x61e7d1` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 424 | `0x61e7d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 425 | `0x61e7d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x61e7d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x61e7d4` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 428 | `0x61e7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x61e7d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x61e7d7` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 431 | `0x61e7d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x61e7d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x61e7da` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(register, 0x1c, 4), (const, 0x2e, 4)` | Integer addition |
| 434 | `0x61e7da` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x61e7da` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 436 | `0x61e7da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 437 | `0x61e7da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x61e7da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x61e7de` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x61e7e2` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(register, 0x1c, 4), (const, 0x24, 4)` | Integer addition |
| 441 | `0x61e7e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 442 | `0x61e7e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x61e7e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x61e7e5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x61e7e9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000193, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 446 | `0x61e7f4` | **CBRANCH** | `` | `(ram, 0x61e830, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x61e7fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 448 | `0x61e7fc` | **CBRANCH** | `` | `(ram, 0x61e804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x61e7fe` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 450 | `0x61e7fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 451 | `0x61e7fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x61e7fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x61e801` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 454 | `0x61e801` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 455 | `0x61e801` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x61e801` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x61e804` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x61e808` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x61e80a` | **CBRANCH** | `` | `(ram, 0x61e825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 460 | `0x61e80a` | **COPY** | `(unique, 0x100004f5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x61e80c` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 462 | `0x61e80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x61e80c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x61e813` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 465 | `0x61e813` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x61e825` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004f5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x61e825` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x61e829` | **FLOAT_NEG** | `(unique, 0x100003b3, 4)` | `(unique, 0x10000193, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 469 | `0x61e82b` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 470 | `0x61e82b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 471 | `0x61e82b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x61e82b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x61e82e` | **BRANCH** | `` | `(ram, 0x61e877, 1)` | Unconditional jump to target address |
| | | | | | |
| 474 | `0x61e83c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 475 | `0x61e83f` | **CBRANCH** | `` | `(ram, 0x61e88b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x61e845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x61e847` | **CBRANCH** | `` | `(ram, 0x61e84f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x61e849` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 479 | `0x61e849` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 480 | `0x61e849` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x61e849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x61e84c` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 483 | `0x61e84c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 484 | `0x61e84c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x61e84c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x61e84f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x61e853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x61e855` | **CBRANCH** | `` | `(ram, 0x61e870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x61e85a` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 490 | `0x61e85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x61e85a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x61e85e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 493 | `0x61e85e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x61e870` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x61e870` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x61e874` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 497 | `0x61e874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 498 | `0x61e874` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x61e874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x61e877` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 501 | `0x61e877` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 502 | `0x61e877` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x61e877` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x61e877` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x61e877` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x61e87a` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 507 | `0x61e87a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x61e87a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x61e87d` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 510 | `0x61e87d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 511 | `0x61e87d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x61e880` | **FLOAT_MULT** | `(unique, 0x100003df, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 513 | `0x61e884` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 514 | `0x61e884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 515 | `0x61e884` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x61e884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x61e887` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 518 | `0x61e887` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x61e887` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 520 | `0x61e887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 521 | `0x61e887` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x61e887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x61e88b` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 524 | `0x61e88b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x61e88b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 526 | `0x61e88b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x61e88b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x61e88f` | **CBRANCH** | `` | `(ram, 0x61e8cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x61e891` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 530 | `0x61e891` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x61e891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x61e894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 533 | `0x61e896` | **CBRANCH** | `` | `(ram, 0x61e8cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x61e898` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 535 | `0x61e898` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x61e898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x61e8a3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 538 | `0x61e8a6` | **CBRANCH** | `` | `(ram, 0x61e8cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x61e8a8` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 540 | `0x61e8a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x61e8a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x61e8ab` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 543 | `0x61e8b6` | **CBRANCH** | `` | `(ram, 0x61e8cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x61e8b8` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 545 | `0x61e8b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x61e8b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x61e8bb` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 548 | `0x61e8bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x61e8bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x61e8be` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 551 | `0x61e8c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000408, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 552 | `0x61e8c1` | **INT_AND** | `(unique, 0x10000408, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 553 | `0x61e8c4` | **CBRANCH** | `` | `(ram, 0x61e8cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x61e8c6` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 555 | `0x61e8c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 556 | `0x61e8c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x61e8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x61e8cd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x61e8d0` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 560 | `0x61e8d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 561 | `0x61e8d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x61e8d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x61e8d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 564 | `0x61e8d8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |