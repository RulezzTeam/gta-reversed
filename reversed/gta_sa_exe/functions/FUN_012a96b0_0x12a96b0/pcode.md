# P-code Listing: `FUN_012a96b0`

> **Function:** `FUN_012a96b0` | **Entry:** `0x12a96b0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `FUN_012a75d0` | `0x12a75d0` | — | [method.md](../FUN_012a75d0_0x12a75d0/method.md) | No |
| `FUN_012a9b90` | `0x12a9b90` | — | [method.md](../FUN_012a9b90_0x12a9b90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a96b7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a96be` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x12a96be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x12a96cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a96d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (unique, 0x6600, 4)` | Direct function call |
| 5 | `0x12a96d2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12a96d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x12a96da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x12a96dc` | **CBRANCH** | `` | `(ram, 0x12a96f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12a96de` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x12a96e5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (unique, 0x6600, 4)` | Direct function call |
| 11 | `0x12a96e5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12a96e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x12a96ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x12a96ef` | **CBRANCH** | `` | `(ram, 0x12a96f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x12a96f9` | **CALL** | `(unique, 0x1000007c, 4)` | `(ram, 0x12a75d0, 8)` | Direct function call |
| 16 | `0x12a96f9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12a96f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a96f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x12a9703` | **CALL** | `(unique, 0x10000080, 4)` | `(ram, 0x12a75d0, 8)` | Direct function call |
| 20 | `0x12a9703` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a9703` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a9703` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x12a9708` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x12a970a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x12a970a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x12a970c` | **CBRANCH** | `` | `(ram, 0x12a9713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x12a9715` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x12a971c` | **CALL** | `` | `(ram, 0x12a9b90, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 29 | `0x12a971c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12a971c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x12a9723` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x12a972a` | **CALL** | `` | `(ram, 0x12a9b90, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 33 | `0x12a972a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a972a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x12a9732` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x12a9738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x12a973c` | **CBRANCH** | `` | `(ram, 0x12a974b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x12a9741` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x12a9744` | **CBRANCH** | `` | `(ram, 0x12a974b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x12a9750` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 41 | `0x12a9750` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 42 | `0x12a9750` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 43 | `0x12a9750` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x12a9754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x12a9754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x12a9754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x12a9754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |