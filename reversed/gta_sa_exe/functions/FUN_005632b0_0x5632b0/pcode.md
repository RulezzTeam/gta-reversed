# P-code Listing: `FUN_005632b0`

> **Function:** `FUN_005632b0` | **Entry:** `0x5632b0` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00417bf0` | `0x417bf0` | — | [method.md](../FUN_00417bf0_0x417bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| uint3 | uint3 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5632b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5632bc` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x5632bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5632be` | **INT_NOTEQUAL** | `(unique, 0x10000089, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5632c4` | **CBRANCH** | `` | `(ram, 0x563366, 1), (unique, 0x10000089, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x1000007d, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (unique, 0x10000081, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x1000008a, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000008a, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(ram, 0xb7cd68, 4), (unique, 0x1000008c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(ram, 0xb7cd60, 4), (unique, 0x10000090, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5632c4` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(ram, 0x9655d0, 4), (unique, 0x10000094, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5632c4` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x5632c4` | **INT_RIGHT** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000bf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x5632c4` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 15 | `0x5632c4` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5632d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000085, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5632d4` | **PIECE** | `(unique, 0x100000c3, 4)` | `(register, 0x2, 2), (unique, 0x1000008a, 2)` | Concatenate two values into a larger one |
| 18 | `0x5632d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5632da` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 20 | `0x5632da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5632da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000008a, 2)` | Integer inequality comparison (!=) |
| 22 | `0x5632da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5632de` | **LOAD** | `(unique, 0x100000cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5632de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5632de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5632e1` | **CBRANCH** | `` | `(ram, 0x563357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5632e1` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5632e3` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x5632e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5632e3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x5632e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x5632e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5632e7` | **CBRANCH** | `` | `(ram, 0x563357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5632e7` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5632e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000008c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5632ef` | **CBRANCH** | `` | `(ram, 0x563357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5632ef` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5632f1` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 39 | `0x5632f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 40 | `0x5632f1` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(unique, 0x10000094, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5632f1` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(unique, 0x10000090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5632f1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000008c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5632f1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000008a, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5632f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5632f5` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x5632f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5632f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5632f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x5632fa` | **CBRANCH** | `` | `(ram, 0x56330f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5632fe` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 51 | `0x5632fe` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5632fe` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5632fe` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5632fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5632fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000081, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x563303` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x563303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x563303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x56330a` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0x56330a` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56330a` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56330a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x56330a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x56330a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x56330f` | **MULTIEQUAL** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (ram, 0x9655d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x56330f` | **MULTIEQUAL** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (ram, 0xb7cd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x56330f` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x56330f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x56330f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000081, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x563317` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x563317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x563317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x56331e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x563326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (stack, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 75 | `0x563326` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x563326` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x563326` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x563326` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x563326` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x563332` | **CALL** | `(unique, 0x100000e3, 4)` | `(ram, 0x417bf0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 81 | `0x563332` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x563332` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x563332` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x563332` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x563332` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x563332` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x56333a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x56333a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 89 | `0x56333c` | **CBRANCH** | `` | `(ram, 0x563357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x56333c` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x563342` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 92 | `0x563342` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x563342` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x563342` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x563342` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x56334f` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cd60, 4), (unique, 0x100000e7, 4)` | Integer addition |
| 97 | `0x56334f` | **CAST** | `(unique, 0x100000e7, 4)` | `(ram, 0x9655d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x563351` | **COPY** | `(unique, 0x100000b7, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x563366` | **COPY** | `(ram, 0x9655d0, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 100 | `0x563366` | **COPY** | `(ram, 0xb7cd60, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| 101 | `0x563366` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| 102 | `0x563366` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000008a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x56336b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 104 | `0x56336b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000081, 4)` | Test whether floating-point value is NaN |
| 105 | `0x56336b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 106 | `0x56336b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 107 | `0x56336b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000081, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 108 | `0x56336b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000081, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 109 | `0x56336b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x56336b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 111 | `0x56336b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x56336b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 113 | `0x56336b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 114 | `0x56336b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x56336b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 116 | `0x56336b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 117 | `0x56336d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 118 | `0x563372` | **CBRANCH** | `` | `(ram, 0x56337e, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| 119 | `0x563372` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x563372` | **BOOL_NEGATE** | `(unique, 0x1000009a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 121 | `0x563372` | **INT_RIGHT** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 122 | `0x563378` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000081, 4)` | Store value to memory address |
| 123 | `0x563378` | **INDIRECT** | `(ram, 0x9655d0, 4)` | `(unique, 0x10000094, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x563378` | **INDIRECT** | `(ram, 0xb7cd60, 4)` | `(unique, 0x10000090, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x563378` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000008c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x563378` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000008a, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x56337a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 128 | `0x56337d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x56337d` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| 130 | `0x56337d` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 131 | `0x56337d` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 132 | `0x56337d` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x56337e` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000006a, 4), (const, 0x8, 4)` | Left bit shift |
| 134 | `0x56337e` | **INT_ZEXT** | `(unique, 0x1000006a, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x563381` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x563381` | **COPY** | `(ram, 0x9655d0, 4)` | `(ram, 0x9655d0, 4)` | Direct copy/assignment of a value |
| 137 | `0x563381` | **COPY** | `(ram, 0xb7cd60, 4)` | `(ram, 0xb7cd60, 4)` | Direct copy/assignment of a value |
| 138 | `0x563381` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 139 | `0x563381` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |