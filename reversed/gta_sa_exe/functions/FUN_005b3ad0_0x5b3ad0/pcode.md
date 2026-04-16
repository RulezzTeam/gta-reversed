# P-code Listing: `FUN_005b3ad0`

> **Function:** `FUN_005b3ad0` | **Entry:** `0x5b3ad0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3ad8` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 1 | `0x5b3ad8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5b3adb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5b3adb` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x5b3adb` | **INT_AND** | `(unique, 0x10000000, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5b3ade` | **CBRANCH** | `` | `(ram, 0x5b3ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5b3ae0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x5b3ae0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 8 | `0x5b3ae0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 9 | `0x5b3ae3` | **BRANCH** | `` | `(ram, 0x5b3ae8, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x5b3ae5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x5b3ae5` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 12 | `0x5b3ae5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 13 | `0x5b3ae8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x5b3ae8` | **INT_AND** | `(unique, 0x10000004, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x5b3aeb` | **CBRANCH** | `` | `(ram, 0x5b3af2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5b3aed` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 17 | `0x5b3aed` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 18 | `0x5b3aed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x5b3af0` | **BRANCH** | `` | `(ram, 0x5b3af5, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5b3af2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x5b3af2` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 22 | `0x5b3af2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x5b3af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x5b3af5` | **INT_AND** | `(unique, 0x10000008, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x5b3af8` | **CBRANCH** | `` | `(ram, 0x5b3aff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b3afa` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x5b3afa` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 28 | `0x5b3afa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x5b3afd` | **BRANCH** | `` | `(ram, 0x5b3b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5b3aff` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x5b3aff` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 32 | `0x5b3aff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x5b3b02` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 34 | `0x5b3b04` | **CBRANCH** | `` | `(ram, 0x5b3b0b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5b3b06` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x5b3b06` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 37 | `0x5b3b06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x5b3b09` | **BRANCH** | `` | `(ram, 0x5b3b0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x5b3b0b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x5b3b0b` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 41 | `0x5b3b0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x5b3b0e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x5b3b11` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 44 | `0x5b3b13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5b3b13` | **INT_AND** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x5b3b16` | **CBRANCH** | `` | `(ram, 0x5b3b1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5b3b18` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x5b3b18` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 49 | `0x5b3b18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x5b3b1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x5b3b1c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x5b3b1c` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 53 | `0x5b3b1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 54 | `0x5b3b1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |