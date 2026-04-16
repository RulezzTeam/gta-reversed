# P-code Listing: `FUN_005b11c0`

> **Function:** `FUN_005b11c0` | **Entry:** `0x5b11c0` | **Total ops:** 411

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005afbc0` | `0x5afbc0` | — | [method.md](../FUN_005afbc0_0x5afbc0/method.md) | No |
| `FUN_005b02a0` | `0x5b02a0` | — | [method.md](../FUN_005b02a0_0x5b02a0/method.md) | No |
| `FUN_005b0390` | `0x5b0390` | — | [method.md](../FUN_005b0390_0x5b0390/method.md) | No |
| `FUN_0049e950` | `0x49e950` | — | [method.md](../FUN_0049e950_0x49e950/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_004c5400` | `0x4c5400` | — | [method.md](../FUN_004c5400_0x4c5400/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_004a9bb0` | `0x4a9bb0` | — | [method.md](../FUN_004a9bb0_0x4a9bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| char * | char | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b11c9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b11ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3fe8, 4)` | Signed integer less-than (<) |
| 2 | `0x5b11ce` | **CBRANCH** | `` | `(ram, 0x5b11fb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5b11d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x5b11d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5b11d0` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0xbc31c0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b11d0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000140, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5b11dc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x12b, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 8 | `0x5b11dc` | **CBRANCH** | `` | `(ram, 0x5b11f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5b11e3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Signed integer less-than (<) |
| 10 | `0x5b11e3` | **CBRANCH** | `` | `(ram, 0x5b11f6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5b11e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 12 | `0x5b11e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000138, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5b11e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x5b11e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5b11e8` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5b11f0` | **CBRANCH** | `` | `(ram, 0x5b13dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5b11f6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5b11f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (ram, 0xbc3fe8, 4)` | Signed integer less-than (<) |
| 19 | `0x5b11f9` | **CBRANCH** | `` | `(ram, 0x5b11d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5b11fe` | **CALL** | `` | `(ram, 0x5afbc0, 8)` | Direct function call |
| 21 | `0x5b11fe` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b11fe` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b11fe` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b11fe` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b11fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b11fe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b11fe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b11fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b11fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b11fe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5b1208` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5b120c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3fe8, 4)` | Signed integer less-than (<) |
| 33 | `0x5b120c` | **CBRANCH** | `` | `(ram, 0x5b1258, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5b1212` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbc3288, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5b1217` | **BRANCH** | `` | `(ram, 0x5b1220, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5b1220` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 37 | `0x5b1220` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x5b1220` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b1220` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b1220` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b1220` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5b1220` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5b1220` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5b1220` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b1220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b1220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b1220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5b1220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b1220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5b1220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5b1220` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0xbc2a34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5b1226` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5b1228` | **CBRANCH** | `` | `(ram, 0x5b123c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5b122a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x5b122a` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0xbc31c0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b122a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000144, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5b1232` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5b02a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 58 | `0x5b1232` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b1232` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b1232` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b1232` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b1232` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b1232` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b1232` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b1232` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b1232` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b1232` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5b123c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 69 | `0x5b123c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x5b123c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5b123c` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5b123c` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5b123c` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5b123c` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5b123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5b123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5b123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5b123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5b123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5b123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5b123f` | **CBRANCH** | `` | `(ram, 0x5b124b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5b1243` | **CALL** | `` | `(ram, 0x5b0390, 8), (register, 0x1c, 4), (register, 0xc, 4)` | Direct function call |
| 83 | `0x5b1243` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b1243` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b1243` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b1243` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b1243` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b1243` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b1243` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b1243` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b1243` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b1243` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5b124b` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5b124b` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5b124b` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5b124b` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5b124b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5b124b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5b124b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5b124b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5b124b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5b124b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x5b1250` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x5b1251` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x5b1256` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xbc3fe8, 4)` | Signed integer less-than (<) |
| 106 | `0x5b1256` | **CBRANCH** | `` | `(ram, 0x5b1220, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5b1258` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5b1258` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5b1258` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5b1258` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5b1258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5b1258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5b1258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5b1258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5b1258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5b1258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x5b125f` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5b1267` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc3ffc, 4)` | Signed integer less-than (<) |
| 119 | `0x5b1267` | **CBRANCH** | `` | `(ram, 0x5b1375, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5b126d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbc1dc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x5b1272` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5b1272` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5b1272` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5b1272` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5b1272` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b1272` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5b1272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5b1272` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x5b1275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5b1275` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5b1278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x5b127a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5b127a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5b1285` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x5b1285` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x5b1288` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x5b1295` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x5b129d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5b129d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x5b12a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x5b12af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5b12b1` | **CALL** | `` | `(ram, 0x49e950, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 143 | `0x5b12b1` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b12b1` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b12b1` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b12b1` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b12b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b12b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0xa900, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b12b1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa900, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b12b1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b12b1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b12b1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa900, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5b12b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5b12b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x5b12bb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 156 | `0x5b12bb` | **CBRANCH** | `` | `(ram, 0x5b1342, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5b12c7` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x5b12ca` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 159 | `0x5b12ca` | **CBRANCH** | `` | `(ram, 0x5b1342, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5b12cc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x5b12cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000148, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 162 | `0x5b12cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4)` | Load value from memory address |
| 163 | `0x5b12cc` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0xbc3f14, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x5b12cc` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5b12d3` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 166 | `0x5b12d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5b12d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5b12d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (unique, 0x17200, 4)` | Direct function call |
| 169 | `0x5b12d7` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b12d7` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b12d7` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b12d7` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b12d7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b12d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b12d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b12d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b12d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b12d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x5b12df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x5b12e1` | **CBRANCH** | `` | `(ram, 0x5b1326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x5b12e3` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 182 | `0x5b12e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x5b12e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5b12e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 185 | `0x5b12e7` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b12e7` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b12e7` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b12e7` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b12e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b12e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b12e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b12e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b12e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b12e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5b12ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x5b12f6` | **CBRANCH** | `` | `(ram, 0x5b1326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x5b12f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x5b12fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x100001be, 4)` | Direct function call |
| 199 | `0x5b12fc` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b12fc` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b12fc` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b12fc` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b12fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b12fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b12fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b12fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b12fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b12fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b12fc` | **CAST** | `(unique, 0x100001be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5b1304` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 211 | `0x5b1304` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b1304` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b1304` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b1304` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b1304` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b1304` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b1304` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b1304` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b1304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b1304` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x5b130d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 222 | `0x5b130d` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b130d` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b130d` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b130d` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b130d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b130d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5b130d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b130d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5b130d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b130d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x5b1315` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 233 | `0x5b1315` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5b1315` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5b1315` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5b1315` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5b1315` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b1315` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b1315` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b1315` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b1315` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b1315` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x5b131c` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 244 | `0x5b1322` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 245 | `0x5b1324` | **BRANCH** | `` | `(ram, 0x5b1342, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x5b1326` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5b1326` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5b1326` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5b1326` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5b1326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5b1326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5b1326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5b1326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5b1326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5b1326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5b1326` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x5b132b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 258 | `0x5b132b` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5b132b` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5b132b` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b132b` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5b132b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5b132b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b132b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b132b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b132b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b132b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x5b1333` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x5b1335` | **CBRANCH** | `` | `(ram, 0x5b1342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x5b1338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (register, 0x0, 4)` | Direct function call |
| 271 | `0x5b1338` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b1338` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b1338` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b1338` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b1338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b1338` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b1338` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b1338` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b1338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b1338` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x5b1342` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5b1342` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5b1342` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5b1342` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5b1342` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5b1342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5b1342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5b1342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5b1342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5b1342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5b1342` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x5b1345` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x5b134a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x5b1353` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9bb0, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 295 | `0x5b1353` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b1353` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b1353` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b1353` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b1353` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b1353` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b1353` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b1353` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b1353` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b1353` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b1353` | **COPY** | `(unique, 0x100001ae, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5b135e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 307 | `0x5b135e` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b135e` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b135e` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b135e` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b135e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x5b1365` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 313 | `0x5b1366` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x5b136f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100001ae, 4)` | Signed integer less-than (<) |
| 315 | `0x5b136f` | **CBRANCH** | `` | `(ram, 0x5b1272, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x5b1375` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5b1375` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5b1375` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5b1375` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5b1375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5b1375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5b1375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b1375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5b1375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5b1375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x5b137a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x5b137e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc2a30, 4)` | Signed integer less-than (<) |
| 328 | `0x5b137e` | **CBRANCH** | `` | `(ram, 0x5b13da, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x5b1380` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbc2a68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x5b1385` | **BRANCH** | `` | `(ram, 0x5b1390, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x5b1390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x5b1390` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b1390` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5b1390` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5b1390` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5b1390` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5b1390` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5b1390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5b1390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5b1390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5b1390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5b1390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5b1390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5b1390` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x5b1393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x5b1395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 347 | `0x5b1395` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x5b1395` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014c, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x5b139c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x5b139c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x5b139f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 352 | `0x5b139f` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x5b139f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000150, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x5b13aa` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 355 | `0x5b13aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x5b13aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x5b13ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 358 | `0x5b13ae` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b13ae` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b13ae` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b13ae` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b13ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b13ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b13ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b13ae` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b13ae` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b13ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x5b13b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 369 | `0x5b13b9` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b13b9` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b13b9` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b13b9` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b13b9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b13b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b13b9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b13b9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b13b9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b13b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x5b13c1` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Integer addition |
| 380 | `0x5b13c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 381 | `0x5b13c1` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5b13c1` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5b13c1` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b13c1` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5b13c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5b13c7` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x17c, 4)` | Integer addition |
| 387 | `0x5b13c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 388 | `0x5b13c7` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b13c7` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b13c7` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b13c7` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b13c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x5b13d2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 394 | `0x5b13d3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x5b13d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xbc2a30, 4)` | Signed integer less-than (<) |
| 396 | `0x5b13d8` | **CBRANCH** | `` | `(ram, 0x5b1390, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x5b13dd` | **MULTIEQUAL** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (ram, 0xbc2a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5b13dd` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5b13dd` | **MULTIEQUAL** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (ram, 0xbc3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5b13dd` | **MULTIEQUAL** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (ram, 0xbc3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x5b13e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 402 | `0x5b13e1` | **COPY** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| 403 | `0x5b13e1` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 404 | `0x5b13e1` | **COPY** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4)` | Direct copy/assignment of a value |
| 405 | `0x5b13e1` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 406 | `0x5b13e1` | **COPY** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| 407 | `0x5b13e1` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 408 | `0x5b13e1` | **COPY** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4)` | Direct copy/assignment of a value |
| 409 | `0x5b13e1` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 410 | `0x5b13e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |