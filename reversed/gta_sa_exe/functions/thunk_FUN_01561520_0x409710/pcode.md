# P-code Listing: `thunk_FUN_01561520`

> **Function:** `thunk_FUN_01561520` | **Entry:** `0x409710` | **Total ops:** 65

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561524` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1561526` | **CBRANCH** | `` | `(ram, 0x1561577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156152e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x8e48a0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1561530` | **CBRANCH** | `` | `(ram, 0x1561547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1561532` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(ram, 0x8e48a0, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x1561532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1561532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x156153d` | **INT_XOR** | `(unique, 0x10000016, 4)` | `(ram, 0x1560478, 4), (const, 0xdb527ae9, 4)` | Bitwise exclusive OR |
| 8 | `0x156153d` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1561543` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x1561543` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1561543` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1561543` | **INDIRECT** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1561547` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x1561547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1561547` | **MULTIEQUAL** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (ram, 0x8e48a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1561547` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1561547` | **MULTIEQUAL** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (ram, 0x1560478, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1561547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156154a` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x156154a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x156154a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156154d` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x156154d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x156154d` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156154d` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156154d` | **INDIRECT** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156154d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1561550` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x1561550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1561550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1561553` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x1561553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1561553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1561556` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x1561556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x1561556` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1561556` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1561556` | **INDIRECT** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1561556` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156155f` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x156155f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x965510, 4)` | Store value to memory address |
| 42 | `0x156155f` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156155f` | **INDIRECT** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156155f` | **INDIRECT** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156155f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1561568` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(ram, 0x965510, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x1561568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 48 | `0x1561568` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1561568` | **INDIRECT** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1561568` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x156156b` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x156156b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x156156b` | **INDIRECT** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156156b` | **INDIRECT** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156156b` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0x965508, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x156156b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1561572` | **COPY** | `(ram, 0x965510, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1561577` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x1561577` | **COPY** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4)` | Direct copy/assignment of a value |
| 60 | `0x1561577` | **MULTIEQUAL** | `(ram, 0x8e48a0, 4)` | `(ram, 0x8e48a0, 4), (ram, 0x8e48a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1561577` | **COPY** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4)` | Direct copy/assignment of a value |
| 62 | `0x1561577` | **MULTIEQUAL** | `(ram, 0x965510, 4)` | `(ram, 0x965510, 4), (ram, 0x965510, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1561577` | **COPY** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4)` | Direct copy/assignment of a value |
| 64 | `0x1561577` | **MULTIEQUAL** | `(ram, 0x1560478, 4)` | `(ram, 0x1560478, 4), (ram, 0x1560478, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |