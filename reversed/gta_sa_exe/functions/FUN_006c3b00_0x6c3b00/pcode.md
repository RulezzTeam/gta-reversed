# P-code Listing: `FUN_006c3b00`

> **Function:** `FUN_006c3b00` | **Entry:** `0x6c3b00` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2810` | `0x6c2810` | — | [method.md](../FUN_006c2810_0x6c2810/method.md) | No |
| `FUN_006c2970` | `0x6c2970` | — | [method.md](../FUN_006c2970_0x6c2970/method.md) | No |
| `thunk_FUN_00401c83` | `0x6c34e0` | — | [method.md](../thunk_FUN_00401c83_0x6c34e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3b0b` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 1 | `0x6c3b0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6c3b0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6c3b13` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| | | | | | |
| 4 | `0x6c3b16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6c3b1a` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6c3b22` | **BRANCH** | `` | `(ram, 0x6c3b30, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x6c3b30` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 8 | `0x6c3b30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6c3b30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6c3b30` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6c3b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6c3b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6c3b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6c3b30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6c3b36` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6c3b40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6c3b40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6c3b40` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6c3b40` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6c3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6c3b4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x6c3b4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x6c3b4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6c3b51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6c3b51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6c3b54` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x6c3b56` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6c3b5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x6c3b60` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6c3b67` | **CALL** | `` | `(ram, 0x6c2810, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 31 | `0x6c3b67` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6c3b67` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6c3b67` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100002f2, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c3b67` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c3b67` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c3b67` | **COPY** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000036, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6c3b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x6c3b72` | **COPY** | `(ram, 0x8d32c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6c3b7c` | **CBRANCH** | `` | `(ram, 0x6c3ba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6c3b7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6c3b86` | **CALL** | `` | `(ram, 0x6c2970, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 42 | `0x6c3b86` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c3b86` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c3b86` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6c3b86` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6c3b86` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6c3b97` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 48 | `0x6c3b9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 49 | `0x6c3b9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x6c3ba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 51 | `0x6c3ba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6c3ba3` | **BRANCH** | `` | `(ram, 0x6c3bae, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x6c3ba5` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 54 | `0x6c3ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6c3ba5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6c3bab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x6c3bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x6c3bae` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6c3bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6c3bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6c3bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6c3bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6c3bb2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6c3bb5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x6c3bb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6c3bb6` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 67 | `0x6c3bb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6c3bb6` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 69 | `0x6c3bb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6c3bc0` | **CBRANCH** | `` | `(ram, 0x6c3b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6c3bd0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x6c3bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x6c3bd1` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 74 | `0x6c3bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x6c3bd1` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 76 | `0x6c3bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6c3bdf` | **CBRANCH** | `` | `(ram, 0x6c3b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6c3be5` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 79 | `0x6c3be5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6c3be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6c3bef` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 82 | `0x6c3bef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6c3bef` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 84 | `0x6c3bef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6c3bf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x6c3bff` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6c3c04` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007a, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6c3c06` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 89 | `0x6c3c06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x6c3c06` | **FLOAT_DIV** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000082, 4)` | Floating-point division |
| 91 | `0x6c3c06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6c3c0c` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 93 | `0x6c3c0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 94 | `0x6c3c0c` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c3c0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6c3c12` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000007a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x6c3c18` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 98 | `0x6c3c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6c3c18` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 100 | `0x6c3c18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6c3c22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6c3c22` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6c3c22` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6c3c22` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6c3c22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6c3c22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6c3c22` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6c3c22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x6c3c2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 110 | `0x6c3c2e` | **CBRANCH** | `` | `(ram, 0x6c3cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6c3c34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x6c3c34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6c3c37` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 114 | `0x6c3c37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6c3c37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 116 | `0x6c3c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6c3c3f` | **CBRANCH** | `` | `(ram, 0x6c3cc9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6c3c45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x6c3c4d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x6c3c50` | **CBRANCH** | `` | `(ram, 0x6c3cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6c3c52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x6c3c54` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 123 | `0x6c3c54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6c3c54` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 125 | `0x6c3c54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6c3c5c` | **CBRANCH** | `` | `(ram, 0x6c3cc9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6c3c94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6c3c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x6c3c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6c3c9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x6c3ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x6c3cac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6c3caf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x6c3cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x6c3cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6c3cb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6c3cb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6c3cc4` | **CALL** | `` | `(ram, 0x6c34e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 139 | `0x6c3cc4` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6c3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6c3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6c3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6c3cc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6c3cc9` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6c3cc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6c3cc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6c3cc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6c3cc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6c3cd2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x6c3cd5` | **CBRANCH** | `` | `(ram, 0x6c3d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6c3cdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6c3cdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x6c3cde` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 154 | `0x6c3cde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6c3cde` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 156 | `0x6c3cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6c3ce6` | **CBRANCH** | `` | `(ram, 0x6c3d72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6c3cec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6c3cec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x6c3cf5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 161 | `0x6c3cf8` | **CBRANCH** | `` | `(ram, 0x6c3d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6c3cfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6c3cfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6c3cfd` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 165 | `0x6c3cfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6c3cfd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 167 | `0x6c3cfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6c3d05` | **CBRANCH** | `` | `(ram, 0x6c3d72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6c3d3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x6c3d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x6c3d46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6c3d46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x6c3d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6c3d49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x6c3d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x6c3d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x6c3d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6c3d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6c3d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x6c3d61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x6c3d6d` | **CALL** | `` | `(ram, 0x6c34e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 182 | `0x6c3d6d` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6c3d6d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6c3d6d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6c3d6d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x6c3d72` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6c3d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6c3d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6c3d72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6c3d72` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x6c3d75` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x6c3d75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x6c3d76` | **CBRANCH** | `` | `(ram, 0x6c3c22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x6c3d7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x6c3d80` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x6c3d85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6c3d85` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6c3d85` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6c3d85` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6c3d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6c3d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6c3d85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6c3d85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x6c3d8e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 205 | `0x6c3d91` | **CBRANCH** | `` | `(ram, 0x6c3e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x6c3d97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6c3d97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x6c3d9a` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 209 | `0x6c3d9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6c3d9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 211 | `0x6c3d9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6c3da2` | **CBRANCH** | `` | `(ram, 0x6c3e2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6c3da8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x6c3db0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x6c3db3` | **CBRANCH** | `` | `(ram, 0x6c3e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6c3db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x6c3db7` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 218 | `0x6c3db7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x6c3db7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 220 | `0x6c3db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6c3dbf` | **CBRANCH** | `` | `(ram, 0x6c3e2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x6c3df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6c3dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 224 | `0x6c3e00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6c3e00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x6c3e03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x6c3e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x6c3e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x6c3e18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6c3e18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x6c3e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x6c3e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x6c3e27` | **CALL** | `` | `(ram, 0x6c34e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 234 | `0x6c3e27` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c3e27` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6c3e27` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6c3e27` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x6c3e2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6c3e2c` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6c3e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6c3e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6c3e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6c3e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x6c3e35` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x6c3e38` | **CBRANCH** | `` | `(ram, 0x6c3ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6c3e3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6c3e3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6c3e41` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 249 | `0x6c3e41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x6c3e41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 251 | `0x6c3e41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6c3e49` | **CBRANCH** | `` | `(ram, 0x6c3ed5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x6c3e4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6c3e4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x6c3e58` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 256 | `0x6c3e5b` | **CBRANCH** | `` | `(ram, 0x6c3ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6c3e5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x6c3e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x6c3e60` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 260 | `0x6c3e60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6c3e60` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 262 | `0x6c3e60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6c3e68` | **CBRANCH** | `` | `(ram, 0x6c3ed5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6c3ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x6c3ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x6c3ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6c3ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6c3eac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6c3eac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x6c3eb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x6c3ebb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x6c3ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x6c3ec1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x6c3ec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x6c3ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x6c3ed0` | **CALL** | `` | `(ram, 0x6c34e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 277 | `0x6c3ed0` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6c3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6c3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6c3ed0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x6c3ed5` | **MULTIEQUAL** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4), (ram, 0x8d32c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6c3ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6c3ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6c3ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6c3ed5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6c3ed8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 287 | `0x6c3ed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x6c3ed9` | **CBRANCH** | `` | `(ram, 0x6c3d85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x6c3ee9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 290 | `0x6c3ee9` | **COPY** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |