# P-code Listing: `FUN_0059ac90`

> **Function:** `FUN_0059ac90` | **Entry:** `0x59ac90` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ac93` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59ac97` | **BRANCH** | `` | `(ram, 0x59aca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x59aca0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 3 | `0x59aca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x59aca4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x59acae` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc90fdb, 4)` | P-code operation |
| 6 | `0x59acae` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x59acb4` | **CALLOTHER** | `(unique, 0x1000000c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8 | `0x59acb4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000000c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x59acb6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x59acb6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000008, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x59acb6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 12 | `0x59acb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000016, 4), (unique, 0xa9...` | Store value to memory address |
| 13 | `0x59acb6` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xbb3dfc, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x59acb6` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x59acbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16 | `0x59acbd` | **CBRANCH** | `` | `(ram, 0x59aca0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x59acc0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |