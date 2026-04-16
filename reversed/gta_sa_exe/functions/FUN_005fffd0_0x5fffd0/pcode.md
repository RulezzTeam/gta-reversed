# P-code Listing: `FUN_005fffd0`

> **Function:** `FUN_005fffd0` | **Entry:** `0x5fffd0` | **Total ops:** 245

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |
| `FUN_006f9f60` | `0x6f9f60` | — | [method.md](../FUN_006f9f60_0x6f9f60/method.md) | No |
| `FUN_005ee190` | `0x5ee190` | — | [method.md](../FUN_005ee190_0x5ee190/method.md) | No |
| `FUN_005ebb00` | `0x5ebb00` | — | [method.md](../FUN_005ebb00_0x5ebb00/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059aed0` | `0x59aed0` | — | [method.md](../FUN_0059aed0_0x59aed0/method.md) | No |
| `FUN_005ea220` | `0x5ea220` | — | [method.md](../FUN_005ea220_0x5ea220/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fffdc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xc81324, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x5fffe2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5fffe4` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e708, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5fffe9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x5fffe9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5fffe9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x600000` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001df, 4)` | Load value from memory address |
| 7 | `0x600000` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x600000` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x600000` | **CAST** | `(unique, 0x100001df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x600006` | **CBRANCH** | `` | `(ram, 0x600024, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x600008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x60000b` | **CBRANCH** | `` | `(ram, 0x60002d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x600013` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xc81324, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x60001e` | **CBRANCH** | `` | `(ram, 0x600169, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x600024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x600027` | **CBRANCH** | `` | `(ram, 0x600169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x600032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x600034` | **CBRANCH** | `` | `(ram, 0x600045, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x600037` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x60003e` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x60003e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60003e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cb, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60003e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60003e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60003e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60003e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60003e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60003e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60003e` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x600043` | **BRANCH** | `` | `(ram, 0x60005b, 1)` | Unconditional jump to target address |
| 31 | `0x600043` | **COPY** | `(unique, 0x100001cf, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x600047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x600049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x600049` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x60004c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x60004c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x600057` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x60005b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x60005b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x60005b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x60005b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x60005b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x60005b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x60005b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x60005b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x60005f` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x60005f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x60005f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x600062` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x600064` | **CBRANCH** | `` | `(ram, 0x60006b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x600066` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 52 | `0x600066` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x600069` | **BRANCH** | `` | `(ram, 0x60006e, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x60006b` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x60006b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x60006e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 57 | `0x60006e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x600070` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x600074` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x600074` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x600077` | **FLOAT_SUB** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x60007b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x60007b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x60007e` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x600084` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000cd, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x600088` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f5, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x60008a` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x60008e` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000075, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x600090` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (unique, 0x100000bd, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x60009c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 71 | `0x60009c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x60009c` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 73 | `0x60009c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 74 | `0x60009c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000099, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 75 | `0x60009c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6000a5` | **CBRANCH** | `` | `(ram, 0x600168, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6000ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f3, 4)` | Load value from memory address |
| 78 | `0x6000ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 79 | `0x6000ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6000ab` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6000af` | **CBRANCH** | `` | `(ram, 0x6000e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6000b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f9f60, 8), (stack, 0x4, 4)` | Direct function call |
| 83 | `0x6000b2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6000b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6000b2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6000b2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6000b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6000b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6000b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6000b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x6000b7` | **LOAD** | `(unique, 0x100001f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 92 | `0x6000b7` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0xc39ee0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x6000b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000198, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6000b7` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6000be` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x6000cc` | **CBRANCH** | `` | `(ram, 0x6000e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6000d0` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x6000d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000122, 4), (unique, 0x10000099, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 99 | `0x6000df` | **CBRANCH** | `` | `(ram, 0x600168, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6000e9` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6000e9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6000e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6000e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6000e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6000e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6000e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6000e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x6000eb` | **CALL** | `` | `(ram, 0x5ee190, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 109 | `0x6000eb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6000eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6000eb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001d7, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6000eb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100001db, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6000eb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6000eb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6000eb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6000eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6000eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6000eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6000eb` | **COPY** | `(unique, 0x100001d7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 120 | `0x6000eb` | **COPY** | `(unique, 0x100001db, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6000f2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5ebb00, 8), (stack, 0xffffffffffffff88, 4), (stac...` | Direct function call |
| 122 | `0x6000f2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6000f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6000f2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6000f2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6000f2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6000f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6000f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6000f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x6000f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x6000f9` | **CBRANCH** | `` | `(ram, 0x600168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6000fd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x600101` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x600105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x600107` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x60010b` | **CBRANCH** | `` | `(ram, 0x600120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x60010f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 138 | `0x60010f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x60010f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x60010f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x60010f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x60010f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x60010f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60010f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x60010f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60010f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x60010f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x600119` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 149 | `0x600119` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x600119` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x600119` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x600119` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x600119` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x600119` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x600119` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x600119` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x600119` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x600119` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x60011e` | **BRANCH** | `` | `(ram, 0x60012e, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x600129` | **CALL** | `` | `(ram, 0x59aed0, 8), (const, 0x3f800000, 4)` | Direct function call |
| 161 | `0x600129` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x600129` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x600129` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x600129` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x600129` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x600129` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x600129` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x600129` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x600129` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x600129` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x60012e` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x60012e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x60012e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x600135` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x60013b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5ea220, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 183 | `0x60013b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x60013b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x60013b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x60013b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x60013b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x60013b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x60013b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x60013b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60013b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x60013b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x600143` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x600145` | **CBRANCH** | `` | `(ram, 0x600157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x60014b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 196 | `0x60014b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 197 | `0x60014b` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 198 | `0x60014b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | Store value to memory address |
| 199 | `0x60014b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x60014b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x60014b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x60014f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 203 | `0x60014f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 204 | `0x60014f` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 205 | `0x60014f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 206 | `0x60014f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60014f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60014f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x600153` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 210 | `0x600153` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x600153` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 212 | `0x600153` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 213 | `0x600153` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x600153` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x600153` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x600157` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x600157` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x60015b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x600163` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 220 | `0x600163` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x600163` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x600163` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x600163` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x600163` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x600163` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x600163` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x600163` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x600163` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x600163` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x600169` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x600169` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x600170` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x60017a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 234 | `0x60017a` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 235 | `0x60017a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 236 | `0x60017a` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 237 | `0x60017a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 238 | `0x60017a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 239 | `0x60017a` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 240 | `0x60017a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 241 | `0x60017a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x60017a` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 243 | `0x60017a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 244 | `0x60017a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |