# P-code Listing: `thunk_FUN_0156f510`

> **Function:** `thunk_FUN_0156f510` | **Entry:** `0x45a8f0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_0045a0f0` | `0x45a0f0` | — | [method.md](../FUN_0045a0f0_0x45a0f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f51a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (stack, 0xc, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x156f533` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2 | `0x156f533` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x156f533` | **INT_MULT** | `(unique, 0x10000077, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x156f533` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (unique, 0x10000077, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x156f539` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 6 | `0x156f539` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x156f541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 8 | `0x156f541` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x156f541` | **INT_MULT** | `(unique, 0x1000007f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x156f541` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000007f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x156f547` | **CALL** | `` | `(ram, 0x7ece20, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x156f54c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x156f54c` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x156f54c` | **INT_MULT** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x156f54c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000087, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x156f555` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x156f559` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000a7, 4)` | Signed integer less-than (<) |
| 18 | `0x156f559` | **CBRANCH** | `` | `(ram, 0x156f586, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x156f559` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156f55b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x156f55b` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x156f55b` | **INT_MULT** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x156f55b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156f561` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x156f569` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 26 | `0x156f569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x156f569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x156f569` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x156f56d` | **CBRANCH** | `` | `(ram, 0x156f579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x156f56f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x156f571` | **CBRANCH** | `` | `(ram, 0x156f579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x156f573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x156f573` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x156f573` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x156f573` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4), (unique, 0x10000097, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x156f579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x156f579` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x156f579` | **INT_MULT** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x156f579` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000009f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x156f57f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 41 | `0x156f584` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100000af, 4)` | Signed integer less-than (<) |
| 42 | `0x156f584` | **CBRANCH** | `` | `(ram, 0x156f561, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 43 | `0x156f584` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x156f587` | **CALL** | `` | `(ram, 0x45a0f0, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 45 | `0x156f592` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |