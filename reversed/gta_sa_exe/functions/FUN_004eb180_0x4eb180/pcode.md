# P-code Listing: `FUN_004eb180`

> **Function:** `FUN_004eb180` | **Entry:** `0x4eb180` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `thunk_FUN_004020d0` | `0x4ea670` | — | [method.md](../thunk_FUN_004020d0_0x4ea670/method.md) | No |
| `FUN_004e96c0` | `0x4e96c0` | — | [method.md](../FUN_004e96c0_0x4e96c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb186` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 1 | `0x4eb186` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4eb191` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0xbb, 4)` | Integer addition |
| 3 | `0x4eb191` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4eb199` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4eb19e` | **COPY** | `(unique, 0x1000023e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4eb1a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| 7 | `0x4eb1a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4eb1a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000023e, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4eb1a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4eb1a0` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4eb1a0` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4eb1a6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4eb1a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4eb1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 15 | `0x4eb1a9` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4eb1ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xff, 1)` | Store value to memory address |
| 17 | `0x4eb1ac` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4eb1af` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4eb1b0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x4eb1b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4eb1b1` | **CBRANCH** | `` | `(ram, 0x4eb1a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4eb1b3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4eb1b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 24 | `0x4eb1b8` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4eb1b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4eb1c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4eb1c6` | **CBRANCH** | `` | `(ram, 0x4eb346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4eb1c6` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x4eb1cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4eb1cf` | **CBRANCH** | `` | `(ram, 0x4eb22d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4eb1dd` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 32 | `0x4eb1dd` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4eb1dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000026e, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4eb1dd` | **COPY** | `(unique, 0x1000026e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4eb1e5` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x4eb1e5` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000027e, 4), (const, 0x3, 4)` | Integer addition |
| 37 | `0x4eb1e5` | **CAST** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4eb1ee` | **CALL** | `` | `(ram, 0x4ea670, 8), (const, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 39 | `0x4eb1ee` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4eb1ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4eb1f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x4eb1fa` | **CBRANCH** | `` | `(ram, 0x4eb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4eb205` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3e2e147b, 4)` | Direct function call |
| 44 | `0x4eb205` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4eb205` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4eb20d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x4eb20f` | **CBRANCH** | `` | `(ram, 0x4eb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4eb218` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x4eb221` | **CALL** | `` | `(ram, 0x4ea670, 8), (const, 0xc, 4), (unique, 0x7600, 4),...` | Direct function call |
| 50 | `0x4eb221` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4eb221` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4eb22a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x4eb22a` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4eb22d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4eb232` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 56 | `0x4eb232` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4eb232` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4eb23a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4eb23c` | **CBRANCH** | `` | `(ram, 0x4eb255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4eb249` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 61 | `0x4eb249` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4eb249` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000026a, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4eb249` | **COPY** | `(unique, 0x1000026a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4eb252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x4eb252` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4eb255` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4eb25a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 68 | `0x4eb25a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4eb25a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x4eb262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4eb264` | **CBRANCH** | `` | `(ram, 0x4eb29e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4eb26b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 73 | `0x4eb26b` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4eb26b` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4eb26b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4eb26b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4eb273` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x4eb275` | **CBRANCH** | `` | `(ram, 0x4eb287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4eb280` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4eb282` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 81 | `0x4eb282` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4eb282` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000262, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4eb282` | **COPY** | `(unique, 0x10000262, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4eb287` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x4eb292` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 86 | `0x4eb292` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4eb292` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000266, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4eb292` | **COPY** | `(unique, 0x10000266, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4eb297` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4eb29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x4eb29b` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 92 | `0x4eb29b` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 93 | `0x4eb29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x4eb29b` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 95 | `0x4eb29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x4eb29b` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 97 | `0x4eb29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 98 | `0x4eb2a9` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 99 | `0x4eb2a9` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4eb2a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000252, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4eb2a9` | **COPY** | `(unique, 0x10000252, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4eb2b5` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 103 | `0x4eb2b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 104 | `0x4eb2b5` | **INT_ZEXT** | `(unique, 0x10000286, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x4eb2b5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| 106 | `0x4eb2b5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4eb2c0` | **CALL** | `` | `(ram, 0x4e96c0, 8)` | Direct function call |
| 108 | `0x4eb2c0` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4eb2c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x4eb2c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x4eb2c7` | **CBRANCH** | `` | `(ram, 0x4eb2e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4eb2d5` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 113 | `0x4eb2d5` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4eb2d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000025e, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4eb2d5` | **COPY** | `(unique, 0x1000025e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x4eb2de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x4eb2de` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4eb2e1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4eb2e6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 120 | `0x4eb2e6` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4eb2e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x4eb2ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x4eb2f0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4eb2f5` | **CBRANCH** | `` | `(ram, 0x4eb26b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x4eb2fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 126 | `0x4eb2fb` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4eb2fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4eb303` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x4eb305` | **CBRANCH** | `` | `(ram, 0x4eb317, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4eb312` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 131 | `0x4eb312` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4eb312` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000256, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4eb312` | **COPY** | `(unique, 0x10000256, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x4eb317` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x4eb322` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea670, 8)` | Direct function call |
| 136 | `0x4eb322` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4eb322` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000025a, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4eb322` | **COPY** | `(unique, 0x1000025a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4eb327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x4eb329` | **CBRANCH** | `` | `(ram, 0x4eb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4eb332` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4eb332` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000028a, 4), (const, 0x3, 4)` | Integer addition |
| 143 | `0x4eb332` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4eb33a` | **CALL** | `` | `(ram, 0x4ea670, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 145 | `0x4eb33a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4eb33a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x4eb343` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x4eb343` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4eb346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x4eb348` | **CBRANCH** | `` | `(ram, 0x4eb359, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4eb359` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x4eb35e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8)` | Direct function call |
| 153 | `0x4eb35e` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4eb35e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x4eb366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x4eb368` | **CBRANCH** | `` | `(ram, 0x4eb37a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4eb375` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 158 | `0x4eb375` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4eb375` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000242, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4eb375` | **COPY** | `(unique, 0x10000242, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4eb37a` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4eb385` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea670, 8)` | Direct function call |
| 163 | `0x4eb385` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4eb385` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000246, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4eb385` | **COPY** | `(unique, 0x10000246, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x4eb38a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4eb38c` | **CBRANCH** | `` | `(ram, 0x4eb39e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4eb399` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 169 | `0x4eb399` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4eb399` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024a, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4eb399` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x4eb39e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 173 | `0x4eb39e` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4eb3a1` | **CBRANCH** | `` | `(ram, 0x4eb287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4eb3b3` | **CALL** | `` | `(ram, 0x4ea670, 8)` | Direct function call |
| 176 | `0x4eb3b3` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4eb3b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024e, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4eb3b3` | **COPY** | `(unique, 0x1000024e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4eb3bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 180 | `0x4eb3bc` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |