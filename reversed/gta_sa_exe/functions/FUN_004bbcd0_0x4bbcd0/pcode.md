# P-code Listing: `FUN_004bbcd0`

> **Function:** `FUN_004bbcd0` | **Entry:** `0x4bbcd0` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00655720` | `0x655720` | — | [method.md](../FUN_00655720_0x655720/method.md) | No |
| `FUN_0065b390` | `0x65b390` | — | [method.md](../FUN_0065b390_0x65b390/method.md) | No |
| `FUN_0065bd20` | `0x65bd20` | — | [method.md](../FUN_0065bd20_0x65bd20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bbcd0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bbcd2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83af21, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bbcdd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bbcdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4bbcec` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 5 | `0x4bbcec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4bbcec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4bbcf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4bbcfa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 9 | `0x4bbd01` | **CBRANCH** | `` | `(ram, 0x4bbe0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4bbd08` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 11 | `0x4bbd08` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4bbd08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000ba, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4bbd08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4bbd08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4bbd08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4bbd08` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4bbd10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4bbd12` | **CBRANCH** | `` | `(ram, 0x4bbe0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4bbd18` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 20 | `0x4bbd18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4bbd18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4bbd1c` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 23 | `0x4bbd1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4bbd25` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 25 | `0x4bbd25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4bbd25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4bbd28` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x38d, 2)` | Signed integer less-than (<) |
| 28 | `0x4bbd28` | **CBRANCH** | `` | `(ram, 0x4bbdca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4bbd2e` | **CBRANCH** | `` | `(ram, 0x4bbd84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4bbd30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4bbd35` | **CBRANCH** | `` | `(ram, 0x4bbd74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4bbd37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x202, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4bbd3c` | **CBRANCH** | `` | `(ram, 0x4bbe0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4bbd44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 35 | `0x4bbd44` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4bbd44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4bbd44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4bbd44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4bbd44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x4bbd50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x4bbd52` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4bbd5a` | **CBRANCH** | `` | `(ram, 0x4bbe05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4bbd6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x655720, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 44 | `0x4bbd6a` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4bbd6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4bbd6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4bbd6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4bbd6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4bbd6f` | **BRANCH** | `` | `(ram, 0x4bbe07, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x4bbd78` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 51 | `0x4bbd78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x4bbd78` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4bbd78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4bbd86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 55 | `0x4bbd86` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4bbd86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4bbd86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4bbd86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4bbd86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x4bbd92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x4bbd94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4bbd9c` | **CBRANCH** | `` | `(ram, 0x4bbdbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4bbdb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b390, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 64 | `0x4bbdb1` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4bbdb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4bbdb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4bbdb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4bbdb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4bbdba` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 70 | `0x4bbdba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 71 | `0x4bbdba` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4bbdba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4bbdc5` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 74 | `0x4bbdc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x4bbdc5` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4bbdc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4bbdca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x4bbdcf` | **CBRANCH** | `` | `(ram, 0x4bbe0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4bbdd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 80 | `0x4bbdd3` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4bbdd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4bbdd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4bbdd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4bbdd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4bbddf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x4bbde1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4bbde9` | **CBRANCH** | `` | `(ram, 0x4bbe05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4bbdfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65bd20, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 89 | `0x4bbdfe` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4bbdfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4bbdfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4bbdfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4bbdfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x4bbe03` | **BRANCH** | `` | `(ram, 0x4bbe07, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x4bbe05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x4bbe05` | **MULTIEQUAL** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (ram, 0xc18ce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4bbe05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x4bbe07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4bbe07` | **MULTIEQUAL** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (ram, 0xc18ce8, 4), (ram, 0xc18ce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4bbe07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x4bbe0b` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 102 | `0x4bbe0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x4bbe0b` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4bbe0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4bbe0f` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4bbe16` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 109 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 110 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 111 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 112 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 114 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 115 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 117 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 118 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 120 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 121 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 122 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 123 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 124 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 125 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 126 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 127 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x4bbe20` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 129 | `0x4bbe20` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 130 | `0x4bbe20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |