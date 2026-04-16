# P-code Listing: `FUN_00771724`

> **Function:** `FUN_00771724` | **Entry:** `0x771724` | **Total ops:** 266

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0076fa94` | `0x76fa94` | — | [method.md](../FUN_0076fa94_0x76fa94/method.md) | No |
| `FUN_0076f70a` | `0x76f70a` | — | [method.md](../FUN_0076f70a_0x76f70a/method.md) | No |
| `FUN_00771648` | `0x771648` | — | [method.md](../FUN_00771648_0x771648/method.md) | No |
| `FUN_00783cf8` | `0x783cf8` | — | [method.md](../FUN_00783cf8_0x783cf8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| short * | short | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x771724` | **COPY** | `(unique, 0x100001a0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 1 | `0x771724` | **COPY** | `(unique, 0x100001a4, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x771730` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x771730` | **COPY** | `(unique, 0x100001a8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 4 | `0x771730` | **CAST** | `(unique, 0x100001ac, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 5 | `0x771730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x771733` | **LOAD** | `(unique, 0x1000019e, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x771733` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x771733` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000019e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x771735` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x771735` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 11 | `0x771735` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x771736` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x771738` | **CBRANCH** | `` | `(ram, 0x771733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x77173a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 15 | `0x77173a` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x77173f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x100001c0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 17 | `0x77173f` | **CBRANCH** | `` | `(ram, 0x771764, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x77173f` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x771752` | **CALL** | `` | `(ram, 0x76eb84, 8), (stack, 0x4, 4), (stack, 0xc, 4), (co...` | Direct function call |
| 20 | `0x771752` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x771752` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x771752` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x771752` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x771752` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x771752` | **COPY** | `(unique, 0x10000176, 4)` | `(const, 0x87a3f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x77176c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x77176e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x771774` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x771776` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x77177e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f76, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x771781` | **CBRANCH** | `` | `(ram, 0x7717fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x771787` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x77178d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa94, 8), (stack, 0x10, 4)` | Direct function call |
| 34 | `0x77178d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x77178d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x77178d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x77178d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x77178d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x771792` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x771794` | **CBRANCH** | `` | `(ram, 0x77179d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x771796` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x771796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x771796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x771799` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 45 | `0x77179b` | **BRANCH** | `` | `(ram, 0x7717eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x77179d` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x77179d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4), (const, 0x3, 4)` | Integer addition |
| 48 | `0x77179d` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7717a1` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7717a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4), (const, 0x3, 4)` | Integer addition |
| 51 | `0x7717a1` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7717a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7717a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f70a, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 54 | `0x7717a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7717a9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7717a9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7717a9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7717a9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x7717ae` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 60 | `0x7717b0` | **CBRANCH** | `` | `(ram, 0x7717d5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7717b3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x87a3c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7717b8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7717b8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7717b8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7717b8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7717b8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7717b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x7717c3` | **CALL** | `` | `(ram, 0x76eb84, 8), (stack, 0x4, 4), (stack, 0xc, 4), (co...` | Direct function call |
| 69 | `0x7717c3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7717c3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7717c3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7717c3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7717c3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7717d5` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 75 | `0x7717d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7717d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7717da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 78 | `0x7717dc` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 79 | `0x7717dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7717dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7717e3` | **CALL** | `` | `(ram, 0x771648, 8), (unique, 0x100001a0, 4), (unique, 0x1...` | Direct function call |
| 82 | `0x7717e3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7717e3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7717e3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7717e3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7717e3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7717e8` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 88 | `0x7717e8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7717e8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x7717e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 91 | `0x7717e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7717eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x7717eb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7717eb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7717eb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7717eb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7717eb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7717ef` | **CBRANCH** | `` | `(ram, 0x771946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7717f6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x87a388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7717fb` | **BRANCH** | `` | `(ram, 0x7717b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x7717fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x771805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f72, 2)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x771808` | **CBRANCH** | `` | `(ram, 0x77184c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x77180a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 105 | `0x771811` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa94, 8), (stack, 0x10, 4)` | Direct function call |
| 106 | `0x771811` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x771811` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x771811` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x771811` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x771811` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x771816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x771818` | **CBRANCH** | `` | `(ram, 0x771821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x77181a` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 114 | `0x77181a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x77181a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x77181d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 117 | `0x77181f` | **BRANCH** | `` | `(ram, 0x771837, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x771821` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 119 | `0x771821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x771821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x771826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 122 | `0x771828` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 123 | `0x771828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x771828` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x77182f` | **CALL** | `` | `(ram, 0x771648, 8), (unique, 0x100001a0, 4), (unique, 0x1...` | Direct function call |
| 126 | `0x77182f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x77182f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x77182f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x77182f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x77182f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x771834` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 132 | `0x771834` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x771834` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x771834` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 135 | `0x771834` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x771837` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x771837` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x771837` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x771837` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x771837` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x771837` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x77183b` | **CBRANCH** | `` | `(ram, 0x771946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x771842` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x87a348, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x771847` | **BRANCH** | `` | `(ram, 0x7717b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x77184c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x771854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f63, 2)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x771857` | **CBRANCH** | `` | `(ram, 0x771878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x77185e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f62, 2)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x771861` | **CBRANCH** | `` | `(ram, 0x771878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x771868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f69, 2)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x77186b` | **CBRANCH** | `` | `(ram, 0x771878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x77186e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x87a2c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x771873` | **BRANCH** | `` | `(ram, 0x7717b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x771878` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x771880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f62, 2)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x771883` | **CBRANCH** | `` | `(ram, 0x77188d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x771885` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0xe, 4)` | Store value to memory address |
| | | | | | |
| 158 | `0x77188b` | **BRANCH** | `` | `(ram, 0x7718a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x77188d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x771898` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x5f69, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x77189b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x77189b` | **INT_2COMP** | `(unique, 0x100000f6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 163 | `0x77189d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000f6, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x7718a0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 165 | `0x7718a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 166 | `0x7718a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa94, 8), (stack, 0x10, 4)` | Direct function call |
| 167 | `0x7718a8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7718a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7718a8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7718a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7718a8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x7718ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x7718af` | **CBRANCH** | `` | `(ram, 0x7718be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7718b1` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x7718b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7718b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7718b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 178 | `0x7718b6` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 179 | `0x7718b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7718b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7718bc` | **BRANCH** | `` | `(ram, 0x771916, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x7718c1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x7718c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783cf8, 8), (stack, 0xc, 4), (unique, 0x100001a0,...` | Direct function call |
| 184 | `0x7718c9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7718c9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7718c9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7718c9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7718c9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x7718ce` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 190 | `0x7718d0` | **CBRANCH** | `` | `(ram, 0x771948, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7718d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x7718d6` | **CBRANCH** | `` | `(ram, 0x7718fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7718d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7718ed` | **CALL** | `` | `(ram, 0x76eb84, 8), (stack, 0x4, 4), (stack, 0xc, 4), (co...` | Direct function call |
| 195 | `0x7718ed` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7718ed` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7718ed` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7718ed` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7718ed` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7718ed` | **COPY** | `(unique, 0x10000172, 4)` | `(const, 0x87a288, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7718fd` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 202 | `0x7718fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7718fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x771900` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 205 | `0x771902` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 206 | `0x771902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x771902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x771908` | **CALL** | `` | `(ram, 0x771648, 8), (unique, 0x100001a0, 4), (unique, 0x1...` | Direct function call |
| 209 | `0x771908` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x771908` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x771908` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x771908` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x771908` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x771910` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 215 | `0x771910` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x771910` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x100001e8, 4)` | Integer addition |
| 217 | `0x771910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 218 | `0x771910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| 219 | `0x771910` | **CAST** | `(unique, 0x100001e8, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x771913` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 221 | `0x771913` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x771913` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x771913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 224 | `0x771913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x771916` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x771916` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x771916` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x771916` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x771916` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x771919` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x77191b` | **CBRANCH** | `` | `(ram, 0x771946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x77191d` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 233 | `0x77191d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x77191d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x771922` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 236 | `0x771922` | **CBRANCH** | `` | `(ram, 0x771944, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x771937` | **CALL** | `` | `(ram, 0x76eb84, 8), (stack, 0x4, 4), (stack, 0xc, 4), (co...` | Direct function call |
| 238 | `0x771937` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x771937` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x771937` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x771937` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x771937` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x771937` | **COPY** | `(unique, 0x1000016e, 4)` | `(const, 0x87a238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x771944` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4)` | Load value from memory address |
| 245 | `0x771944` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x100001f4, 4)` | Integer addition |
| 246 | `0x771944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0xa3...` | Store value to memory address |
| 247 | `0x771944` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 249 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 252 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 253 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 254 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x771949` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 258 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 259 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 260 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 261 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 263 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 264 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 265 | `0x77194c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |