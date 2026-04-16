# P-code Listing: `___ascii_stricmp`

> **Function:** `___ascii_stricmp` | **Entry:** `0x14b20dc` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b20e8` | **COPY** | `(register, 0x0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b20ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x14b20ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x14b20ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14b20ec` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14b20ee` | **CBRANCH** | `` | `(ram, 0x14b2122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x14b20ee` | **COPY** | `(unique, 0x10000031, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b20f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x14b20f2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x14b20f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x14b20f7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x14b20fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14b20fc` | **CBRANCH** | `` | `(ram, 0x14b20ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14b20fe` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 14 | `0x14b2100` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000032, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 15 | `0x14b2100` | **CAST** | `(unique, 0x10000032, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14b2102` | **INT_2COMP** | `(unique, 0x10000016, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x14b2104` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000016, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x14b2107` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 19 | `0x14b2109` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 20 | `0x14b210d` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 21 | `0x14b210f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x14b2111` | **INT_2COMP** | `(unique, 0x10000022, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x14b2113` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000022, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x14b2116` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 25 | `0x14b2118` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 26 | `0x14b211a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 27 | `0x14b211a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x14b211c` | **CBRANCH** | `` | `(ram, 0x14b20ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14b2120` | **INT_ADD** | `(unique, 0x49000, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Integer addition |
| 30 | `0x14b2120` | **INT_MULT** | `(unique, 0x10000030, 1)` | `(register, 0x200, 1), (const, 0xfe, 1)` | Integer multiplication |
| | | | | | |
| 31 | `0x14b2122` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x14b2122` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000031, 1), (unique, 0x49000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x14b2129` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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