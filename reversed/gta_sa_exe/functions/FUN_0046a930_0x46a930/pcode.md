# P-code Listing: `FUN_0046a930`

> **Function:** `FUN_0046a930` | **Entry:** `0x46a930` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| float | float | — |
| int | int | — |
| bool | bool | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46a931` | **COPY** | `(unique, 0x10000027, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x46a933` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x46a935` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x46a935` | **MULTIEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000027, 1), (unique, 0x10000024, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x46a937` | **CBRANCH** | `` | `(ram, 0x46a955, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x46a93f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x46a93f` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x46a93f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x46a93f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 9 | `0x46a93f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x46a944` | **CBRANCH** | `` | `(ram, 0x46a94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x46a946` | **COPY** | `(unique, 0x10000026, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x46a948` | **BRANCH** | `` | `(ram, 0x46a94c, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x46a94a` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 14 | `0x46a94a` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x46a94a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000046, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x46a94a` | **CAST** | `(unique, 0x10000046, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x46a94c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x46, 1)` | Unsigned integer less-than (<) |
| 18 | `0x46a94c` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x46a94c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x46a94c` | **MULTIEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x46a94f` | **CBRANCH** | `` | `(ram, 0x46a935, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x46a953` | **CBRANCH** | `` | `(ram, 0x46a9af, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x46a955` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x46a95c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point less-than |
| 25 | `0x46a95c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 26 | `0x46a96a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 27 | `0x46a96a` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x46a96a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x46a972` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 2)` | Store value to memory address |
| | | | | | |
| 30 | `0x46a97a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 31 | `0x46a97a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x46a982` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (const, 0x3, 4)` | Integer addition |
| 33 | `0x46a982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 34 | `0x46a982` | **CAST** | `(unique, 0x1000004b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 35 | `0x46a982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x46a985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 37 | `0x46a985` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x46a98f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x46a992` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000053, 4), (stack, 0x10, 1)` | Store value to memory address |
| 40 | `0x46a992` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x46a992` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x46a995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000057, 4), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x46a995` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x46a995` | **CAST** | `(unique, 0x10000057, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x46a999` | **CBRANCH** | `` | `(ram, 0x46a9a8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x46a9a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (const, 0x40a...` | Store value to memory address |
| 47 | `0x46a9a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x46a9a1` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x46a9a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x46a9ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4), (stack, 0x18, 4)` | Store value to memory address |
| 51 | `0x46a9ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x46a9ac` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x46a9b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |