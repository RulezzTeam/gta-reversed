# P-code Listing: `FUN_006f4f30`

> **Function:** `FUN_006f4f30` | **Entry:** `0x6f4f30` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4f3f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f4f41` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x6f4f41` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x6f4f43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6f4f43` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f4f46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x6f4f46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000075, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x6f4f48` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6f4f49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6f4f4b` | **CBRANCH** | `` | `(ram, 0x6f4f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6f4f4d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | Integer subtraction |
| 11 | `0x6f4f4d` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x6f4f4d` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6f4f52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6f4f58` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 15 | `0x6f4f5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x6f4f64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| | | | | | |
| 17 | `0x6f4f6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6f4f6e` | **CBRANCH** | `` | `(ram, 0x6f4f89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6f4f74` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6f4f78` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x6f4f79` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6f4f7d` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x10, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x6f4f7d` | **CBRANCH** | `` | `(ram, 0x6f4f41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6f4f86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x6f4f8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6f4f92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |