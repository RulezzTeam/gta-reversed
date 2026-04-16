# P-code Listing: `FUN_006002f0`

> **Function:** `FUN_006002f0` | **Entry:** `0x6002f0` | **Total ops:** 203

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_005ee190` | `0x5ee190` | — | [method.md](../FUN_005ee190_0x5ee190/method.md) | No |
| `FUN_005ebb00` | `0x5ebb00` | — | [method.md](../FUN_005ebb00_0x5ebb00/method.md) | No |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined1 | undefined1 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6002f5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6002fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x600313` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60031f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x60032a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffefe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x60032f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x600342` | **COPY** | `(stack, 0xffffffffffffefe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x600346` | **COPY** | `(stack, 0xffffffffffffefec, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x60034e` | **COPY** | `(stack, 0xffffffffffffefe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x600356` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x564a20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 9 | `0x600356` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x600356` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x600356` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x600356` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x600356` | **INDIRECT** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x600356` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x60035e` | **SUBPIECE** | `(stack, 0xffffffffffffefe8, 2)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x600364` | **COPY** | `(stack, 0xffffffffffffeff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x60036c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffefe8, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 18 | `0x60036c` | **CBRANCH** | `` | `(ram, 0x6004c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x600375` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x600380` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe7, 1)` | `(stack, 0xffffffffffffefe7, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x600380` | **MULTIEQUAL** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x600380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x600387` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x60038a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x60038c` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 32 | `0x60038c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x60038c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x60038c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x600390` | **CBRANCH** | `` | `(ram, 0x60039a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x600392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x600394` | **CBRANCH** | `` | `(ram, 0x60049e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x60039a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 39 | `0x60039a` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x60039a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000177, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x6003a1` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 42 | `0x6003a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6003a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6003a4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6003a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6003a8` | **CBRANCH** | `` | `(ram, 0x60049e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6003b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe7, 1)` | `(stack, 0xffffffffffffefe7, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6003b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x6003b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c4c70, 8), (register, 0x14, 4)` | Direct function call |
| 57 | `0x6003b3` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6003b3` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6003b3` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6003b3` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6003b3` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6003b3` | **INDIRECT** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6003b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x6003c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6003c3` | **CBRANCH** | `` | `(ram, 0x6003cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6003c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x6003c7` | **CBRANCH** | `` | `(ram, 0x600491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6003c7` | **COPY** | `(unique, 0x100001a6, 4)` | `(stack, 0xffffffffffffefec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6003cd` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 70 | `0x6003cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6003cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 72 | `0x6003cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6003d1` | **CBRANCH** | `` | `(ram, 0x600491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6003d1` | **COPY** | `(unique, 0x100001aa, 4)` | `(stack, 0xffffffffffffefec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6003d7` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 76 | `0x6003d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6003d7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6003d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6003db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x6003e2` | **CBRANCH** | `` | `(ram, 0x600491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6003e2` | **COPY** | `(unique, 0x100001ae, 4)` | `(stack, 0xffffffffffffefec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6003ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x6003f1` | **CBRANCH** | `` | `(ram, 0x600408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6003f3` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 85 | `0x6003f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6003f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x14, 4), (unique, 0x6600, 4)` | Direct function call |
| 87 | `0x6003f8` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6003f8` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6003f8` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6003f8` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6003f8` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6003f8` | **INDIRECT** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6003f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x600400` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x600402` | **CBRANCH** | `` | `(ram, 0x600491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x600402` | **COPY** | `(unique, 0x100001b2, 4)` | `(stack, 0xffffffffffffefec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x600408` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x600408` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x600408` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x600408` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x600408` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x600408` | **MULTIEQUAL** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x600408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x60040f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x600411` | **CBRANCH** | `` | `(ram, 0x600427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x600413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x600417` | **CALL** | `` | `(ram, 0x5ee190, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 108 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(unique, 0x100001a2, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(unique, 0x17200, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x600417` | **INDIRECT** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x600417` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x600417` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x60041e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5ebb00, 8), (stack, 0xffffffffffffefcc, 4), (stac...` | Direct function call |
| 119 | `0x60041e` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x60041e` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x60041e` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x60041e` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x60041e` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x60041e` | **INDIRECT** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x60041e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x600423` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x600425` | **CBRANCH** | `` | `(ram, 0x600491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x600425` | **COPY** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffefec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x600427` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x600427` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x600427` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x600427` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x600427` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x600427` | **MULTIEQUAL** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x600427` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x600428` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x60042f` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 138 | `0x60042f` | **INDIRECT** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x60042f` | **INDIRECT** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x60042f` | **INDIRECT** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x60042f` | **INDIRECT** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x60042f` | **INDIRECT** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x60042f` | **INDIRECT** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60042f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x60043b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x60043d` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffeff4, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x600441` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x600441` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x600444` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffeff8, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x600448` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x600448` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x60044b` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffeffc, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x600451` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x600455` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000013c, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x600457` | **FLOAT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000010c, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x60045b` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x60045d` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000104, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x600465` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e0, 4), (stack, 0xffffffffffffefec, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x60046e` | **CBRANCH** | `` | `(ram, 0x60048f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x60047b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x600484` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 162 | `0x600486` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 163 | `0x600488` | **COPY** | `(stack, 0xffffffffffffefe7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x60048d` | **BRANCH** | `` | `(ram, 0x600491, 1)` | Unconditional jump to target address |
| 165 | `0x60048d` | **COPY** | `(unique, 0x100001ba, 4)` | `(unique, 0x100000e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x600491` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 167 | `0x600491` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x600491` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe7, 1)` | `(stack, 0xffffffffffffefe7, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100001aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x600491` | **MULTIEQUAL** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x600491` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x600491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x600495` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 179 | `0x600498` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x100001d6, 4)` | Signed integer less-than (<) |
| 180 | `0x600498` | **CBRANCH** | `` | `(ram, 0x6003b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 181 | `0x600498` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe7, 1)` | `(stack, 0xffffffffffffefe7, 1), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe8, 4)` | `(stack, 0xffffffffffffefe8, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xffffffffffffefec, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff0, 4)` | `(stack, 0xffffffffffffeff0, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff4, 4)` | `(stack, 0xffffffffffffeff4, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeff8, 4)` | `(stack, 0xffffffffffffeff8, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeffc, 4)` | `(stack, 0xffffffffffffeffc, 4), (stack, 0xffffffffffffeff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x60049e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x6004a2` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffefe8, 2)` | Sign-extend integer to a larger bit-width |
| 191 | `0x6004a2` | **SUBPIECE** | `(stack, 0xffffffffffffefe8, 2)` | `(stack, 0xffffffffffffefe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 192 | `0x6004a7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffeff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 193 | `0x6004a8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x6004b1` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 195 | `0x6004b1` | **CBRANCH** | `` | `(ram, 0x600380, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6004b7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000019e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 197 | `0x6004b7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xffffffffffffefe7, 1)` | Concatenate two values into a larger one |
| 198 | `0x6004b7` | **INT_RIGHT** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001da, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x6004b7` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6004c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 201 | `0x6004c6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 202 | `0x6004cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |