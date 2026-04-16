# P-code Listing: `FUN_012a3ec0`

> **Function:** `FUN_012a3ec0` | **Entry:** `0x12a3ec0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_0108a750` | `0x108a750` | — | [method.md](../FUN_0108a750_0x108a750/method.md) | No |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |
| `FUN_012a3990` | `0x12a3990` | — | [method.md](../FUN_012a3990_0x12a3990/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a3ecc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a3ed4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x12a3ed4` | **CBRANCH** | `` | `(ram, 0x12a3ee0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a3ed6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12a3edb` | **BRANCH** | `` | `(ram, 0x12a3fe7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x12a3ee8` | **CALL** | `` | `(ram, 0x108a750, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x12a3ef2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| | | | | | |
| 7 | `0x12a3efa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x12a3efa` | **CBRANCH** | `` | `(ram, 0x12a3f06, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12a3efc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12a3f01` | **BRANCH** | `` | `(ram, 0x12a3fe7, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x12a3f06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x12a3f0a` | **CBRANCH** | `` | `(ram, 0x12a3f16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x12a3f0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12a3f11` | **BRANCH** | `` | `(ram, 0x12a3fe7, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x12a3f16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x12a3f1a` | **CBRANCH** | `` | `(ram, 0x12a3f26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12a3f1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x12a3f21` | **BRANCH** | `` | `(ram, 0x12a3fe7, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x12a3f26` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x12a3f3b` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x12a3f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000bf, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a3f3b` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12a3f45` | **CALL** | `(unique, 0x100000c7, 4)` | `(ram, 0x108a750, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 24 | `0x12a3f45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x12a3f4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x12a3f4c` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x12a3f4c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x12a3f4c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x12a3f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12a3f59` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x12a3f5b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000cf, 4), (unique, 0x100000d3, 4)` | Signed integer less-than (<) |
| 32 | `0x12a3f5b` | **CBRANCH** | `` | `(ram, 0x12a3f94, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x12a3f5b` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 34 | `0x12a3f5b` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x12a3f5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x12a3f67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x12a3f7a` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 38 | `0x12a3f7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000c3, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12a3f7a` | **COPY** | `(unique, 0x100000c3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x12a3f84` | **CALL** | `(unique, 0x100000d7, 4)` | `(ram, 0x108a750, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 41 | `0x12a3f84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x12a3f89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x12a3f8b` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x12a3f8b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x12a3f8b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x12a3f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x12a3f92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 48 | `0x12a3f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x12a3f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x12a3fa2` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0x4, 4)` | Direct function call |
| 51 | `0x12a3fa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x12a3fac` | **CALL** | `` | `(ram, 0x108a750, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| | | | | | |
| 53 | `0x12a3fb3` | **CALL** | `(unique, 0x100000df, 4)` | `(ram, 0x12a3990, 8)` | Direct function call |
| 54 | `0x12a3fb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x12a3fbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x12a3fbf` | **CBRANCH** | `` | `(ram, 0x12a3fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x12a3fc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x12a3fc6` | **BRANCH** | `` | `(ram, 0x12a3fe7, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x12a3fd4` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 60 | `0x12a3fe2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 61 | `0x12a3fe7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x12a3fea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |