# P-code Listing: `FUN_01095290`

> **Function:** `FUN_01095290` | **Entry:** `0x1095290` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01094380` | `0x1094380` | — | [method.md](../FUN_01094380_0x1094380/method.md) | No |
| `FUN_01095020` | `0x1095020` | — | [method.md](../FUN_01095020_0x1095020/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10952a0` | **CALL** | `` | `(ram, 0x1094380, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x10952a0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x10952ab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x10952ab` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 4 | `0x10952ab` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 5 | `0x10952ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x10952ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x10952ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x10952b0` | **CBRANCH** | `` | `(ram, 0x1095336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x10952bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1095020, 8), (stack, 0x4, 4)` | Direct function call |
| 10 | `0x10952bd` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x10952c2` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x10952cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x10952cf` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 14 | `0x10952cf` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x10952cf` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0x153fe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x10952ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x10952f1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x6600, 4), (const, 0xc0000...` | Indirect (virtual/computed) function call |
| 18 | `0x10952f1` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x10952fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x10952fe` | **CBRANCH** | `` | `(ram, 0x109531c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x109530f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1095313` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x6600, 4), (const, 0x80000...` | Indirect (virtual/computed) function call |
| 23 | `0x1095313` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x109531c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 25 | `0x109531c` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x109531c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x1095320` | **CBRANCH** | `` | `(ram, 0x1095329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1095322` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1095329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x1095332` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x1095332` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 32 | `0x1095332` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 33 | `0x1095332` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 34 | `0x1095332` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1095332` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1095336` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x109533c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 38 | `0x109533c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 39 | `0x109533c` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 40 | `0x109533c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x109533c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 42 | `0x109533c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1095343` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x1095343` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |