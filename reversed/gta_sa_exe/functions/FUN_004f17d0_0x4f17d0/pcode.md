# P-code Listing: `FUN_004f17d0`

> **Function:** `FUN_004f17d0` | **Entry:** `0x4f17d0` | **Total ops:** 20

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
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f17d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f17da` | **CBRANCH** | `` | `(ram, 0x4f17fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4f17e4` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (unique, 0x10000015, 4)` | Integer subtraction |
| 3 | `0x4f17e4` | **CAST** | `(unique, 0x10000015, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4f17e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x4f17e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4f17e7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4f17e9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4f17ec` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000019, 4), (const, 0xf, 4)` | Bitwise AND |
| 9 | `0x4f17ec` | **CAST** | `(unique, 0x10000019, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f17ef` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| 11 | `0x4f17ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x4f17ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f17f2` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 14 | `0x4f17f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 15 | `0x4f17f6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4f17f7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x4f17f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4f17f8` | **CBRANCH** | `` | `(ram, 0x4f17e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f17fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |