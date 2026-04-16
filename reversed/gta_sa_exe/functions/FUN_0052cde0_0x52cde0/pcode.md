# P-code Listing: `FUN_0052cde0`

> **Function:** `FUN_0052cde0` | **Entry:** `0x52cde0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cde7` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3b, 2), (ram, 0xb70150, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x52cdf2` | **CBRANCH** | `` | `(ram, 0x52ce1f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x52cdfe` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x10000012, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 3 | `0x52cdfe` | **INT_ZEXT** | `(unique, 0x10000012, 4)` | `(ram, 0xb70150, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x52ce04` | **INT_ADD** | `(register, 0xc, 1)` | `(ram, 0xb70152, 1), (register, 0x0, 1)` | Integer addition |
| 5 | `0x52ce04` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x52ce10` | **INT_SUB** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x3c, 2)` | Integer subtraction |
| 7 | `0x52ce10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x52ce10` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(ram, 0xb70150, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x52ce15` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x52ce15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x52ce16` | **CBRANCH** | `` | `(ram, 0x52ce10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x52ce1f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3b, 1), (ram, 0xb70152, 1)` | Unsigned integer less-than (<) |
| 13 | `0x52ce1f` | **MULTIEQUAL** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x52ce1f` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x52ce22` | **CBRANCH** | `` | `(ram, 0x52ce50, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x52ce34` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x10000017, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 17 | `0x52ce34` | **INT_ZEXT** | `(unique, 0x10000017, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x52ce3a` | **INT_ADD** | `(register, 0x4, 1)` | `(ram, 0xb70153, 1), (register, 0x0, 1)` | Integer addition |
| 19 | `0x52ce3a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x52ce42` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x3c, 1)` | Integer subtraction |
| 21 | `0x52ce42` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x52ce42` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(ram, 0xb70152, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x52ce45` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x52ce45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x52ce46` | **CBRANCH** | `` | `(ram, 0x52ce42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x52ce56` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x17, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 27 | `0x52ce56` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x52ce56` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x52ce5a` | **CBRANCH** | `` | `(ram, 0x52ce7e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x52ce66` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x1000001c, 4), (const, 0x18, 4)` | Unsigned integer division |
| 31 | `0x52ce66` | **INT_ZEXT** | `(unique, 0x1000001c, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x52ce6c` | **INT_ADD** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (register, 0x0, 1)` | Integer addition |
| 33 | `0x52ce6c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 34 | `0x52ce72` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Integer subtraction |
| 35 | `0x52ce72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x52ce72` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(ram, 0xb70153, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x52ce75` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x52ce75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x52ce76` | **CBRANCH** | `` | `(ram, 0x52ce72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x52ce7e` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x52ce7e` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x52ce87` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1f, 1), (ram, 0xb70154, 1)` | Unsigned integer less-than (<) |
| 43 | `0x52ce87` | **CBRANCH** | `` | `(ram, 0x52ce94, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x52ce89` | **INT_ADD** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 45 | `0x52ce8f` | **COPY** | `(ram, 0xb70154, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x52ce94` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x52ce94` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x52ce9b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc, 1), (ram, 0xb70155, 1)` | Unsigned integer less-than (<) |
| 49 | `0x52ce9b` | **CBRANCH** | `` | `(ram, 0x52cea2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x52ce9d` | **COPY** | `(ram, 0xb70155, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x52cea2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x52cea2` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 53 | `0x52cea2` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 54 | `0x52cea2` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 55 | `0x52cea2` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 56 | `0x52cea2` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 57 | `0x52cea2` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_DIV** | Unsigned integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |