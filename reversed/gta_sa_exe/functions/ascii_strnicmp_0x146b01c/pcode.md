# P-code Listing: `___ascii_strnicmp`

> **Function:** `___ascii_strnicmp` | **Entry:** `0x146b01c` | **Total ops:** 62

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
| bool | bool | — |
| char | char | — |
| byte | byte | — |
| ushort | ushort | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146b025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x146b027` | **CBRANCH** | `` | `(ram, 0x146b076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x146b027` | **COPY** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146b038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x146b038` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x146b038` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x146b038` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x146b03a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x146b03c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 9 | `0x146b03c` | **PIECE** | `(unique, 0x10000035, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x146b03e` | **CBRANCH** | `` | `(ram, 0x146b067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x146b040` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x146b040` | **INT_ZEXT** | `(unique, 0x10000037, 4)` | `(unique, 0x1000003b, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x146b040` | **PIECE** | `(unique, 0x1000003b, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 14 | `0x146b042` | **CBRANCH** | `` | `(ram, 0x146b067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x146b044` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x146b047` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x146b04a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x146b04c` | **CBRANCH** | `` | `(ram, 0x146b054, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146b050` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 20 | `0x146b050` | **CBRANCH** | `` | `(ram, 0x146b054, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x146b052` | **INT_ADD** | `(register, 0x1, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| 22 | `0x146b052` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 23 | `0x146b052` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x146b054` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 25 | `0x146b054` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x146b054` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (unique, 0x10000037, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x146b054` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x146b056` | **CBRANCH** | `` | `(ram, 0x146b05e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146b05a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 30 | `0x146b05a` | **CBRANCH** | `` | `(ram, 0x146b05e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x146b05c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer addition |
| 32 | `0x146b05c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x146b05c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 34 | `0x146b05c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x146b05c` | **INT_RIGHT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x146b05e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 37 | `0x146b05e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x146b05e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x146b05e` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000004e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x146b05e` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x146b05e` | **INT_RIGHT** | `(unique, 0x1000004e, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 42 | `0x146b060` | **CBRANCH** | `` | `(ram, 0x146b06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x146b062` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 44 | `0x146b062` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x146b065` | **CBRANCH** | `` | `(ram, 0x146b038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x146b067` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x146b067` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000035, 2), (unique, 0x1000003b, 2), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x146b069` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 49 | `0x146b069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x146b069` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x146b069` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000050, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x146b069` | **INT_RIGHT** | `(unique, 0x10000050, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x146b06b` | **CBRANCH** | `` | `(ram, 0x146b076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x146b06d` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x146b06d` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x146b072` | **CBRANCH** | `` | `(ram, 0x146b076, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 57 | `0x146b072` | **BOOL_NEGATE** | `(unique, 0x10000045, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 58 | `0x146b074` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x146b076` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 60 | `0x146b076` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000046, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x146b07c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |