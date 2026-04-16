# P-code Listing: `FUN_0064b080`

> **Function:** `FUN_0064b080` | **Entry:** `0x64b080` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_006c22c0` | `0x6c22c0` | — | [method.md](../FUN_006c22c0_0x6c22c0/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_006c2250` | `0x6c2250` | — | [method.md](../FUN_006c2250_0x6c2250/method.md) | No |
| `FUN_006c21e0` | `0x6c21e0` | — | [method.md](../FUN_006c21e0_0x6c21e0/method.md) | No |
| `FUN_00646600` | `0x646600` | — | [method.md](../FUN_00646600_0x646600/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| short * | short | — |
| bool | bool | — |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64b080` | **COPY** | `(unique, 0x100001ba, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64b088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4)` | Load value from memory address |
| 2 | `0x64b088` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x64b088` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x64b08b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x64b090` | **CBRANCH** | `` | `(ram, 0x64b097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x64b092` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x64b092` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x64b095` | **BRANCH** | `` | `(ram, 0x64b09a, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x64b097` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x64b09a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d2, 4)` | Load value from memory address |
| 11 | `0x64b09a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x64b09a` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x64b0a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4)` | Load value from memory address |
| 14 | `0x64b0a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x64b0a0` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64b0a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001da, 4)` | Load value from memory address |
| 17 | `0x64b0a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x64b0a7` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x64b0aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x64b0b3` | **CALL** | `` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 21 | `0x64b0b3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x64b0b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x64b0b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x64b0b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x64b0b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x64b0b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001de, 4)` | Load value from memory address |
| 27 | `0x64b0b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x64b0b8` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x64b0be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x64b0c0` | **CBRANCH** | `` | `(ram, 0x64b0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x64b0c2` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x64b0c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x64b0c5` | **BRANCH** | `` | `(ram, 0x64b0ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x64b0c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x64b0ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e6, 4)` | Load value from memory address |
| 36 | `0x64b0ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x64b0ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x64b0ca` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x64b0cd` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x64b0d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000059, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x64b0dc` | **CBRANCH** | `` | `(ram, 0x64b0ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x64b0de` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x64b0de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x64b0de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x64b0e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x64b0ea` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x64b0ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x64b0ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x64b0ed` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 50 | `0x64b0ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x64b0ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x64b0f4` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x64b0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x64b0f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x64b0f7` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 56 | `0x64b0f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x64b0f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x64b0fa` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 59 | `0x64b0fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x64b0fd` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x64b107` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000006...` | Store value to memory address |
| | | | | | |
| 62 | `0x64b109` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 63 | `0x64b109` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x64b109` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x64b10c` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x64b112` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 67 | `0x64b112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x64b112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x64b115` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 70 | `0x64b115` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x64b115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x64b118` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x64b11e` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 74 | `0x64b11e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 75 | `0x64b11e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x64b121` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x64b121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x64b121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x64b124` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 80 | `0x64b124` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x64b124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x64b127` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 83 | `0x64b127` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x64b12a` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x64b130` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000009...` | Store value to memory address |
| | | | | | |
| 86 | `0x64b132` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 87 | `0x64b132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x64b132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x64b135` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x64b13b` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 91 | `0x64b13b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 92 | `0x64b13b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x64b13e` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 94 | `0x64b13e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x64b13e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x64b141` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x64b147` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 98 | `0x64b147` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 99 | `0x64b147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x64b14a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 101 | `0x64b14a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x64b14a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x64b14a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x64b14a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x64b14a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x64b14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x64b151` | **CBRANCH** | `` | `(ram, 0x64b26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x64b157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022e, 4)` | Load value from memory address |
| 109 | `0x64b157` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ba, 4), (const, 0x2cc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x64b157` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x64b15d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x64b160` | **CBRANCH** | `` | `(ram, 0x64b173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x64b162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x64b163` | **CBRANCH** | `` | `(ram, 0x64b181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 115 | `0x64b163` | **COPY** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x64b167` | **CALL** | `(unique, 0x10000236, 4)` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 117 | `0x64b167` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x64b167` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x64b167` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x64b167` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x64b167` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x64b167` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x64b171` | **BRANCH** | `` | `(ram, 0x64b185, 1)` | Unconditional jump to target address |
| 124 | `0x64b171` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x64b175` | **CALL** | `(unique, 0x10000232, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 126 | `0x64b175` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x64b175` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x64b175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x64b175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x64b175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x64b175` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x64b17f` | **BRANCH** | `` | `(ram, 0x64b185, 1)` | Unconditional jump to target address |
| 133 | `0x64b17f` | **COPY** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x64b185` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 135 | `0x64b185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x64b185` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001be, 4), (unique, 0x100001c2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x64b185` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x64b185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x64b185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x64b185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x64b185` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x64b185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x64b188` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 144 | `0x64b188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x64b188` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x64b18e` | **COPY** | `(unique, 0x1000015c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x64b190` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x64b192` | **CBRANCH** | `` | `(ram, 0x64b1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x64b19a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c22c0, 8)` | Direct function call |
| 150 | `0x64b19a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x64b19a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x64b19a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x64b19a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x64b19a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x64b19f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xe0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 156 | `0x64b1a4` | **CBRANCH** | `` | `(ram, 0x64b1a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x64b1a6` | **COPY** | `(unique, 0x1000015b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x64b1a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x64b1a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 160 | `0x64b1a8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x64b1a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x64b1a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x64b1a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x64b1a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x64b1a8` | **MULTIEQUAL** | `(unique, 0x10000159, 1)` | `(unique, 0x1000015c, 1), (unique, 0x1000015c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x64b1a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x87, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x64b1b0` | **CBRANCH** | `` | `(ram, 0x64b1f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x64b1b2` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 169 | `0x64b1b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x64b1b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x64b1b5` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 172 | `0x64b1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x64b1b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 174 | `0x64b1b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x64b1bc` | **CBRANCH** | `` | `(ram, 0x64b1f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x64b1c0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 177 | `0x64b1c0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x64b1c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x64b1c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x64b1c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x64b1c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x64b1c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x64b1c7` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x64b1c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 185 | `0x64b1c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x64b1cd` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x64b1cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x64b1cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 189 | `0x64b1cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x64b1d4` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x64b1d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x64b1d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 193 | `0x64b1d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x64b1db` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x64b1dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x64b1dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 197 | `0x64b1dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x64b1e2` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x64b1e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x64b1e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 201 | `0x64b1e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x64b1e9` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x64b1eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x64b1eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 205 | `0x64b1eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x64b1f0` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x64b1f2` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 208 | `0x64b1f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x64b1f2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x64b1f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x64b1f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x64b1f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x64b1f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x64b1f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x64b1f5` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x490, 4)` | Integer addition |
| 216 | `0x64b1f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x64b1f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x64b1fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x64b1fd` | **CBRANCH** | `` | `(ram, 0x64b203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x64b201` | **CBRANCH** | `` | `(ram, 0x64b26e, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x64b203` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 222 | `0x64b203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x64b203` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x64b203` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x64b203` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x64b203` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x64b203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x64b206` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 229 | `0x64b206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x64b206` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x64b20c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x64b20e` | **CBRANCH** | `` | `(ram, 0x64b260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x64b210` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x64b210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x64b210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x64b21a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 237 | `0x64b21a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x64b21a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x64b21a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x64b21a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x64b21f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x64b221` | **CBRANCH** | `` | `(ram, 0x64b23a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x64b223` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 244 | `0x64b223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x64b223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x64b230` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 247 | `0x64b230` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x64b230` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x64b230` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x64b230` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x64b235` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x64b238` | **CBRANCH** | `` | `(ram, 0x64b260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x64b23a` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 254 | `0x64b23a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x64b23a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x64b23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x64b23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x64b23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x64b23a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x64b247` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 261 | `0x64b247` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x64b247` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x64b247` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x64b247` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x64b24c` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 266 | `0x64b24c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x64b24c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x64b252` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 269 | `0x64b25b` | **CALL** | `` | `(ram, 0x6c21e0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 270 | `0x64b25b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x64b25b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x64b25b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x64b25b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x64b262` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 275 | `0x64b262` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 276 | `0x64b262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x64b26b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 278 | `0x64b26e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x64b26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x64b26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x64b26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x64b26e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x64b26e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x64b273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x64b27a` | **CALL** | `` | `(ram, 0x646600, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 286 | `0x64b27a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x64b27a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x64b27a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x64b27a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x64b27a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x64b287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 292 | `0x64b287` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x64b287` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x64b28d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 295 | `0x64b28d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x64b28d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x64b28d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x64b28d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x64b29d` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 300 | `0x64b29d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 301 | `0x64b29d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x64b2a0` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x1000015f, 4), (register, 0...` | Direct function call |
| 303 | `0x64b2a0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x64b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x64b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x64b2a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x64b2a0` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0x646680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x64b2ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |