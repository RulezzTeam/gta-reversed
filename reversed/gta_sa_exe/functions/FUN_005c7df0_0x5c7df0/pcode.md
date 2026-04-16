# P-code Listing: `FUN_005c7df0`

> **Function:** `FUN_005c7df0` | **Entry:** `0x5c7df0` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7df0` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5c7df6` | **LOAD** | `(unique, 0x100000cd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5c7df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5c7df6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5c7dfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 5 | `0x5c7dfe` | **CALLIND** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 6 | `0x5c7dfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5c7e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 8 | `0x5c7e02` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5c7e02` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c7e08` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000007...` | Store value to memory address |
| 11 | `0x5c7e08` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x5c79e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5c7e0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x5c7e0e` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x5c7a50, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c7e0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5c7e15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x5c7e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c7e15` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5c7e19` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (const, 0xb3, 4)` | Integer addition |
| 19 | `0x5c7e19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5c7e19` | **CAST** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x5c7e19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c7e22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5c7e24` | **CBRANCH** | `` | `(ram, 0x5c7e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5c7e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x5c7e28` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x5c7e28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x19, 4)` | Store value to memory address |
| 27 | `0x5c7e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5c7e2f` | **LOAD** | `(unique, 0x100000e9, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 29 | `0x5c7e2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c7e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 31 | `0x5c7e32` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 32 | `0x5c7e37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5c7e37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5c7e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5c7e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5c7e3f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5c7e47` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 38 | `0x5c7e47` | **CBRANCH** | `` | `(ram, 0x5c7ef0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5c7e4f` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x5c7e4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5c7e52` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5c7e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5c7e55` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5c7e55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5c7e55` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5c7e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5c7e58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x5c7e58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5c7e5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5c7e60` | **CBRANCH** | `` | `(ram, 0x5c7e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5c7e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x5c7e64` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5c7e64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 54 | `0x5c7e64` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5c7e6a` | **CBRANCH** | `` | `(ram, 0x5c7e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5c7e6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000007...` | Store value to memory address |
| 57 | `0x5c7e6c` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x5c7c10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5c7e72` | **BRANCH** | `` | `(ram, 0x5c7ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x5c7e74` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x5c7e77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006b, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5c7e79` | **CBRANCH** | `` | `(ram, 0x5c7ea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5c7e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x5c7e7d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x5c7e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 65 | `0x5c7e7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5c7e83` | **CBRANCH** | `` | `(ram, 0x5c7e8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5c7e85` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000008...` | Store value to memory address |
| 68 | `0x5c7e85` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x5c7c60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x5c7e8b` | **BRANCH** | `` | `(ram, 0x5c7ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x5c7e8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006b, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x5c7e8f` | **CBRANCH** | `` | `(ram, 0x5c7ea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5c7e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x5c7e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x5c7e93` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5c7e99` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x5c7e9b` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 77 | `0x5c7e9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x5c7e9d` | **CBRANCH** | `` | `(ram, 0x5c7ea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5c7e9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000008...` | Store value to memory address |
| 80 | `0x5c7e9f` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x5c7d10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x5c7ea5` | **BRANCH** | `` | `(ram, 0x5c7ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x5c7ea8` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 83 | `0x5c7eaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x5c7eac` | **CBRANCH** | `` | `(ram, 0x5c7ec3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5c7eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x5c7eae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5c7eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 88 | `0x5c7eb5` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 89 | `0x5c7eb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x5c7eb9` | **CBRANCH** | `` | `(ram, 0x5c7ec3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5c7ebb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000007...` | Store value to memory address |
| 92 | `0x5c7ebb` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x5c7ae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5c7ec1` | **BRANCH** | `` | `(ram, 0x5c7ed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5c7ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x5c7ec5` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x5c7ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x26, 4)` | Store value to memory address |
| 97 | `0x5c7ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5c7ecc` | **LOAD** | `(unique, 0x100000f5, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4)` | Load value from memory address |
| 99 | `0x5c7ecc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5c7ecf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 101 | `0x5c7ecf` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000c9, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 102 | `0x5c7ed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5c7ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5c7edb` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x5c7edb` | **CAST** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 106 | `0x5c7edb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5c7edc` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5c7edf` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x5c7ee8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000101, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 110 | `0x5c7ee8` | **CBRANCH** | `` | `(ram, 0x5c7e55, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5c7ee8` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5c7ef2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |