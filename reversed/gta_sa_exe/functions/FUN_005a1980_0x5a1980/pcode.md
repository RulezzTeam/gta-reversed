# P-code Listing: `FUN_005a1980`

> **Function:** `FUN_005a1980` | **Entry:** `0x5a1980` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1980` | **COPY** | `(unique, 0x10000140, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a1988` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a1988` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5a1997` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5a199b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x5a199b` | **CBRANCH** | `` | `(ram, 0x5a1a8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5a19a4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5a19b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5a19b0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5a19b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5a19b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5a19b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5a19b3` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x5a19b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x5a19b3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x5a19b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a19b7` | **CBRANCH** | `` | `(ram, 0x5a1a65, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5a19bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x5a19bf` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 19 | `0x5a19bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5a19bf` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5a19c3` | **CBRANCH** | `` | `(ram, 0x5a1a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5a19c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 23 | `0x5a19c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 24 | `0x5a19c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5a19c9` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5a19d0` | **CBRANCH** | `` | `(ram, 0x5a1a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5a19d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5a19d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5a19d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5a19db` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x5a19db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5a19de` | **CBRANCH** | `` | `(ram, 0x5a1a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5a19e4` | **PTRADD** | `(unique, 0x10000168, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5a19e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5a19e7` | **PTRADD** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5a19e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5a19ec` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x5a19ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5a19f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5a19f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5a19fd` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x5a19fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5a1a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5a1a09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5a1a0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5a1a0c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5a1a0c` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5a1a0c` | **MULTIEQUAL** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5a1a0c` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5a1a0c` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5a1a10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5a1a10` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(stack, 0xc, 4), (unique, 0x10000170, 4)` | Floating-point subtraction |
| 53 | `0x5a1a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5a1a10` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5a1a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5a1a17` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(stack, 0xc, 4), (unique, 0x10000174, 4)` | Floating-point subtraction |
| 57 | `0x5a1a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5a1a17` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5a1a1a` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x5a1a20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5a1a20` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4), (unique, 0x10000178, 4)` | Floating-point subtraction |
| 62 | `0x5a1a20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5a1a20` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5a1a27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5a1a27` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (unique, 0x1000017c, 4)` | Floating-point subtraction |
| 66 | `0x5a1a27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5a1a27` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5a1a2a` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x5a1a2c` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x5a1a32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4)` | Load value from memory address |
| 71 | `0x5a1a32` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x5a1a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ff, 4)` | Load value from memory address |
| 73 | `0x5a1a38` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x5a1a3b` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000007c, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x5a1a3d` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x5a1a43` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x5a1a4b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (unique, 0x10000064, 4)` | Floating-point less-than |
| | | | | | |
| 78 | `0x5a1a4e` | **CBRANCH** | `` | `(ram, 0x5a1a61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5a1a51` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 80 | `0x5a1a51` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5a1a56` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 82 | `0x5a1a56` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5a1a5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 84 | `0x5a1a5f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x5a1a5f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5a1a65` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x5a1a71` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5a1a72` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 89 | `0x5a1a82` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 90 | `0x5a1a82` | **CBRANCH** | `` | `(ram, 0x5a19b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5a1a8c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x5a1a8f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x5a1a8f` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5a1a90` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 95 | `0x5a1a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5a1a98` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x5a1a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5a1aa0` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x5a1aa0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5a1aa3` | **BRANCH** | `` | `(ram, 0x5a1a0c, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |