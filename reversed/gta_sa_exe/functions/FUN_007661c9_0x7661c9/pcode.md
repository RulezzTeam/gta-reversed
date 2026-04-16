# P-code Listing: `FUN_007661c9`

> **Function:** `FUN_007661c9` | **Entry:** `0x7661c9` | **Total ops:** 47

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
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7661ce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7661d4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7661d4` | **CBRANCH** | `` | `(ram, 0x766254, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7661d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x7661dc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x7661dc` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x7661dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x7661dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7661e4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x7661ea` | **INT_AND** | `(unique, 0x10000022, 2)` | `(unique, 0x10000029, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 10 | `0x7661f6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x47fff000, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7661f6` | **CBRANCH** | `` | `(ram, 0x766202, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7661f6` | **SUBPIECE** | `(unique, 0x10000029, 2)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x7661f6` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x7661f8` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x10000022, 2), (const, 0x7fff, 2)` | Bitwise OR |
| | | | | | |
| 15 | `0x766200` | **BRANCH** | `` | `(ram, 0x766247, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x766202` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x38800000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x766208` | **CBRANCH** | `` | `(ram, 0x766233, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x76620e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7fffff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x766214` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x766218` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x71, 1), (unique, 0x1000001e, 1)` | Integer subtraction |
| | | | | | |
| 21 | `0x76621a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x800000, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x766220` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 23 | `0x766220` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 24 | `0x766220` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 25 | `0x766224` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x766227` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x76622a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfff, 4)` | Integer addition |
| 28 | `0x76622a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 29 | `0x766231` | **BRANCH** | `` | `(ram, 0x766242, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x766235` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 31 | `0x766238` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x76623b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc8000fff, 4)` | Integer addition |
| 33 | `0x76623b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x766242` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x766242` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x766245` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x10000020, 2), (unique, 0x10000022, 2)` | Bitwise OR |
| 37 | `0x766245` | **SUBPIECE** | `(unique, 0x10000020, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x766247` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 39 | `0x766247` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x766247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 2)` | Store value to memory address |
| 41 | `0x766247` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x766247` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76624b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x76624c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x766250` | **CBRANCH** | `` | `(ram, 0x7661d8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x766255` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |