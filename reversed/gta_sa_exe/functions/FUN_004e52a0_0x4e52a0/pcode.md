# P-code Listing: `FUN_004e52a0`

> **Function:** `FUN_004e52a0` | **Entry:** `0x4e52a0` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e3fb0` | `0x4e3fb0` | — | [method.md](../FUN_004e3fb0_0x4e3fb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e52a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e52aa` | **CBRANCH** | `` | `(ram, 0x4e53ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e52ba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffff, 2), (ram, 0xb61408, 2)` | Signed integer less-than (<) |
| 3 | `0x4e52ba` | **CBRANCH** | `` | `(ram, 0x4e53a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e52c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffff, 2), (ram, 0xb61404, 2)` | Signed integer less-than (<) |
| 5 | `0x4e52c7` | **CBRANCH** | `` | `(ram, 0x4e53a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e52cd` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb61408, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x4e52d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4e52d3` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e52d3` | **INT_MULT** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 10 | `0x4e52d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4), (unique, 0x100000be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4e52dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 12 | `0x4e52dc` | **CBRANCH** | `` | `(ram, 0x4e52fa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e52e1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 14 | `0x4e52e1` | **CBRANCH** | `` | `(ram, 0x4e52e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e52e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4e52e6` | **CBRANCH** | `` | `(ram, 0x4e52fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4e52ee` | **CALL** | `` | `(ram, 0x4e3fb0, 8)` | Direct function call |
| 18 | `0x4e52ee` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e52ee` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e52ee` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e52ee` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e52ee` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4e52fa` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb61408, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4e52fa` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4e52fa` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4e52fa` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4e52fa` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4e52fa` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4e52fd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x4e5300` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e5300` | **INT_MULT** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 32 | `0x4e5300` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (unique, 0x100000c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4e5309` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x4e5309` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e5309` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e5309` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e5309` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e5309` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4e530c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x4e530c` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e530c` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e530c` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e530c` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e530c` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e530c` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e530c` | **INT_MULT** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 47 | `0x4e530c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (unique, 0x100000ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4e530f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x4e530f` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e530f` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e530f` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e530f` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e530f` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e530f` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4e530f` | **INT_MULT** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 56 | `0x4e530f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4), (unique, 0x100000d6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4e5312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 58 | `0x4e5312` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e5312` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e5312` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e5312` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e5312` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e5312` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e5312` | **INT_MULT** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 65 | `0x4e5312` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4), (unique, 0x100000de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4e5316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 67 | `0x4e5316` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e5316` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e5316` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e5316` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e5316` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e5316` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x4e5316` | **INT_MULT** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 74 | `0x4e5316` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4), (unique, 0x100000e6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4e531a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x4e531a` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e531a` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e531a` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e531a` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e531a` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e531a` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4e531a` | **INT_MULT** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 83 | `0x4e531a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x4e531d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 85 | `0x4e531d` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e531d` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e531d` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e531d` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e531d` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e531d` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e531d` | **INT_MULT** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 92 | `0x4e531d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4), (unique, 0x100000f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4e5321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 94 | `0x4e5321` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e5321` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e5321` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e5321` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e5321` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e5321` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x4e5321` | **INT_MULT** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 101 | `0x4e5321` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x4e5325` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4e5325` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x4e5325` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e5325` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e5325` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e5325` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e5325` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e5325` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x4e5328` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4e5328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x4e5328` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e5328` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e5328` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e5328` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e5328` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e5328` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x4e532b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4e532b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x4e532b` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e532b` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e532b` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e532b` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e532b` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e532b` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x4e532e` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb61404, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 127 | `0x4e5338` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x4e5338` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x4e5338` | **INT_MULT** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 130 | `0x4e5338` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000106, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x4e5341` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 132 | `0x4e5341` | **CBRANCH** | `` | `(ram, 0x4e5358, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4e5346` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 134 | `0x4e5346` | **CBRANCH** | `` | `(ram, 0x4e534d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4e5348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4e534b` | **CBRANCH** | `` | `(ram, 0x4e5358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4e5353` | **CALL** | `` | `(ram, 0x4e3fb0, 8)` | Direct function call |
| 138 | `0x4e5353` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e5353` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e5353` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e5353` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e5353` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x4e5358` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xb61404, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4e5358` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x4e535f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x4e5362` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x4e5362` | **INT_MULT** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 148 | `0x4e5362` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000010e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x4e5367` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 150 | `0x4e5367` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0xb61c44, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x4e5367` | **INT_MULT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 152 | `0x4e5367` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000116, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x4e536b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 154 | `0x4e536b` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xb61c46, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x4e536b` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 156 | `0x4e536b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x4e536f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 158 | `0x4e536f` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0xb61c4c, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x4e536f` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 160 | `0x4e536f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (unique, 0x10000126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4e5373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 162 | `0x4e5373` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xb61c4e, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x4e5373` | **INT_MULT** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 164 | `0x4e5373` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x4e5377` | **COPY** | `(ram, 0xb61408, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x4e537e` | **COPY** | `(ram, 0xb61404, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x4e5385` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 168 | `0x4e5385` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e5385` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x4e5388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x4e5388` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e5388` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e5388` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xb61c3c, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x4e5388` | **INT_MULT** | `(unique, 0x10000136, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 175 | `0x4e5388` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000136, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4e538b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x4e538b` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e538b` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e538b` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x4e538b` | **INT_MULT** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 181 | `0x4e538b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000013e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x4e538e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x4e538e` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e538e` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e538e` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0xb61c48, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x4e538e` | **INT_MULT** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 187 | `0x4e538e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000146, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x4e5391` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4e5391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 190 | `0x4e5391` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e5391` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e5391` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xb61c51, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x4e5394` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4e5394` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x4e5394` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4e5394` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e5394` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xb61c52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x4e5397` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x4e5397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x4e5397` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e5397` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e5397` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xb61c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x4e539a` | **COPY** | `(ram, 0xb61410, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4e53a0` | **COPY** | `(ram, 0xb6140c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x4e53a7` | **COPY** | `(ram, 0xb613fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x4e53a7` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4e53a7` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4e53a7` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4e53a7` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x4e53ad` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4e53ad` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e53ad` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4e53ad` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4e53ad` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4e53ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x4e53ae` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 217 | `0x4e53ae` | **COPY** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2)` | Direct copy/assignment of a value |
| 218 | `0x4e53ae` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| 219 | `0x4e53ae` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 220 | `0x4e53ae` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |