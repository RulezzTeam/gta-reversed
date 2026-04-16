# P-code Listing: `FUN_00573e76`

> **Function:** `FUN_00573e76` | **Entry:** `0x573e76` | **Total ops:** 47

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
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573e76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x573e78` | **CBRANCH** | `` | `(ram, 0x573ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x573e7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x573e7c` | **CBRANCH** | `` | `(ram, 0x573ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x573e7f` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x573e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdff0, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x573e88` | **CBRANCH** | `` | `(ram, 0x573ed2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x573e8b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x573e8f` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x573e91` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x573ea0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x573ea0` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x573ea0` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x573ea6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer multiplication |
| 14 | `0x573ea6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000022, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 15 | `0x573ea6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x573ea6` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x573ea6` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x7b00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 18 | `0x573ead` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x573eaf` | **CBRANCH** | `` | `(ram, 0x573ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x573eb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x573eb4` | **CBRANCH** | `` | `(ram, 0x573ebd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x573eb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x573eb9` | **CBRANCH** | `` | `(ram, 0x573ebd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x573ebb` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 25 | `0x573ebd` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 26 | `0x573ebd` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x573ebf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0xc, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x573ec2` | **CBRANCH** | `` | `(ram, 0x573ea0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x573ec4` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x573ec4` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x573ec5` | **COPY** | `(ram, 0x8cdff0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x573ecb` | **COPY** | `(ram, 0xba8269, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x573ed1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 34 | `0x573ed1` | **COPY** | `(ram, 0x8cdff0, 4)` | `(ram, 0x8cdff0, 4)` | Direct copy/assignment of a value |
| 35 | `0x573ed1` | **COPY** | `(ram, 0xba8269, 1)` | `(ram, 0xba8269, 1)` | Direct copy/assignment of a value |
| 36 | `0x573ed1` | **COPY** | `(ram, 0x8cdff0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 37 | `0x573ed1` | **COPY** | `(ram, 0xba8269, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x573ed1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 39 | `0x573ed2` | **COPY** | `(register, 0x0, 1)` | `(ram, 0xba8269, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x573ed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 41 | `0x573ed8` | **COPY** | `(ram, 0x8cdff0, 4)` | `(ram, 0x8cdff0, 4)` | Direct copy/assignment of a value |
| 42 | `0x573ed8` | **COPY** | `(ram, 0xba8269, 1)` | `(ram, 0xba8269, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x573ed9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x573edb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 45 | `0x573edb` | **COPY** | `(ram, 0x8cdff0, 4)` | `(ram, 0x8cdff0, 4)` | Direct copy/assignment of a value |
| 46 | `0x573edb` | **COPY** | `(ram, 0xba8269, 1)` | `(ram, 0xba8269, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |