# P-code Listing: `FUN_012a4d40`

> **Function:** `FUN_012a4d40` | **Entry:** `0x12a4d40` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a58c0` | `0x12a58c0` | — | [method.md](../FUN_012a58c0_0x12a58c0/method.md) | No |
| `FUN_012a59c0` | `0x12a59c0` | — | [method.md](../FUN_012a59c0_0x12a59c0/method.md) | No |
| `FUN_012a4c60` | `0x12a4c60` | — | [method.md](../FUN_012a4c60_0x12a4c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_012a5940` | `0x12a5940` | — | [method.md](../FUN_012a5940_0x12a5940/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4d4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a58c0, 8), (stack, 0x4, 4), (const, 0x100, 4)` | Direct function call |
| | | | | | |
| 1 | `0x12a4d62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a59c0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 2 | `0x12a4d62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x12a4d73` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | Signed integer less-than (<) |
| 4 | `0x12a4d73` | **CBRANCH** | `` | `(ram, 0x12a4d7d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 5 | `0x12a4d73` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x12a4d73` | **CAST** | `(unique, 0x100000ab, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 7 | `0x12a4d73` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x12a4d78` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x12a4d7b` | **BRANCH** | `` | `(ram, 0x12a4d83, 1)` | Unconditional jump to target address |
| 10 | `0x12a4d7b` | **COPY** | `(unique, 0x100000a3, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12a4d83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x12a4d86` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x12a4d8c` | **CALL** | `` | `(ram, 0x12a4c60, 8)` | Direct function call |
| 14 | `0x12a4d8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12a4d8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a4d8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x12a4d91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x12a4d95` | **CBRANCH** | `` | `(ram, 0x12a4d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12a4d97` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x12a4d9d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x12a4da0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 22 | `0x12a4da7` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 23 | `0x12a4da7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x12a4dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 25 | `0x12a4dac` | **CALLIND** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x12a4dac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12a4dac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12a4dac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12a4dac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12a4db1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x12a4db5` | **CBRANCH** | `` | `(ram, 0x12a4dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x12a4db7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x12a4db9` | **BRANCH** | `` | `(ram, 0x12a4e21, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x12a4dc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5940, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 35 | `0x12a4dc8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a4dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a4dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a4dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x12a4dd7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 40 | `0x12a4dd7` | **CBRANCH** | `` | `(ram, 0x12a4ddd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x12a4dd9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x12a4ddb` | **BRANCH** | `` | `(ram, 0x12a4e21, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x12a4de9` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xfffffffffffffff4, 4), (sta...` | Direct function call |
| 44 | `0x12a4de9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12a4de9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12a4de9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a4de9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x12a4df4` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 49 | `0x12a4df4` | **CAST** | `(unique, 0x100000bb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 50 | `0x12a4df4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x12a4dfd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0xe9, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x12a4e12` | **INT_SUB** | `(unique, 0x1000009a, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000c3, 4)` | Integer subtraction |
| 53 | `0x12a4e12` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x12a4e15` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4), (unique, 0x1000009e, 4)` | Integer addition |
| 55 | `0x12a4e15` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 56 | `0x12a4e15` | **CAST** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x12a4e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x12a4e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (register, 0x...` | Store value to memory address |
| 59 | `0x12a4e1b` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x12a4e21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x12a4e24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |