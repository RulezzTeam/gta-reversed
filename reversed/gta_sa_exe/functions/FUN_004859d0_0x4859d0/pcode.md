# P-code Listing: `FUN_004859d0`

> **Function:** `FUN_004859d0` | **Entry:** `0x4859d0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte | byte | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4859d0` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer addition |
| 1 | `0x4859d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4859d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4859d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4859d8` | **CBRANCH** | `` | `(ram, 0x4859e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4859de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4859e3` | **BRANCH** | `` | `(ram, 0x4859e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x4859e9` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 8 | `0x4859e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4859e9` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x206, 1), (stack, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4859e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4859f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4859f3` | **CBRANCH** | `` | `(ram, 0x4859fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4859f5` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| 14 | `0x4859f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 15 | `0x4859f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4859fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x4859fe` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x485a02` | **CBRANCH** | `` | `(ram, 0x485a16, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x485a08` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 20 | `0x485a08` | **CBRANCH** | `` | `(ram, 0x485a16, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x485a0a` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| 22 | `0x485a0a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x485a0a` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Bitwise AND |
| 24 | `0x485a0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 25 | `0x485a0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x485a10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x485a14` | **BRANCH** | `` | `(ram, 0x485a2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x485a16` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x15, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x485a1a` | **CBRANCH** | `` | `(ram, 0x485a42, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x485a20` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x1c, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 31 | `0x485a20` | **CBRANCH** | `` | `(ram, 0x485a42, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x485a22` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| 33 | `0x485a22` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x485a22` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Bitwise OR |
| 35 | `0x485a22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 36 | `0x485a22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x485a28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x15, 2)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x485a2c` | **CBRANCH** | `` | `(ram, 0x485a3a, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 39 | `0x485a2c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x485a2c` | **BOOL_NEGATE** | `(unique, 0x10000013, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 41 | `0x485a2e` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 42 | `0x485a2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x485a2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x485a37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x485a3a` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 46 | `0x485a3b` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 47 | `0x485a3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 48 | `0x485a3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x485a42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x485a42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x485a42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |