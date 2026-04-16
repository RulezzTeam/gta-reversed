# P-code Listing: `FUN_01133660`

> **Function:** `FUN_01133660` | **Entry:** `0x1133660` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1133684` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113368b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x113368f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x1133692` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer subtraction |
| 4 | `0x1133692` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x1133692` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1133695` | **CBRANCH** | `` | `(ram, 0x113369f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1133697` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x113369a` | **BRANCH** | `` | `(ram, 0x1133756, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x113369f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x11336a3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x11336a6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x11336af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x11336af` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x11336af` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x11336af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x11336b2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| 17 | `0x11336b2` | **CBRANCH** | `` | `(ram, 0x11336bc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x11336b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x11336b7` | **BRANCH** | `` | `(ram, 0x1133756, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x11336bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x11336c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x11336c5` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x11336c5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x11336c5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 25 | `0x11336c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x11336c8` | **CBRANCH** | `` | `(ram, 0x11336d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x11336cd` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x11336d3` | **BRANCH** | `` | `(ram, 0x11336bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x11336db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x11336db` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 31 | `0x11336db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 32 | `0x11336db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x11336ea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x11336ea` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 35 | `0x11336ee` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x11336f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x7400, 4), (unique, 0x10000065, 4)` | Signed integer less-than (<) |
| 37 | `0x11336f4` | **CBRANCH** | `` | `(ram, 0x11336fb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x11336f4` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x11336f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x11336f9` | **BRANCH** | `` | `(ram, 0x1133756, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x11336fe` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1133704` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 43 | `0x1133704` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x1133704` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 45 | `0x1133704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x1133704` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x113370e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x1133723` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000051, 4)` | Integer addition |
| 49 | `0x1133723` | **INT_MULT** | `(unique, 0x10000051, 4)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x1133737` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x8, 4), (stack, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x113373e` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Signed integer division |
| | | | | | |
| 52 | `0x113374a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 53 | `0x1133753` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x1000006d, 4), (stack, 0xc, 4)` | Signed integer division |
| 54 | `0x1133753` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1133756` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x1133759` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SDIV** | Signed integer division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |