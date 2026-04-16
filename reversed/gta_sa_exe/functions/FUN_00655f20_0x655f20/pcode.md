# P-code Listing: `FUN_00655f20`

> **Function:** `FUN_00655f20` | **Entry:** `0x655f20` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00562430` | `0x562430` | — | [method.md](../FUN_00562430_0x562430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x655f39` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x4a, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 1 | `0x655f3e` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x655f3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x655f3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x655f4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x655f5b` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x655f5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x655f5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x655f5e` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100000b0, 4), (register, 0...` | Direct function call |
| 9 | `0x655f5e` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x6536a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x655f63` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x655f63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x655f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x655f66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x655f68` | **CBRANCH** | `` | `(ram, 0x655fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x655f6a` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 16 | `0x655f6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x655f6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 18 | `0x655f6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x655f71` | **CBRANCH** | `` | `(ram, 0x655fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x655f73` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 21 | `0x655f73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x655f73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x655f79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x655f7b` | **CBRANCH** | `` | `(ram, 0x655fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x655f7d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 26 | `0x655f82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x655f84` | **CBRANCH** | `` | `(ram, 0x655fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x655f86` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x655f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x655f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x655f89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x655f8b` | **CBRANCH** | `` | `(ram, 0x655f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x655f8d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 34 | `0x655f90` | **BRANCH** | `` | `(ram, 0x655f95, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x655f92` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x655f95` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x655f95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x655f99` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x655f9d` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (const, 0x8, ...` | Direct function call |
| 40 | `0x655f9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x655f9d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x655f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000b4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x655f9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x655f9d` | **COPY** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x655fa7` | **CALL** | `` | `(ram, 0x562430, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| | | | | | |
| 46 | `0x655fac` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x655fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x655fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x655faf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x655fb1` | **CBRANCH** | `` | `(ram, 0x655fb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x655fb3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 52 | `0x655fb6` | **BRANCH** | `` | `(ram, 0x655fbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x655fb8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x655fbb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x655fbb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x655fbf` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x655fc3` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (const, 0x9, ...` | Direct function call |
| 58 | `0x655fc3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x655fc3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x655fc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x655fc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x655fcd` | **CALL** | `` | `(ram, 0x562430, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| | | | | | |
| 63 | `0x655fd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |