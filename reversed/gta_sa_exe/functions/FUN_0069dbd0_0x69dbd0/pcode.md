# P-code Listing: `FUN_0069dbd0`

> **Function:** `FUN_0069dbd0` | **Entry:** `0x69dbd0` | **Total ops:** 53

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dbd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x69dbda` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69dbdc` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69dbde` | **INT_NOTEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x69dbe2` | **CBRANCH** | `` | `(ram, 0x69dbed, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69dbe2` | **MULTIEQUAL** | `(unique, 0x10000023, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x69dbe2` | **MULTIEQUAL** | `(unique, 0x10000027, 4)` | `(unique, 0x1000003f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x69dbe2` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x10000043, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69dbe2` | **COPY** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 9 | `0x69dbe2` | **COPY** | `(unique, 0x10000043, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x69dbe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x69dbe4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x69dbe7` | **INT_ADD** | `(register, 0x18, 2)` | `(unique, 0x10000023, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 13 | `0x69dbe8` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000027, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x69dbf1` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x69dbf3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 16 | `0x69dbf3` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x69dbf8` | **CBRANCH** | `` | `(ram, 0x69dc07, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69dbf8` | **MULTIEQUAL** | `(unique, 0x10000037, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x69dbf8` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000044, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x69dbf8` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x69dbf8` | **COPY** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x69dc00` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x10000037, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 23 | `0x69dc01` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x69dc02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x69dc07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000023, 2), (unique, 0x10000037, 2)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x69dc0a` | **CBRANCH** | `` | `(ram, 0x69dc1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x69dc11` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 2), (unique, 0x10000023, 2)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 28 | `0x69dc14` | **CBRANCH** | `` | `(ram, 0x69dc43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x69dc16` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 2), (unique, 0x10000037, 2)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 30 | `0x69dc19` | **CBRANCH** | `` | `(ram, 0x69dc43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x69dc1b` | **INT_EQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x69dc1d` | **CBRANCH** | `` | `(ram, 0x69dc3c, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 33 | `0x69dc1d` | **MULTIEQUAL** | `(unique, 0x10000030, 2)` | `(register, 0x4, 2), (register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x69dc1d` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x69dc20` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 2), (unique, 0x10000030, 2)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 36 | `0x69dc25` | **CBRANCH** | `` | `(ram, 0x69dc3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x69dc27` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000030, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x69dc27` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000030, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x69dc2a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x69dc2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x69dc2d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x69dc2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x69dc2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x69dc30` | **CBRANCH** | `` | `(ram, 0x69dc43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x69dc32` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000030, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 46 | `0x69dc33` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x69dc36` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x69dc36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x69dc3f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x69dc42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x69dc46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x69dc49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |