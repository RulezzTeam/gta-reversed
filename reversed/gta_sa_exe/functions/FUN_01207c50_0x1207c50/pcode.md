# P-code Listing: `FUN_01207c50`

> **Function:** `FUN_01207c50` | **Entry:** `0x1207c50` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1207c8c` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined3 | undefined3 | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| void *[4] | void *[4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1207c50` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x1207c50` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1207c58` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1207c5a` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12d8403, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1207c65` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1207c65` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000059, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1207c68` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1207c77` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1207c7f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1207c84, 4)` | Direct copy/assignment of a value |
| 9 | `0x1207c7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1207c8c, 8)` | Direct function call |
| 10 | `0x1207c7f` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1207c7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000075, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1207c7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1207c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1207c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1207c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1207c7f` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1207c84` | **COPY** | `(unique, 0x70700, 1)` | `(const, 0x1d, 1)` | Direct copy/assignment of a value |
| 18 | `0x1207c84` | **LOAD** | `(unique, 0x70a00, 4)` | `(const, 0x1a1, 4), (unique, 0x70500, 4)` | Load value from memory address |
| 19 | `0x1207c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x70400, 4), (unique, 0x10000...` | Store value to memory address |
| 20 | `0x1207c84` | **INT_ADD** | `(unique, 0x70700, 1)` | `(unique, 0x70700, 1), (const, 0xff, 1)` | Integer addition |
| 21 | `0x1207c84` | **INT_SLESS** | `(unique, 0x70c00, 1)` | `(const, 0x0, 1), (unique, 0x70700, 1)` | Signed integer less-than (<) |
| 22 | `0x1207c84` | **CBRANCH** | `` | `(const, 0xfffffffa, 1), (unique, 0x70c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x1207c84` | **MULTIEQUAL** | `(unique, 0x70400, 4)` | `(register, 0x10, 4), (unique, 0x70400, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1207c84` | **MULTIEQUAL** | `(unique, 0x70500, 4)` | `(register, 0x10, 4), (unique, 0x70500, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1207c84` | **MULTIEQUAL** | `(unique, 0x70700, 1)` | `(unique, 0x70700, 1), (unique, 0x70700, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1207c84` | **PTRADD** | `(unique, 0x70500, 4)` | `(unique, 0x70500, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 27 | `0x1207c84` | **PTRADD** | `(unique, 0x70400, 4)` | `(unique, 0x70400, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 28 | `0x1207c84` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x1207c84` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000061, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1207c84` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x70a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1207c88` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x1207c88` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x81de4d01, 4)` | Integer addition |
| 33 | `0x1207c88` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 34 | `0x1207c8d` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| 35 | `0x1207c8d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x1207c8d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x1207c8d` | **PIECE** | `(unique, 0x10000085, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 38 | `0x1207c8d` | **INT_RIGHT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000081, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x1207c8d` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 40 | `0x1207c8d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1207c8f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 42 | `0x1207c8f` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 43 | `0x1207c8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 44 | `0x1207c8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1207c94` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 46 | `0x1207c94` | **PIECE** | `(unique, 0x10000038, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x1207ca0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 48 | `0x1207ca0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 49 | `0x1207cab` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 50 | `0x1207cab` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 51 | `0x1207cb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x1207cb2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |