# P-code Listing: `FUN_00504470`

> **Function:** `FUN_00504470` | **Entry:** `0x504470` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504482` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 1 | `0x504482` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x504487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x504489` | **CBRANCH** | `` | `(ram, 0x5044b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x504490` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 5 | `0x504490` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x504495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x504497` | **CBRANCH** | `` | `(ram, 0x504605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5044a9` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 9 | `0x5044a9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5044b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x5044b2` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5044bf` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x8, 4)` | Integer addition |
| 13 | `0x5044bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x5044bf` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5044bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5044c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 17 | `0x5044c7` | **SUBPIECE** | `(register, 0x4, 2)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x5044d3` | **INT2FLOAT** | `(unique, 0x1000006d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 19 | `0x5044d7` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x1000006d, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x5044df` | **CBRANCH** | `` | `(ram, 0x504551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5044e1` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x5044e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5044e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5044e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5044e6` | **CBRANCH** | `` | `(ram, 0x5044ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5044e8` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x5044e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5044eb` | **BRANCH** | `` | `(ram, 0x5044f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x5044ed` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x5044ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5044f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5044f8` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0x10000069, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x5044fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x504524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x504524` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x504527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x504527` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x50452c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 39 | `0x504539` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x0, 4), (re...` | Direct function call |
| 40 | `0x504539` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x504541` | **CALL** | `` | `(ram, 0x4ef820, 8), (register, 0xc, 4)` | Direct function call |
| 42 | `0x504541` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x50454c` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 44 | `0x50454c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x504551` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x50455d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 47 | `0x50455d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x504562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x504564` | **CBRANCH** | `` | `(ram, 0x50457e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x504572` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 51 | `0x504572` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x50457b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x50457b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x504582` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 55 | `0x504582` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 56 | `0x504586` | **CBRANCH** | `` | `(ram, 0x504605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x504588` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x504588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x504588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x50458b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x50458d` | **CBRANCH** | `` | `(ram, 0x504594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x50458f` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 63 | `0x50458f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x504592` | **BRANCH** | `` | `(ram, 0x504597, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x504594` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x504594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x504597` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x50459b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x50459d` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x10000069, 4), (const, 0x3f4b2fec, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x5045c3` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(stack, 0x0, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x5045cb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 72 | `0x5045d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5045d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5045d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5045d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5045e6` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (register, 0xc, 4),...` | Direct function call |
| 77 | `0x5045e6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x5045ee` | **CALL** | `` | `(ram, 0x4ef820, 8), (register, 0xc, 4)` | Direct function call |
| 79 | `0x5045ee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5045f9` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x5045f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 82 | `0x5045f9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5045f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x504600` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 85 | `0x504600` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x504605` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x504609` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x504609` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |