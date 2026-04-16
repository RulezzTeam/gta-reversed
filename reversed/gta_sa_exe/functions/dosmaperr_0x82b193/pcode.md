# P-code Listing: `__dosmaperr`

> **Function:** `__dosmaperr` | **Entry:** `0x82b193` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82b194` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 1 | `0x82b19d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x82b19d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x82b1a0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82b1a2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x82b1a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x82b1a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82b1a2` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x8e32e0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x82b1a2` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 9 | `0x82b1a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x82b1a9` | **CBRANCH** | `` | `(ram, 0x82b1c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82b1ab` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x82b1ac` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x82b1af` | **CBRANCH** | `` | `(ram, 0x82b1a2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82b1b1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x12, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x82b1b4` | **CBRANCH** | `` | `(ram, 0x82b1da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82b1b9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 17 | `0x82b1b9` | **CBRANCH** | `` | `(ram, 0x82b1da, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x82b1bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 19 | `0x82b1c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 4)` | Store value to memory address |
| 20 | `0x82b1c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x82b1c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x82b1c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 23 | `0x82b1ce` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x82b1ce` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x6d00, 4), (const, 0x8e32e4, 4)` | Integer addition |
| 25 | `0x82b1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 26 | `0x82b1ce` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x82b1d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x82b1d5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x82b1d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x82b1da` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xbb, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 31 | `0x82b1e0` | **CBRANCH** | `` | `(ram, 0x82b1f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x82b1e8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Unsigned integer less-than (<) |
| 33 | `0x82b1e8` | **CBRANCH** | `` | `(ram, 0x82b1f8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x82b1ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 35 | `0x82b1ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 36 | `0x82b1ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x82b1f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x82b1f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 39 | `0x82b1fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x16, 4)` | Store value to memory address |
| 40 | `0x82b1fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x82b205` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |