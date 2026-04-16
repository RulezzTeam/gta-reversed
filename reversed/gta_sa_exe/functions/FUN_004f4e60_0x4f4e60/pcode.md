# P-code Listing: `FUN_004f4e60`

> **Function:** `FUN_004f4e60` | **Entry:** `0x4f4e60` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4e66` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x4f4e66` | **INDIRECT** | `(ram, 0xb6b9a2, 2)` | `(ram, 0xb6b9a2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4f4e6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4f4e72` | **CBRANCH** | `` | `(ram, 0x4f4eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4f4e7b` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f4e7d` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4f4e83` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4f4e83` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x4f4e86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x4f4e86` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f4e86` | **INT_MULT** | `(unique, 0x10000031, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 11 | `0x4f4e86` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000031, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4f4e8e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (ram, 0xb6b9a2, 2)` | Signed integer less-than (<) |
| 13 | `0x4f4e8e` | **CBRANCH** | `` | `(ram, 0x4f4e99, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f4e8e` | **COPY** | `(unique, 0x10000041, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f4e90` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 16 | `0x4f4e95` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 17 | `0x4f4e95` | **CBRANCH** | `` | `(ram, 0x4f4e83, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4f4e95` | **COPY** | `(unique, 0x10000043, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4f4e9b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4f4e9b` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000041, 2), (unique, 0x10000043, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x4f4e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x4f4e9f` | **INDIRECT** | `(ram, 0xb6b9a2, 2)` | `(ram, 0xb6b9a2, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4f4e9f` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f4e9f` | **INT_MULT** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0x4f4e9f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000039, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4f4ea9` | **CALL** | `` | `(ram, 0x4f4d10, 8), (stack, 0x4, 4)` | Direct function call |
| 27 | `0x4f4ea9` | **INDIRECT** | `(ram, 0xb6b9a2, 2)` | `(ram, 0xb6b9a2, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4f4eb2` | **MULTIEQUAL** | `(ram, 0xb6b9a2, 2)` | `(ram, 0xb6b9a2, 2), (ram, 0xb6b9a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4f4eb3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x4f4eb3` | **COPY** | `(ram, 0xb6b9a2, 2)` | `(ram, 0xb6b9a2, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |