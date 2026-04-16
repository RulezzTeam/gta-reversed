# P-code Listing: `___ascii_stricmp`

> **Function:** `___ascii_stricmp` | **Entry:** `0x1472fdc` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1472fe8` | **COPY** | `(register, 0x0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1472fec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x1472fec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1472fec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1472fec` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x1472fee` | **CBRANCH** | `` | `(ram, 0x1473022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x1472fee` | **COPY** | `(unique, 0x10000031, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1472ff0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1472ff2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x1472ff5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x1472ff7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1472ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1472ffc` | **CBRANCH** | `` | `(ram, 0x1472fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1472ffe` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 14 | `0x1473000` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000032, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 15 | `0x1473000` | **CAST** | `(unique, 0x10000032, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1473002` | **INT_2COMP** | `(unique, 0x10000016, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x1473004` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000016, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x1473007` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 19 | `0x1473009` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 20 | `0x147300d` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 21 | `0x147300f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x1473011` | **INT_2COMP** | `(unique, 0x10000022, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x1473013` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000022, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x1473016` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 25 | `0x1473018` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 26 | `0x147301a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 27 | `0x147301a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x147301c` | **CBRANCH** | `` | `(ram, 0x1472fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1473020` | **INT_ADD** | `(unique, 0x49000, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Integer addition |
| 30 | `0x1473020` | **INT_MULT** | `(unique, 0x10000030, 1)` | `(register, 0x200, 1), (const, 0xfe, 1)` | Integer multiplication |
| | | | | | |
| 31 | `0x1473022` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x1473022` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000031, 1), (unique, 0x49000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1473029` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |