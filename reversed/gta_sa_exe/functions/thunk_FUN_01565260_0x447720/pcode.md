# P-code Listing: `thunk_FUN_01565260`

> **Function:** `thunk_FUN_01565260` | **Entry:** `0x447720` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| int | int | — |
| undefined * | undefined | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565264` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1565266` | **CBRANCH** | `` | `(ram, 0x15652bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1565266` | **COPY** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1565268` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x1565268` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x1565268` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x1565268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x156526c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x156526c` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x156526c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x1565273` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 11 | `0x1565273` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1565273` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x1565273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1565277` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 15 | `0x1565277` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1565277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156527b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x1565281` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000028, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x1565281` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xc2b9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1565286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1565289` | **CBRANCH** | `` | `(ram, 0x15652b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x1565289` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x1565289` | **INT_RIGHT** | `(unique, 0x1000003c, 4)` | `(unique, 0x1000004c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x1565289` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x156528b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x156528c` | **CBRANCH** | `` | `(ram, 0x15652a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x156528e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x156528f` | **CBRANCH** | `` | `(ram, 0x15652bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1565291` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1565291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 31 | `0x1565291` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x6000000, 4)` | Bitwise AND |
| 32 | `0x1565291` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x1565291` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc2baac, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x1565291` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x156529b` | **CBRANCH** | `` | `(ram, 0x15652bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x156529d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x156529f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x15652a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x15652a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 40 | `0x15652a2` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 41 | `0x15652a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x15652a2` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc2baac, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x15652a2` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x15652ac` | **CBRANCH** | `` | `(ram, 0x15652bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x15652ae` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x15652b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x15652b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x15652b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000050, 4)` | Load value from memory address |
| 49 | `0x15652b3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 50 | `0x15652b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x15652b3` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc2baac, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x15652b3` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x15652bd` | **CBRANCH** | `` | `(ram, 0x156529d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x15652bf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 55 | `0x15652bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x15652bf` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x15652c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |