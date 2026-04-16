# P-code Listing: `__isindst`

> **Function:** `__isindst` | **Entry:** `0x146f472` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `cvtdate` | `0x146f2ba` | — | [method.md](../cvtdate_0x146f2ba/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x146f48a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146f48d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146f4a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427974, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x146f4a8` | **CBRANCH** | `` | `(ram, 0x146f562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146f4ff` | **CALL** | `` | `(ram, 0x146f2ba, 8), (const, 0x1, 4), (const, 0x0, 4), (u...` | Direct function call |
| 6 | `0x146f4ff` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x146f54a` | **CALL** | `` | `(ram, 0x146f2ba, 8), (const, 0x0, 4), (const, 0x0, 4), (u...` | Direct function call |
| 8 | `0x146f54a` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x146f552` | **BRANCH** | `` | `(ram, 0x146f58e, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x146f571` | **CALL** | `` | `(ram, 0x146f2ba, 8), (const, 0x1, 4), (const, 0x1, 4), (u...` | Direct function call |
| 11 | `0x146f571` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x146f586` | **CALL** | `` | `(ram, 0x146f2ba, 8), (const, 0x0, 4), (const, 0x1, 4), (u...` | Direct function call |
| 13 | `0x146f586` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x146f58e` | **MULTIEQUAL** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (ram, 0x427974, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x146f59b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x146f59b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x146f5b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (register, 0x14, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x146f5b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x146f5b6` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146f5b9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x84001b9d, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x146f5b9` | **CBRANCH** | `` | `(ram, 0x146f5b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x146f5bd` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x4608e8c, 4)` | Signed integer less-than (<) |
| 23 | `0x146f5bd` | **CBRANCH** | `` | `(ram, 0x146f5b0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146f5c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x84001b9f, 4)` | Signed integer less-than (<) |
| 25 | `0x146f5c1` | **CBRANCH** | `` | `(ram, 0x146f5cb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x146f5c5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4608e8a, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 27 | `0x146f5c5` | **CBRANCH** | `` | `(ram, 0x146f5cb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x146f5c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x146f5c9` | **BRANCH** | `` | `(ram, 0x146f5b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x146f5cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x146f5cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x146f5ce` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x146f5d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x146f5d1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x146f5d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x146f5d4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x146f5d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4)` | Load value from memory address |
| 38 | `0x146f5d7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 39 | `0x146f5d7` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x146f5d9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x146f5df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4608e8b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x146f5e1` | **CBRANCH** | `` | `(ram, 0x146f5f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x146f5eb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xc984ffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 44 | `0x146f5eb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000158, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x146f5ee` | **BRANCH** | `` | `(ram, 0x146f5fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x146f5f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8b0d74c0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 47 | `0x146f5fb` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(unique, 0x18900, 1), (unique, 0x18700, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x146f5fd` | **BRANCH** | `` | `(ram, 0x146f5b2, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |