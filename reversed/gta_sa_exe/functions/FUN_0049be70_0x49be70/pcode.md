# P-code Listing: `FUN_0049be70`

> **Function:** `FUN_0049be70` | **Entry:** `0x49be70` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055d090` | `0x55d090` | — | [method.md](../FUN_0055d090_0x55d090/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| int[6] | int[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49be77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x49be7a` | **CBRANCH** | `` | `(ram, 0x49bee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49be80` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x49be88` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x49be90` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x49be98` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x14f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x49bea0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x49bea8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x49beb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 9 | `0x49beb0` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x49beb0` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x10000038, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x49beb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x49beb7` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x49bebb` | **CBRANCH** | `` | `(ram, 0x49bee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x49bebd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x49bec0` | **CBRANCH** | `` | `(ram, 0x49bec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x49bec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x49bec5` | **CBRANCH** | `` | `(ram, 0x49bed0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x49beca` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x49bed0` | **INT2FLOAT** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4)` | P-code operation |
| 20 | `0x49bed0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x49bed9` | **CALL** | `` | `(ram, 0x55d090, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 22 | `0x49bed9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49bed9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x49bed9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x49bed9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x49bed9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x49bed9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x49bee4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |