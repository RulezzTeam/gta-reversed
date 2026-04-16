# P-code Listing: `_localtime`

> **Function:** `_localtime` | **Entry:** `0x12ab4d3` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___tzset` | `0x12ab4be` | — | [method.md](../tzset_0x12ab4be/method.md) | No |
| `_gmtime` | `0x12ad054` | — | [method.md](../gmtime_0x12ad054/method.md) | No |
| `__isindst` | `0x12ab331` | — | [method.md](../isindst_0x12ab331/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| time_t * | time_t | — |
| int | int | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab4d3` | **COPY** | `(unique, 0x10000176, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12ab4da` | **LOAD** | `(unique, 0x10000166, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x12ab4da` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3 | `0x12ab4da` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000166, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x12ab4dd` | **CBRANCH** | `` | `(ram, 0x12ab4e6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12ab4df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12ab4e1` | **BRANCH** | `` | `(ram, 0x12ab618, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x12ab4e6` | **CALL** | `` | `(ram, 0x12ab4be, 8)` | Direct function call |
| 8 | `0x12ab4e6` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12ab4e6` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12ab4e6` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12ab4e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x12ab4eb` | **LOAD** | `(unique, 0x1000016e, 8)` | `(const, 0x1a1, 4), (unique, 0x10000176, 4)` | Load value from memory address |
| 13 | `0x12ab4eb` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x1000016e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x12ab4f2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x3f481, 4)` | Signed integer less-than (<) |
| 15 | `0x12ab4f2` | **CBRANCH** | `` | `(ram, 0x12ab54c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12ab4f9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7ffc0b7e, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 17 | `0x12ab4f9` | **CBRANCH** | `` | `(ram, 0x12ab54c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x12ab4fb` | **INT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (ram, 0x1535c80, 4)` | Integer subtraction |
| 19 | `0x12ab4fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x12ab504` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x12ab508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad054, 8), (unique, 0x100001b6, 4)` | Direct function call |
| 22 | `0x12ab508` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12ab508` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12ab508` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12ab508` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12ab508` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x12ab50d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1535c84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x12ab517` | **CBRANCH** | `` | `(ram, 0x12ab616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x12ab51e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ab331, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x12ab51e` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12ab51e` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12ab51e` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12ab51e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x12ab523` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x12ab526` | **CBRANCH** | `` | `(ram, 0x12ab616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x12ab531` | **INT_SUB** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ba, 4), (ram, 0x1535c88, 4)` | Integer subtraction |
| 37 | `0x12ab531` | **CAST** | `(unique, 0x100001ba, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x12ab531` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x12ab534` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x12ab538` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad054, 8), (unique, 0x100001c2, 4)` | Direct function call |
| 41 | `0x12ab538` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12ab538` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12ab538` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12ab538` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12ab538` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x12ab540` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 47 | `0x12ab540` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12ab540` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12ab540` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12ab540` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x12ab547` | **BRANCH** | `` | `(ram, 0x12ab616, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x12ab54d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad054, 8), (unique, 0x10000176, 4)` | Direct function call |
| 53 | `0x12ab54d` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12ab54d` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12ab54d` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12ab54d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x12ab552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1535c84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x12ab55c` | **CBRANCH** | `` | `(ram, 0x12ab586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x12ab55f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ab331, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x12ab55f` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12ab55f` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12ab55f` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12ab55f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x12ab564` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x12ab567` | **CBRANCH** | `` | `(ram, 0x12ab586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x12ab569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 67 | `0x12ab569` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x12ab56b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0x1535c88, 4)` | Integer subtraction |
| | | | | | |
| 69 | `0x12ab571` | **INT_SUB** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (ram, 0x1535c80, 4)` | Integer subtraction |
| 70 | `0x12ab571` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x12ab57a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x12ab57a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12ab57a` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12ab57a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12ab57a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x12ab584` | **BRANCH** | `` | `(ram, 0x12ab591, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x12ab586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4)` | Load value from memory address |
| 78 | `0x12ab586` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x12ab586` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x12ab586` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x12ab586` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x12ab588` | **INT_SUB** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (ram, 0x1535c80, 4)` | Integer subtraction |
| 83 | `0x12ab588` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x12ab591` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x12ab591` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x12ab591` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x12ab591` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x12ab598` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000182, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 89 | `0x12ab598` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x12ab59a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x12ab59c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000110, 4), (register, 0x...` | Store value to memory address |
| 92 | `0x12ab59c` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12ab59c` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12ab59c` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12ab59c` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x12ab59e` | **CBRANCH** | `` | `(ram, 0x12ab5a7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x12ab5a0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 98 | `0x12ab5a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000114, 4), (register, 0x...` | Store value to memory address |
| 99 | `0x12ab5a2` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x12ab5a2` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x12ab5a2` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12ab5a2` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x12ab5a4` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 104 | `0x12ab5a4` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 105 | `0x12ab5a4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x12ab5a7` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x12ab5a7` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x12ab5a7` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x12ab5a7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x12ab5ad` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x1000018e, 4), (const, 0x3c, 4)` | Signed integer division |
| 111 | `0x12ab5ad` | **CAST** | `(unique, 0x1000018e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x12ab5af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x12ab5af` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 114 | `0x12ab5af` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x12ab5af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x12ab5b6` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000196, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 117 | `0x12ab5b6` | **CAST** | `(unique, 0x10000196, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x12ab5b9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x12ab5bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 120 | `0x12ab5bb` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12ab5bb` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12ab5bb` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12ab5bb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x12ab5be` | **CBRANCH** | `` | `(ram, 0x12ab5c9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x12ab5c0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 126 | `0x12ab5c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 127 | `0x12ab5c3` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12ab5c3` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12ab5c3` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12ab5c3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x12ab5c6` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 132 | `0x12ab5c6` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 133 | `0x12ab5c6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x12ab5c9` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x12ab5c9` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x12ab5c9` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x12ab5c9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x12ab5cd` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x100001a2, 4), (const, 0x3c, 4)` | Signed integer division |
| 139 | `0x12ab5cd` | **CAST** | `(unique, 0x100001a2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x12ab5d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x12ab5d2` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 142 | `0x12ab5d2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x12ab5d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x12ab5d9` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100001aa, 4), (const, 0x18, 4)` | Signed integer remainder / modulo |
| 145 | `0x12ab5d9` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x12ab5db` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x12ab5dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 148 | `0x12ab5dd` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x12ab5dd` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x12ab5dd` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x12ab5dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x12ab5e0` | **CBRANCH** | `` | `(ram, 0x12ab5ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x12ab5e2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 154 | `0x12ab5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 155 | `0x12ab5e4` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x12ab5e4` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12ab5e4` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12ab5e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x12ab5e7` | **PTRADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x12ab5ea` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x12ab5ea` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x12ab5ea` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x12ab5ea` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x12ab5f1` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 4), (const, 0x18, 4)` | Signed integer division |
| 165 | `0x12ab5f1` | **CAST** | `(unique, 0x100001ae, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x12ab5f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 167 | `0x12ab5fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 168 | `0x12ab5fa` | **CBRANCH** | `` | `(ram, 0x12ab61b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x12ab5fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x12ab5fc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x12ab5ff` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 172 | `0x12ab605` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 173 | `0x12ab607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 174 | `0x12ab607` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12ab607` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12ab607` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12ab607` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x12ab60d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x12ab60d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 180 | `0x12ab60d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 181 | `0x12ab60d` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12ab60d` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x12ab60d` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x12ab60d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x12ab610` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x12ab610` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x12ab610` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x12ab613` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x12ab613` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 190 | `0x12ab613` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 191 | `0x12ab613` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x12ab613` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12ab613` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12ab613` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x12ab618` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x12ab618` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4), (ram, 0x1535c80...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x12ab618` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4), (ram, 0x1535c84...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x12ab618` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4), (ram, 0x1535c88...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x12ab618` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x12ab618` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x12ab61a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 202 | `0x12ab61a` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 203 | `0x12ab61a` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 204 | `0x12ab61a` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 205 | `0x12ab61a` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 206 | `0x12ab61a` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 207 | `0x12ab61a` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 208 | `0x12ab61a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x12ab61a` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 210 | `0x12ab61a` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 211 | `0x12ab61a` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 212 | `0x12ab61a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 213 | `0x12ab61b` | **CBRANCH** | `` | `(ram, 0x12ab616, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x12ab61d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x12ab61d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x12ab620` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 217 | `0x12ab620` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 218 | `0x12ab628` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 219 | `0x12ab62a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 220 | `0x12ab62a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12ab62a` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12ab62a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12ab62a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x12ab630` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x12ab630` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 226 | `0x12ab630` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 227 | `0x12ab630` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12ab630` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12ab630` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12ab630` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x12ab633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x12ab633` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x12ab638` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 234 | `0x12ab638` | **CBRANCH** | `` | `(ram, 0x12ab610, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x12ab63a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 236 | `0x12ab63d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x12ab63d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 238 | `0x12ab63d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 239 | `0x12ab63d` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12ab63d` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12ab63d` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12ab63d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x12ab640` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 244 | `0x12ab640` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12ab640` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x12ab640` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x12ab640` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x12ab643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x16c, 4)` | Store value to memory address |
| 249 | `0x12ab643` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12ab643` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12ab643` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12ab643` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x12ab64a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 4)` | Store value to memory address |
| 254 | `0x12ab64a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12ab64a` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12ab64a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x12ab64a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |