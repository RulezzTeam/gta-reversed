# P-code Listing: `FUN_004f5700`

> **Function:** `FUN_004f5700` | **Entry:** `0x4f5700` | **Total ops:** 452

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef520` | `0x4ef520` | — | [method.md](../FUN_004ef520_0x4ef520/method.md) | No |
| `FUN_004efc60` | `0x4efc60` | — | [method.md](../FUN_004efc60_0x4efc60/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f4e60` | `0x4f4e60` | — | [method.md](../FUN_004f4e60_0x4f4e60/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined2 | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5705` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4f5705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f5705` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f570a` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Integer addition |
| 4 | `0x4f570a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x4f570a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4f570a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f5710` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 8 | `0x4f5710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4f5710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f571c` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 11 | `0x4f571c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4f571c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f5722` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4f5725` | **CBRANCH** | `` | `(ram, 0x4f5a05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f572b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4f572d` | **CBRANCH** | `` | `(ram, 0x4f5a05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f5733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4f5735` | **CBRANCH** | `` | `(ram, 0x4f5957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f573b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4f573d` | **CBRANCH** | `` | `(ram, 0x4f5957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4f5743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4f5745` | **CBRANCH** | `` | `(ram, 0x4f5957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4f574b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4f574d` | **CBRANCH** | `` | `(ram, 0x4f57fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4f5759` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 26 | `0x4f5759` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4f5759` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4f5759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f5768` | **INT2FLOAT** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 30 | `0x4f576c` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 31 | `0x4f576c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x4f576c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4f576c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4f576c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f5772` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x28, 4)` | Direct function call |
| 36 | `0x4f5772` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f5772` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4f5777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4f577a` | **CBRANCH** | `` | `(ram, 0x4f5789, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4f5784` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x0, 4)` | Direct function call |
| 41 | `0x4f5784` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f5784` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4f5789` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x4f5789` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4f5789` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4f578b` | **BRANCH** | `` | `(ram, 0x4f5790, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4f5790` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4f5790` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4f5790` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x4f5793` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 51 | `0x4f5793` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f5793` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4f5798` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4f5799` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x4f579d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 56 | `0x4f579d` | **CBRANCH** | `` | `(ram, 0x4f5790, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4f579f` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 58 | `0x4f579f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4f579f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 60 | `0x4f579f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4f57a7` | **CBRANCH** | `` | `(ram, 0x4f57c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4f57ab` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 63 | `0x4f57ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4f57ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4f57b3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4e60, 8), (unique, 0x17100, 2)` | Direct function call |
| 66 | `0x4f57b3` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f57b3` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4f57b3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4f57b3` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4f57b3` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x4f57bb` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 72 | `0x4f57bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 73 | `0x4f57bb` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f57bb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f57bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4f57c2` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4f57c2` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4f57c4` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 79 | `0x4f57c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x4f57c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4f57d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 82 | `0x4f57d3` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4f57d3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4f57d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x4f57da` | **CBRANCH** | `` | `(ram, 0x4f5b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4f57e2` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 87 | `0x4f57e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x4f57e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4f57f1` | **CALL** | `` | `(ram, 0x4d88a0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 90 | `0x4f57f1` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4f57f1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4f57fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x4f57fa` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 94 | `0x4f57fa` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4f57fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x4f57fd` | **CBRANCH** | `` | `(ram, 0x4f5843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4f57ff` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 98 | `0x4f57ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x4f57ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 100 | `0x4f57ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4f580d` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 102 | `0x4f580d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4f580d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x4f580d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4f5815` | **INT2FLOAT** | `(unique, 0x100000e9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 106 | `0x4f5819` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 107 | `0x4f5819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 108 | `0x4f5819` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4f5819` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4f5819` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4f581f` | **CBRANCH** | `` | `(ram, 0x4f5b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4f5827` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 113 | `0x4f5827` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x4f5827` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4f582f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4e60, 8), (unique, 0x17100, 2)` | Direct function call |
| 116 | `0x4f582f` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4f582f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x4f5838` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 119 | `0x4f5838` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 120 | `0x4f5838` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4f5838` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f5838` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4f5842` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x4f5842` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 125 | `0x4f5842` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4f5843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x4f5845` | **CBRANCH** | `` | `(ram, 0x4f58dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4f5851` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 129 | `0x4f5851` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4f5851` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 131 | `0x4f5851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4f5860` | **INT2FLOAT** | `(unique, 0x100000fa, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 133 | `0x4f5864` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 134 | `0x4f5864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 135 | `0x4f5864` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4f5864` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4f5864` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4f586a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x28, 4)` | Direct function call |
| 139 | `0x4f586a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f586a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x4f586f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x4f5872` | **CBRANCH** | `` | `(ram, 0x4f5881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4f587c` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x0, 4)` | Direct function call |
| 144 | `0x4f587c` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4f587c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x4f5881` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 147 | `0x4f5881` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x4f5881` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 149 | `0x4f5881` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4f5881` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4f5881` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4f5889` | **CBRANCH** | `` | `(ram, 0x4f58a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x4f588d` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 154 | `0x4f588d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x4f588d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4f5895` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4e60, 8), (unique, 0x17100, 2)` | Direct function call |
| 157 | `0x4f5895` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4f5895` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x4f589d` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 160 | `0x4f589d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 161 | `0x4f589d` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4f589d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4f589d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4f58a4` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4f58a4` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4f58a6` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 167 | `0x4f58a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x4f58a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4f58b5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 170 | `0x4f58b5` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4f58b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x4f58ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x4f58bc` | **CBRANCH** | `` | `(ram, 0x4f5b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4f58c4` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 175 | `0x4f58c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x4f58c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4f58d3` | **CALL** | `` | `(ram, 0x4d88a0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 178 | `0x4f58d3` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4f58d3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x4f58dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x4f58dc` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 182 | `0x4f58dc` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4f58dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x4f58df` | **CBRANCH** | `` | `(ram, 0x4f5b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4f58ea` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 186 | `0x4f58ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4f58ea` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 188 | `0x4f58ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4f58f9` | **INT2FLOAT** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 190 | `0x4f58fd` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 191 | `0x4f58fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 192 | `0x4f58fd` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f58fd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4f58fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4f5903` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x28, 4)` | Direct function call |
| 196 | `0x4f5903` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4f5903` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x4f5908` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x4f590b` | **CBRANCH** | `` | `(ram, 0x4f591a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4f5915` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x0, 4)` | Direct function call |
| 201 | `0x4f5915` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f5915` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x4f591a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x4f591a` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4f591a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x4f5920` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4f5920` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4f5920` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x4f5923` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 210 | `0x4f5923` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4f5923` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x4f5928` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 213 | `0x4f5929` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 214 | `0x4f592d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 215 | `0x4f592d` | **CBRANCH** | `` | `(ram, 0x4f5920, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x4f5932` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 217 | `0x4f5932` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x4f5932` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 219 | `0x4f5932` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4f5939` | **CBRANCH** | `` | `(ram, 0x4f57c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4f5941` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 222 | `0x4f5941` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x4f5941` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4f5948` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x4f594b` | **CBRANCH** | `` | `(ram, 0x4f57c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x4f5957` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x4f5960` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4f5960` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4f5960` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x4f5963` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 231 | `0x4f5963` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4f5963` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x4f5968` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x4f5969` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 235 | `0x4f596d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 236 | `0x4f596d` | **CBRANCH** | `` | `(ram, 0x4f5960, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x4f5971` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 238 | `0x4f5971` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x4f5971` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x4f597b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x4f597e` | **CBRANCH** | `` | `(ram, 0x4f59c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4f5988` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 243 | `0x4f5988` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4f5988` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x4f598d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x4f598f` | **CBRANCH** | `` | `(ram, 0x4f59c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4f5998` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x28, 4)` | Direct function call |
| 248 | `0x4f5998` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4f5998` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x4f599d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x4f59a0` | **CBRANCH** | `` | `(ram, 0x4f59af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4f59aa` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x0, 4)` | Direct function call |
| 253 | `0x4f59aa` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4f59aa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x4f59af` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4f59af` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x4f59b1` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 258 | `0x4f59b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x4f59b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4f59c0` | **CALL** | `` | `(ram, 0x4d88a0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 261 | `0x4f59c0` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f59c0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x4f59c5` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4f59c5` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x4f59c7` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 266 | `0x4f59c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x4f59c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4f59ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x4f59d1` | **CBRANCH** | `` | `(ram, 0x4f59ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4f59d3` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 271 | `0x4f59d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x4f59d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 273 | `0x4f59d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4f59da` | **CBRANCH** | `` | `(ram, 0x4f59ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x4f59dd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4e60, 8), (unique, 0x17100, 2)` | Direct function call |
| 276 | `0x4f59dd` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4f59dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x4f59e5` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 279 | `0x4f59e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 280 | `0x4f59e5` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4f59e5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4f59e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4f59ec` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4f59ec` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x4f59ed` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 286 | `0x4f59ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf80000...` | Store value to memory address |
| 287 | `0x4f59ed` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4f59ed` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4f59ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x4f59f7` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 291 | `0x4f59f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 292 | `0x4f59f7` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4f59f7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4f59f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x4f5a04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 296 | `0x4f5a04` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 297 | `0x4f5a04` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x4f5a08` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 299 | `0x4f5a08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x4f5a08` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4f5a08` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4f5a08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x4f5a0e` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 304 | `0x4f5a0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 305 | `0x4f5a0e` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4f5a0e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4f5a0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4f5a14` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 309 | `0x4f5a14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 310 | `0x4f5a14` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4f5a14` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4f5a14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x4f5a1b` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 314 | `0x4f5a1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 315 | `0x4f5a1b` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4f5a1b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4f5a1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x4f5a28` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4d, 4)` | Integer addition |
| 319 | `0x4f5a28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x4f5a28` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 321 | `0x4f5a28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x4f5a37` | **INT2FLOAT** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 323 | `0x4f5a3b` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 324 | `0x4f5a3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 325 | `0x4f5a3b` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4f5a3b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4f5a3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x4f5a41` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x28, 4)` | Direct function call |
| 329 | `0x4f5a41` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4f5a41` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x4f5a46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x4f5a49` | **CBRANCH** | `` | `(ram, 0x4f5a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x4f5a53` | **CALL** | `` | `(ram, 0x4efc60, 8), (const, 0x28, 4), (const, 0x0, 4)` | Direct function call |
| 334 | `0x4f5a53` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4f5a53` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x4f5a58` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4f5a58` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x4f5a5a` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 339 | `0x4f5a5a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x4f5a5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4f5a61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x4f5a64` | **CBRANCH** | `` | `(ram, 0x4f5b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x4f5a6a` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 344 | `0x4f5a6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x4f5a6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 346 | `0x4f5a6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4f5a71` | **CBRANCH** | `` | `(ram, 0x4f5b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x4f5a77` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 349 | `0x4f5a77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x4f5a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 351 | `0x4f5a77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4f5a7e` | **CBRANCH** | `` | `(ram, 0x4f5a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4f5a81` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4e60, 8), (unique, 0x17100, 2)` | Direct function call |
| 354 | `0x4f5a81` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4f5a81` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x4f5a89` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 357 | `0x4f5a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 358 | `0x4f5a89` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4f5a89` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4f5a89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4f5a90` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4f5a90` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x4f5a92` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 364 | `0x4f5a92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x4f5a92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4f5aa1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 367 | `0x4f5aa1` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4f5aa1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x4f5aa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x4f5aa8` | **CBRANCH** | `` | `(ram, 0x4f5ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x4f5aac` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 372 | `0x4f5aac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 373 | `0x4f5aac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4f5abb` | **CALL** | `` | `(ram, 0x4d88a0, 8), (unique, 0x17100, 2), (const, 0x28, 4)` | Direct function call |
| 375 | `0x4f5abb` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4f5abb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x4f5ac0` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 378 | `0x4f5ac0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x4f5ac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 380 | `0x4f5ac0` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4f5ac0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4f5ac0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x4f5ac7` | **CBRANCH** | `` | `(ram, 0x4f5af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x4f5ac9` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 385 | `0x4f5ac9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x4f5ac9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 387 | `0x4f5ac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x4f5ad0` | **CBRANCH** | `` | `(ram, 0x4f5af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x4f5ad2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4f5ad4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 391 | `0x4f5ad4` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 392 | `0x4f5ad4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4f5ad4` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4f5ad4` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x4f5ad8` | **CBRANCH** | `` | `(ram, 0x4f5ae2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4f5add` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 397 | `0x4f5add` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4f5add` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x4f5ae2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 400 | `0x4f5ae2` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4f5ae2` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x4f5ae3` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 403 | `0x4f5ae7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 404 | `0x4f5ae7` | **CBRANCH** | `` | `(ram, 0x4f5ad4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x4f5aea` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 406 | `0x4f5aea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| 407 | `0x4f5aea` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4f5aea` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4f5aea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x4f5af4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 411 | `0x4f5af4` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 412 | `0x4f5af4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x4f5af5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x4f5af7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4f5af7` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4f5af7` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x4f5afa` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 418 | `0x4f5afa` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4f5afa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4f5aff` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 421 | `0x4f5b00` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 422 | `0x4f5b04` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 423 | `0x4f5b04` | **CBRANCH** | `` | `(ram, 0x4f5af7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x4f5b06` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 425 | `0x4f5b06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 426 | `0x4f5b06` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4f5b06` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4f5b06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x4f5b0c` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 430 | `0x4f5b0c` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 432 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 433 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 434 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 435 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 436 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 437 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 438 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 439 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 440 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 441 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 442 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 443 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 444 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 445 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 446 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 447 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 448 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 449 | `0x4f5b10` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 450 | `0x4f5b10` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 451 | `0x4f5b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |