# P-code Listing: `FUN_0051d3e0`

> **Function:** `FUN_0051d3e0` | **Entry:** `0x51d3e0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00517870` | `0x517870` | — | [method.md](../FUN_00517870_0x517870/method.md) | No |
| `FUN_005179e0` | `0x5179e0` | — | [method.md](../FUN_005179e0_0x5179e0/method.md) | No |
| `FUN_00517bf0` | `0x517bf0` | — | [method.md](../FUN_00517bf0_0x517bf0/method.md) | No |
| `FUN_0050e760` | `0x50e760` | — | [method.md](../FUN_0050e760_0x50e760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51d3e5` | **INT2FLOAT** | `(unique, 0x1000006c, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1 | `0x51d3ee` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x51d3f3` | **CBRANCH** | `` | `(ram, 0x51d3fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x51d3f5` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x51d3fb` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x51d401` | **CALL** | `` | `(ram, 0x517870, 8)` | Direct function call |
| 6 | `0x51d401` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x51d401` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x51d401` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x51d40a` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 10 | `0x51d40a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x51d40a` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x51d40a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x51d40d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x51d415` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 15 | `0x51d415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x51d415` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 17 | `0x51d415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x51d420` | **CBRANCH** | `` | `(ram, 0x51d42e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x51d422` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 20 | `0x51d422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x51d422` | **FLOAT_DIV** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point division |
| 22 | `0x51d422` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x51d42c` | **BRANCH** | `` | `(ram, 0x51d430, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x51d430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000028, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x51d430` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x51d435` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x51d43c` | **CALL** | `(unique, 0x10000085, 10)` | `(ram, 0x5179e0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 28 | `0x51d43c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51d43c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51d43c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51d43c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000085, 10)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x51d441` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 33 | `0x51d449` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 34 | `0x51d449` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 35 | `0x51d449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 36 | `0x51d449` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51d449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x51d44f` | **CALL** | `` | `(ram, 0x517bf0, 8), (unique, 0xa900, 4)` | Direct function call |
| 39 | `0x51d44f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51d44f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51d44f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x51d465` | **CALL** | `` | `(ram, 0x50e760, 8), (stack, 0xfffffffffffffffc, 4), (stac...` | Direct function call |
| 43 | `0x51d465` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x51d46e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x51d46e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |