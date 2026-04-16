# P-code Listing: `_strrchr`

> **Function:** `_strrchr` | **Entry:** `0x1469abc` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469ac5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x1469ac5` | **COPY** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1469ac8` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x1469ac8` | **CBRANCH** | `` | `(ram, 0x1469aca, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x1469ac8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x1469ac8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x1469ac8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 7 | `0x1469ac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x1469ac8` | **CBRANCH** | `` | `(ram, 0x1469ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x1469ac8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1469ac8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1469ac8` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 12 | `0x1469ac8` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1469aca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x1469aca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1469aca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000034, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1469acd` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x1469acf` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x1469ad2` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x1469ad5` | **COPY** | `(unique, 0x10000020, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1469ad6` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x1469ad6` | **CBRANCH** | `` | `(ram, 0x1469ad8, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x1469ad6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x1469ad6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x1469ad6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0x1469ad6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (unique, 0x15500, 1)` | Integer inequality comparison (!=) |
| 26 | `0x1469ad6` | **CBRANCH** | `` | `(ram, 0x1469ad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x1469ad6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1469ad6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1469ad6` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 30 | `0x1469ad6` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1469ad8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x1469ad8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000028, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1469adb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 34 | `0x1469adb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x1469add` | **CBRANCH** | `` | `(ram, 0x1469ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1469adf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1469ae1` | **BRANCH** | `` | `(ram, 0x1469ae5, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x1469ae5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x1469ae8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |