# P-code Listing: `FUN_007b6ef6`

> **Function:** `FUN_007b6ef6` | **Entry:** `0x7b6ef6` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[12] | undefined1[12 | — |
| float | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6efc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b6f00` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7b6f00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7b6f05` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7b6f05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7b6f0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7b6f0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7b6f13` | **SUBPIECE** | `(register, 0x1344, 12)` | `(register, 0x1340, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x7b6f1f` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7b6f23` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point multiplication |
| 10 | `0x7b6f23` | **PIECE** | `(register, 0x1340, 16)` | `(register, 0x1344, 12), (register, 0x1340, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 11 | `0x7b6f27` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x7b6f2b` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x7b6f2f` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x7b6f33` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x13c0, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x7b6f37` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1380, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x7b6f3b` | **CALLOTHER** | `(register, 0x1340, 16)` | `(const, 0xa6, 4), (register, 0x1340, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 17 | `0x7b6f3b` | **PIECE** | `(unique, 0x10000000, 16)` | `(unique, 0x10000004, 12), (unique, 0x10000000, 4)` | Concatenate two values into a larger one |
| 18 | `0x7b6f3b` | **COPY** | `(unique, 0x10000004, 12)` | `(register, 0x1304, 12)` | Direct copy/assignment of a value |
| 19 | `0x7b6f3b` | **COPY** | `(unique, 0x10000000, 4)` | `(register, 0x1300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7b6f3f` | **SUBPIECE** | `(register, 0x1340, 4)` | `(register, 0x1340, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x7b6f43` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x7b6f47` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7b6f53` | **FLOAT_SUB** | `(register, 0x1340, 4)` | `(ram, 0x8de230, 4), (register, 0x1300, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x7b6f57` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (ram, 0x8de220, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7b6f5f` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x7b6f66` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7b6f6a` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7b6f6e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 29 | `0x7b6f6e` | **INDIRECT** | `(ram, 0x8de220, 4)` | `(ram, 0x8de220, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7b6f6e` | **INDIRECT** | `(ram, 0x8de230, 4)` | `(ram, 0x8de230, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7b6f72` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7b6f76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1240...` | Store value to memory address |
| 33 | `0x7b6f76` | **INDIRECT** | `(ram, 0x8de220, 4)` | `(ram, 0x8de220, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7b6f76` | **INDIRECT** | `(ram, 0x8de230, 4)` | `(ram, 0x8de230, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7b6f76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7b6f7b` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (register, 0x1340, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7b6f7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1280...` | Store value to memory address |
| 38 | `0x7b6f7f` | **INDIRECT** | `(ram, 0x8de220, 4)` | `(ram, 0x8de220, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7b6f7f` | **INDIRECT** | `(ram, 0x8de230, 4)` | `(ram, 0x8de230, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7b6f7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7b6f84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c0...` | Store value to memory address |
| 42 | `0x7b6f84` | **INDIRECT** | `(ram, 0x8de220, 4)` | `(ram, 0x8de220, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7b6f84` | **INDIRECT** | `(ram, 0x8de230, 4)` | `(ram, 0x8de230, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7b6f84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7b6f89` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7b6f8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x7b6f8d` | **COPY** | `(ram, 0x8de220, 4)` | `(ram, 0x8de220, 4)` | Direct copy/assignment of a value |
| 48 | `0x7b6f8d` | **COPY** | `(ram, 0x8de230, 4)` | `(ram, 0x8de230, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_ADD** | Floating-point addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |