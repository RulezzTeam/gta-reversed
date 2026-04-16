# P-code Listing: `FUN_0108b590`

> **Function:** `FUN_0108b590` | **Entry:** `0x108b590` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108b100` | `0x108b100` | — | [method.md](../FUN_0108b100_0x108b100/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108aee0` | `0x108aee0` | — | [method.md](../FUN_0108aee0_0x108aee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108b59f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x108b5ac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2 | `0x108b5b0` | **CALL** | `` | `(ram, 0x108b100, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 3 | `0x108b5b8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x108b5c2` | **BRANCH** | `` | `(ram, 0x108b5d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x108b5ca` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x108b5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x108b5dc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffff68, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 8 | `0x108b5dc` | **CBRANCH** | `` | `(ram, 0x108b682, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x108b5e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x108b5ea` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 11 | `0x108b5f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x108b5fa` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 13 | `0x108b605` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffff68, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x108b60e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 15 | `0x108b60e` | **CBRANCH** | `` | `(ram, 0x108b62a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x108b615` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffff68, 4)` | Integer addition |
| 17 | `0x108b615` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x108b61c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x108b620` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 20 | `0x108b628` | **BRANCH** | `` | `(ram, 0x108b64a, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x108b62d` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffff68, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x108b637` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffff68, 4)` | Integer addition |
| 23 | `0x108b637` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x108b63e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x108b642` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 26 | `0x108b64e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x108b655` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x108b659` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x108b65d` | **CALL** | `` | `(ram, 0x108aee0, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 30 | `0x108b667` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x108b66e` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffff68, 4)` | Integer addition |
| 32 | `0x108b66e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x108b675` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x8, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 34 | `0x108b685` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |