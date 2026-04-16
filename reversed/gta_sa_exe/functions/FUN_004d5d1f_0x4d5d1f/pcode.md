# P-code Listing: `FUN_004d5d1f`

> **Function:** `FUN_004d5d1f` | **Entry:** `0x4d5d1f` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00746070` | `0x746070` | — | [method.md](../FUN_00746070_0x746070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5d1f` | **CBRANCH** | `` | `(ram, 0x4d5d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x4d5d21` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 2 | `0x4d5d21` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4d5d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 4 | `0x4d5d21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d5d26` | **CBRANCH** | `` | `(ram, 0x4d5da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d5d2a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d5d2a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4d5d37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73418, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4d5d39` | **CBRANCH** | `` | `(ram, 0x4d5d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4d5d40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x4d5d42` | **CBRANCH** | `` | `(ram, 0x4d5da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4d5d46` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d5d46` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4d5d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733cc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4d5d56` | **CBRANCH** | `` | `(ram, 0x4d5d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4d5d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7315c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4d5d60` | **CBRANCH** | `` | `(ram, 0x4d5da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4d5d62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4d5d6a` | **CBRANCH** | `` | `(ram, 0x4d5d76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4d5d6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4d5d74` | **CBRANCH** | `` | `(ram, 0x4d5da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d5d78` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d5d78` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4d5d80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb731e8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4d5d88` | **CBRANCH** | `` | `(ram, 0x4d5d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d5d8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72f78, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x4d5d92` | **CBRANCH** | `` | `(ram, 0x4d5da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4d5d94` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x746070, 8)` | Direct function call |
| 50 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4d5d94` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4d5d99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4d5d9b` | **CBRANCH** | `` | `(ram, 0x4d5da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4d5d9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4d5d9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x4d5d9f` | **COPY** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2)` | Direct copy/assignment of a value |
| 63 | `0x4d5d9f` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 64 | `0x4d5d9f` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 65 | `0x4d5d9f` | **COPY** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2)` | Direct copy/assignment of a value |
| 66 | `0x4d5d9f` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 67 | `0x4d5d9f` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 68 | `0x4d5d9f` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 69 | `0x4d5d9f` | **COPY** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4d5da0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2), (ram, 0xb72f78, 2), (ram, 0xb72f78, 2...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2), (ram, 0xb731e8, 2), (ram, 0xb731e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4d5da0` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x4d5da2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x4d5da2` | **COPY** | `(ram, 0xb72f78, 2)` | `(ram, 0xb72f78, 2)` | Direct copy/assignment of a value |
| 81 | `0x4d5da2` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 82 | `0x4d5da2` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 83 | `0x4d5da2` | **COPY** | `(ram, 0xb731e8, 2)` | `(ram, 0xb731e8, 2)` | Direct copy/assignment of a value |
| 84 | `0x4d5da2` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 85 | `0x4d5da2` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 86 | `0x4d5da2` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 87 | `0x4d5da2` | **COPY** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |