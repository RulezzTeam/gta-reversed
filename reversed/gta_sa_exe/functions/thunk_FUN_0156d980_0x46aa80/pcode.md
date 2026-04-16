# P-code Listing: `thunk_FUN_0156d980`

> **Function:** `thunk_FUN_0156d980` | **Entry:** `0x46aa80` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `0x46aa30` | — | [method.md](../thunk_FUN_01569100_0x46aa30/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d98a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x46aa30, 8), (stack, 0x4, 4), (const, 0x5, 4)` | Direct function call |
| 1 | `0x156d98a` | **INDIRECT** | `(ram, 0x15605a4, 4)` | `(ram, 0x15605a4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x156d98f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x156d992` | **CBRANCH** | `` | `(ram, 0x156d9e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156d994` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x156d99a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x156d99a` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x156d99a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x156d99a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x156d99a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156d99e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 11 | `0x156d99e` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x156d99e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x156d9a4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 14 | `0x156d9a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000039, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x156d9a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x156d9a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 17 | `0x156d9a4` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x964e08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x156d9ac` | **CBRANCH** | `` | `(ram, 0x156d9ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156d9ae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 20 | `0x156d9bb` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x15605a4, 4), (const, 0x10c638, 4)` | Integer addition |
| | | | | | |
| 21 | `0x156d9c2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x156d9c2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x156d9c6` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (register, 0x1c, 4)` | Direct function call |
| 24 | `0x156d9c6` | **INDIRECT** | `(ram, 0x15605a4, 4)` | `(ram, 0x15605a4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x156d9ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x156d9ce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x156d9ce` | **MULTIEQUAL** | `(ram, 0x15605a4, 4)` | `(ram, 0x15605a4, 4), (ram, 0x15605a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x156d9d1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x156d9d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x156d9d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x156d9d4` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xa47b64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x156d9da` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x156d9da` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xa47b64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x156d9e0` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 35 | `0x156d9e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 36 | `0x156d9e2` | **INDIRECT** | `(ram, 0x15605a4, 4)` | `(ram, 0x15605a4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x156d9e4` | **MULTIEQUAL** | `(ram, 0x15605a4, 4)` | `(ram, 0x15605a4, 4), (ram, 0x15605a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x156d9e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x156d9e5` | **COPY** | `(ram, 0x15605a4, 4)` | `(ram, 0x15605a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |