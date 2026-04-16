# P-code Listing: `FUN_014c159c`

> **Function:** `FUN_014c159c` | **Entry:** `0x14c159c` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c26cf` | `0x14c26cf` | — | [method.md](../FUN_014c26cf_0x14c26cf/method.md) | No |
| `?` | `(ram, 0x1000606c, 4)` | — | — | Yes |
| `FUN_014c1635` | `0x14c1635` | — | [method.md](../FUN_014c1635_0x14c1635/method.md) | No |
| `_malloc` | `0x14c2052` | — | [method.md](../malloc_0x14c2052/method.md) | No |
| `__amsg_exit` | `0x14c0ff6` | — | [method.md](../amsg_exit_0x14c0ff6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c15a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a148, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c15ac` | **CBRANCH** | `` | `(ram, 0x14c15b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c15ae` | **CALL** | `` | `(ram, 0x14c26cf, 8)` | Direct function call |
| 3 | `0x14c15ae` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c15ae` | **INDIRECT** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c15ae` | **INDIRECT** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c15ae` | **INDIRECT** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c15ae` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c15ae` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x14c15b3` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14c15b3` | **MULTIEQUAL** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (ram, 0x10009a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x14c15b3` | **MULTIEQUAL** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (ram, 0x10009a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14c15b3` | **MULTIEQUAL** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (ram, 0x10009aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14c15b3` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14c15b3` | **MULTIEQUAL** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (ram, 0x1000a158, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x14c15bf` | **CALLIND** | `` | `(ram, 0x1000606c, 4), (const, 0x0, 4), (const, 0x10009ac0...` | Indirect (virtual/computed) function call |
| 16 | `0x14c15bf` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c15bf` | **INDIRECT** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c15bf` | **INDIRECT** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c15bf` | **INDIRECT** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c15bf` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c15bf` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c15bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c15bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14c15ca` | **COPY** | `(ram, 0x10009aac, 4)` | `(const, 0x10009ac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14c15d0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10009ac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14c15d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0x1000a158, 4)` | Load value from memory address |
| 27 | `0x14c15d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x14c15d4` | **CBRANCH** | `` | `(ram, 0x14c15d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x14c15d4` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c15d6` | **COPY** | `(unique, 0x100000b4, 4)` | `(ram, 0x1000a158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14c15d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c15d8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x14c15dc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x14c15e3` | **CALL** | `` | `(ram, 0x14c1635, 8), (register, 0x1c, 4), (const, 0x0, 4)...` | Direct function call |
| 35 | `0x14c15e3` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c15e3` | **INDIRECT** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c15e3` | **INDIRECT** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c15e3` | **INDIRECT** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c15e3` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c15e3` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c15e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c15e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14c15ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x14c15ee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 45 | `0x14c15f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2052, 8), (unique, 0x6c00, 4)` | Direct function call |
| 46 | `0x14c15f2` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c15f2` | **INDIRECT** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c15f2` | **INDIRECT** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c15f2` | **INDIRECT** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c15f2` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c15f2` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c15f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x14c15fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x14c15fe` | **CBRANCH** | `` | `(ram, 0x14c1608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14c1602` | **CALL** | `` | `(ram, 0x14c0ff6, 8), (const, 0x8, 4)` | Direct function call |
| 56 | `0x14c1602` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c1602` | **INDIRECT** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c1602` | **INDIRECT** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c1602` | **INDIRECT** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c1602` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1602` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c1602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x14c1608` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14c1608` | **MULTIEQUAL** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (ram, 0x10009a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14c1608` | **MULTIEQUAL** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (ram, 0x10009a94, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14c1608` | **MULTIEQUAL** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (ram, 0x10009aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14c1608` | **MULTIEQUAL** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (ram, 0x1000a148, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14c1608` | **MULTIEQUAL** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (ram, 0x1000a158, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14c1608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14c1608` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x14c160c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x14c1613` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x14c1613` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 74 | `0x14c1613` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 75 | `0x14c1613` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x14c1619` | **CALL** | `` | `(ram, 0x14c1635, 8), (register, 0x1c, 4), (register, 0x0,...` | Direct function call |
| 77 | `0x14c1619` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c1619` | **INDIRECT** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c1619` | **INDIRECT** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c1619` | **INDIRECT** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c1619` | **INDIRECT** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c1619` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c1619` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x14c1624` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 85 | `0x14c1625` | **COPY** | `(ram, 0x10009a94, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x14c162d` | **COPY** | `(ram, 0x10009a90, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x14c1634` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x14c1634` | **COPY** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4)` | Direct copy/assignment of a value |
| 89 | `0x14c1634` | **COPY** | `(ram, 0x10009a90, 4)` | `(ram, 0x10009a90, 4)` | Direct copy/assignment of a value |
| 90 | `0x14c1634` | **COPY** | `(ram, 0x10009a94, 4)` | `(ram, 0x10009a94, 4)` | Direct copy/assignment of a value |
| 91 | `0x14c1634` | **COPY** | `(ram, 0x10009aac, 4)` | `(ram, 0x10009aac, 4)` | Direct copy/assignment of a value |
| 92 | `0x14c1634` | **COPY** | `(ram, 0x1000a148, 4)` | `(ram, 0x1000a148, 4)` | Direct copy/assignment of a value |
| 93 | `0x14c1634` | **COPY** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |