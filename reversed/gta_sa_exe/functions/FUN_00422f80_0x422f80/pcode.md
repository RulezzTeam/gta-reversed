# P-code Listing: `FUN_00422f80`

> **Function:** `FUN_00422f80` | **Entry:** `0x422f80` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00422e10` | `0x422e10` | — | [method.md](../FUN_00422e10_0x422e10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422f8e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x422f96` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8a5b2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x422f9b` | **BRANCH** | `` | `(ram, 0x422fa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x422fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x422fa0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x422fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x422fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x422fa2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x422faa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x422e10, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 9 | `0x422faa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x422fb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x422fb4` | **CBRANCH** | `` | `(ram, 0x422fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x422fb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x1000004c, 4)` | Integer equality comparison (==) |
| 13 | `0x422fb6` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x8a5b2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x422fbc` | **CBRANCH** | `` | `(ram, 0x422feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x422fc8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x422fcb` | **CBRANCH** | `` | `(ram, 0x422fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x422fd1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x422fd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x422fd5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x422fde` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000058, 4), (const, 0x8a5b44, 4)` | Signed integer less-than (<) |
| 21 | `0x422fde` | **CBRANCH** | `` | `(ram, 0x422fa0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x422fde` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x422fe0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x422fea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 25 | `0x422feb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x47c35000, 4)` | P-code operation |
| | | | | | |
| 26 | `0x422ff7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |