# P-code Listing: `FUN_01134c40`

> **Function:** `FUN_01134c40` | **Entry:** `0x1134c40` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `0x115d0de` | — | [method.md](../FID_conflict_time32_0x115d0de/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134c4c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000003d, 4)` | Signed integer less-than (<) |
| 1 | `0x1134c4c` | **CBRANCH** | `` | `(ram, 0x1134c5c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1134c4c` | **CAST** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1134c57` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000041, 4), (const, 0x7fffffff, 4)` | Signed integer remainder / modulo |
| 4 | `0x1134c57` | **CAST** | `(unique, 0x10000041, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1134c5c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x1134c5c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1134c5c` | **CAST** | `(unique, 0x10000045, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1134c60` | **CBRANCH** | `` | `(ram, 0x1134c78, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1134c64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d0de, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x1134c64` | **INDIRECT** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1134c73` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7fffffff, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 12 | `0x1134c78` | **MULTIEQUAL** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4), (ram, 0x141a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1134c78` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1134c81` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x141a7fc, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x1134c81` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000039, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x1134c81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x1134c81` | **INDIRECT** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1134c81` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x149d088, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x1134c81` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1134c8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x1134c8b` | **COPY** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_SREM** | Signed integer remainder / modulo |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |