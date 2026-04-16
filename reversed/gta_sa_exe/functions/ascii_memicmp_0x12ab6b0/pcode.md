# P-code Listing: `___ascii_memicmp`

> **Function:** `___ascii_memicmp` | **Entry:** `0x12ab6b0` | **Total ops:** 54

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
| uint | uint | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab6b9` | **INT_EQUAL** | `(unique, 0x10000033, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12ab6bb` | **CBRANCH** | `` | `(ram, 0x12ab702, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 2 | `0x12ab6bb` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x12ab6bb` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x12ab6bb` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x12ab6cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000049, 4)` | Load value from memory address |
| 6 | `0x12ab6cc` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12ab6ce` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x12ab6ce` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| 9 | `0x12ab6ce` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x12ab6d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 11 | `0x12ab6d1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000021, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x12ab6d1` | **PIECE** | `(unique, 0x10000021, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 13 | `0x12ab6d1` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12ab6d3` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x12ab6d3` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| 16 | `0x12ab6d3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x12ab6d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x12ab6d8` | **CBRANCH** | `` | `(ram, 0x12ab6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12ab6da` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x12ab6dc` | **CBRANCH** | `` | `(ram, 0x12ab6e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x12ab6e0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 22 | `0x12ab6e0` | **CBRANCH** | `` | `(ram, 0x12ab6e4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x12ab6e2` | **INT_ADD** | `(register, 0x1, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| 24 | `0x12ab6e2` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 25 | `0x12ab6e2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x12ab6e4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 27 | `0x12ab6e4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x12ab6e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x12ab6e4` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x12ab6e6` | **CBRANCH** | `` | `(ram, 0x12ab6ee, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x12ab6ea` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 32 | `0x12ab6ea` | **CBRANCH** | `` | `(ram, 0x12ab6ee, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x12ab6ec` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer addition |
| 34 | `0x12ab6ec` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x12ab6ec` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 36 | `0x12ab6ec` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x12ab6ec` | **INT_RIGHT** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x12ab6ee` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 39 | `0x12ab6ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x12ab6ee` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x12ab6ee` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000047, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x12ab6ee` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x12ab6ee` | **INT_RIGHT** | `(unique, 0x10000047, 2)` | `(unique, 0x10000061, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x12ab6ee` | **CAST** | `(unique, 0x10000061, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x12ab6f0` | **CBRANCH** | `` | `(ram, 0x12ab6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x12ab6f2` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x12ab6fe` | **CBRANCH** | `` | `(ram, 0x12ab702, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x12ab702` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x12ab702` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x12ab702` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x12ab708` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x12ab708` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x12ab708` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |