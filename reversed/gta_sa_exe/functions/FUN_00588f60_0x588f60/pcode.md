# P-code Listing: `FUN_00588f60`

> **Function:** `FUN_00588f60` | **Entry:** `0x588f60` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588f68` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x588f6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x588f6c` | **CBRANCH** | `` | `(ram, 0x588f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x588f70` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x588f70` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x588f70` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x588f73` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer addition |
| 7 | `0x588f73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x588f73` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x588f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x588f78` | **CBRANCH** | `` | `(ram, 0x588fa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x588f7a` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 12 | `0x588f7b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x190, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x588f7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x588f7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 15 | `0x588f7f` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x588f7f` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0xbab040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x588f85` | **CBRANCH** | `` | `(ram, 0x588f70, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x588f87` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x588f8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000011, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x588f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x588f8b` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x588f8b` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0xbab040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x588f92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x588f92` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x588f9d` | **COPY** | `(ram, 0xbab040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x588fa4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x588fa4` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x588fa5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x588fa9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x588fa9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x588fa9` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x588fa9` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xbab040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x588fb0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x588fb0` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |