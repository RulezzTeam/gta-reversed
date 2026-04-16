# P-code Listing: `thunk_FUN_01567b90`

> **Function:** `thunk_FUN_01567b90` | **Entry:** `0x407610` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01564a90` | `0x4067b0` | — | [method.md](../thunk_FUN_01564a90_0x4067b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567b91` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1567b93` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e48d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1567b98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x1567b98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x1567b98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1567b98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1567b9b` | **CBRANCH** | `` | `(ram, 0x1567bac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1567b9d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1567ba0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1567ba6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004e, 4), (const, 0x8e4a58, 4)` | Signed integer less-than (<) |
| 10 | `0x1567ba6` | **CBRANCH** | `` | `(ram, 0x1567b98, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x1567ba6` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1567ba8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1567bab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x1567bb5` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x1567bb8` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x8e48d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1567bc0` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000002a, 4), (unique, 0x10000036, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 17 | `0x1567bc0` | **INT_SUB** | `(unique, 0x10000036, 4)` | `(register, 0x18, 4), (unique, 0x10000046, 4)` | Integer subtraction |
| 18 | `0x1567bc0` | **COPY** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 19 | `0x1567bc0` | **CAST** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1567bc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x1567bc2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x1567bc4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000004a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x1567bc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 24 | `0x1567bc4` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1567bc7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1567bc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1567bca` | **CBRANCH** | `` | `(ram, 0x1567bc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1567bcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4067b0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x1567bd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x1567bd4` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x1567bd4` | **INT_MULT** | `(unique, 0x1000003a, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| 32 | `0x1567bd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000003a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1567be1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x1567be1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 35 | `0x1567be1` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x8e4900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1567be9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1567bec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |