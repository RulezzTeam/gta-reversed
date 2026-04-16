# P-code Listing: `thunk_FUN_0156b7d0`

> **Function:** `thunk_FUN_0156b7d0` | **Entry:** `0x452760` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004515d0` | `0x4515d0` | — | [method.md](../FUN_004515d0_0x4515d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b7d5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b7dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156b7e1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156b7e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (const, 0xfff...` | Store value to memory address |
| 4 | `0x156b7e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156b7e6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156b7e6` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x156b7eb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x156b7ee` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x156b7ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x156b7ef` | **CBRANCH** | `` | `(ram, 0x156b7e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156b80d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x156b816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x156b818` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x156b824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x156b824` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x156b827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x156b827` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x156b834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x156b83a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x156b844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x156b844` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156b847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x156b847` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156b855` | **CALL** | `` | `(ram, 0x4515d0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 25 | `0x156b855` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156b855` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x156b85a` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x156b85a` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x156b863` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156b867` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x156b867` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x156b86d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 33 | `0x156b86d` | **CBRANCH** | `` | `(ram, 0x156b886, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x156b870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 35 | `0x156b870` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156b870` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x156b875` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 38 | `0x156b875` | **CBRANCH** | `` | `(ram, 0x156b881, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x156b877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 40 | `0x156b877` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x156b877` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000087, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x156b87b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x156b87b` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156b87b` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x156b87b` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x14, 4), (unique, 0x10000093, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x156b87f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 47 | `0x156b87f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x156b87f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 49 | `0x156b87f` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x156b881` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x156b881` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x156b884` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 53 | `0x156b884` | **CBRANCH** | `` | `(ram, 0x156b870, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x156b886` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x156b88b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x156b88b` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |