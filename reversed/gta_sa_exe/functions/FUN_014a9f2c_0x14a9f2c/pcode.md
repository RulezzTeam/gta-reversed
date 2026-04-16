# P-code Listing: `FUN_014a9f2c`

> **Function:** `FUN_014a9f2c` | **Entry:** `0x14a9f2c` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `0x14a9b9c` | — | [method.md](../FUN_014a9b9c_0x14a9b9c/method.md) | No |
| `?` | `(const, 0x20244c8d, 4)` | — | — | Yes |
| `FUN_014b03bc` | `0x14b03bc` | — | [method.md](../FUN_014b03bc_0x14b03bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint[3] | uint[3 | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9f32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14a9f36` | **CBRANCH** | `` | `(ram, 0x14a9f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14a9f38` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x1c, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x14a9f3c` | **CBRANCH** | `` | `(ram, 0x14a9f48, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14a9f3e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14a9f43` | **BRANCH** | `` | `(ram, 0x14a9ff8, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x14a9f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x14a9f51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a9b9c, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0x14a9f51` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a9f51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14a9f51` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x14a9f59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14a9f5d` | **CBRANCH** | `` | `(ram, 0x14a9ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14a9f63` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14a9f6a` | **BRANCH** | `` | `(ram, 0x14a9f75, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x14a9f6f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x14a9f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14a9f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x14a9f75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14a9f75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14a9f75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x14a9f79` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 22 | `0x14a9f79` | **CBRANCH** | `` | `(ram, 0x14a9fcd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14a9f7b` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14a9f7f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14a9f86` | **BRANCH** | `` | `(ram, 0x14a9f91, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x14a9f8b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x14a9f91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14a9f91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14a9f91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14a9f91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14a9f91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x14a9f95` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 33 | `0x14a9f95` | **CBRANCH** | `` | `(ram, 0x14a9fb7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14a9f97` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x14a9f9b` | **CALLIND** | `` | `(const, 0x20244c8d, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x14a9f9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14a9f9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14a9f9b` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14a9f9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14a9f9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x14a9fa8` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x14a9fae` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 43 | `0x14a9fae` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 44 | `0x14a9fae` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x14a9fb0` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffffef, 1), (unique, 0x1000004b, 1)` | Bitwise OR |
| | | | | | |
| 46 | `0x14a9fb2` | **SUBPIECE** | `(unique, 0x1000004b, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 47 | `0x14a9fc2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 48 | `0x14a9fc8` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x14a9fc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 50 | `0x14a9fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14a9fd4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14a9fdc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 53 | `0x14a9fe3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x14a9fe7` | **CALL** | `` | `(ram, 0x14b03bc, 8), (register, 0x8, 4), (register, 0x4, ...` | Direct function call |
| 55 | `0x14a9fe7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14a9fe7` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14a9fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14a9fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14a9fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x14a9fef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14a9ff1` | **BRANCH** | `` | `(ram, 0x14a9ff8, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x14a9ff3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x14a9ff8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x14a9ffb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |