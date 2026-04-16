# P-code Listing: `FUN_00785202`

> **Function:** `FUN_00785202` | **Entry:** `0x785202` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| bool | bool | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785217` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x78521c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x785220` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x785222` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 4 | `0x785222` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x785225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 6 | `0x785225` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x785228` | **CBRANCH** | `` | `(ram, 0x7853c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x785230` | **INT_AND** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0xf0000000, 4)` | Bitwise AND |
| 9 | `0x785230` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x785236` | **CBRANCH** | `` | `(ram, 0x785390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x78523c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x10000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x785242` | **CBRANCH** | `` | `(ram, 0x78538a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x785242` | **COPY** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x785242` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x785248` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x78524e` | **CBRANCH** | `` | `(ram, 0x785385, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x785254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x78525a` | **CBRANCH** | `` | `(ram, 0x785329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x785260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x785266` | **CBRANCH** | `` | `(ram, 0x78527f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x785268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x78526e` | **CBRANCH** | `` | `(ram, 0x785394, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x78526e` | **COPY** | `(unique, 0x10000178, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 24 | `0x78526e` | **COPY** | `(unique, 0x100001b4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x78527f` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x78528a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x78528c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x48000001, 4)` | Unsigned integer less-than (<) |
| 28 | `0x78528c` | **CBRANCH** | `` | `(ram, 0x7852e9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x78528e` | **CBRANCH** | `` | `(ram, 0x7852e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x785295` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x785297` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x44000001, 4)` | Unsigned integer less-than (<) |
| 32 | `0x785297` | **CBRANCH** | `` | `(ram, 0x7852cd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x785299` | **CBRANCH** | `` | `(ram, 0x7852c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x78529b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7852a1` | **CBRANCH** | `` | `(ram, 0x7852c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7852a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x41000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7852a9` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7852ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x42000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7852b1` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7852b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x43000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7852b9` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 42 | `0x7852b9` | **CBRANCH** | `` | `(ram, 0x785394, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7852b9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7852b9` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 45 | `0x7852b9` | **COPY** | `(unique, 0x100001bc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7852bf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7852c1` | **BRANCH** | `` | `(ram, 0x785323, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x7852c5` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7852c8` | **BRANCH** | `` | `(ram, 0x785394, 1)` | Unconditional jump to target address |
| 50 | `0x7852c8` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 51 | `0x7852c8` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7852cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x45000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7852d3` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7852d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x46000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x7852db` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7852dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x47000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7852e3` | **BRANCH** | `` | `(ram, 0x7852b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x7852e5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7852e7` | **BRANCH** | `` | `(ram, 0x785323, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x7852e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x49000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7852ef` | **CBRANCH** | `` | `(ram, 0x785321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7852f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4a000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7852f7` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7852f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4b000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7852ff` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x785301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x785307` | **CBRANCH** | `` | `(ram, 0x7852e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x785309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4d000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x78530f` | **CBRANCH** | `` | `(ram, 0x785321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x785311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4e000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x785317` | **CBRANCH** | `` | `(ram, 0x7852bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x785319` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4f000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x78531f` | **BRANCH** | `` | `(ram, 0x7852b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x785321` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x785323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x785326` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x785327` | **BRANCH** | `` | `(ram, 0x785394, 1)` | Unconditional jump to target address |
| 78 | `0x785327` | **COPY** | `(unique, 0x10000184, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 79 | `0x785327` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x785329` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x78532f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x785335` | **CBRANCH** | `` | `(ram, 0x78537b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x785337` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x31000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x78533d` | **CBRANCH** | `` | `(ram, 0x785377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x78533f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x32000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x785345` | **CBRANCH** | `` | `(ram, 0x785373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x785347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x33000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x78534d` | **CBRANCH** | `` | `(ram, 0x78538a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x78534f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x34000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x785355` | **CBRANCH** | `` | `(ram, 0x785373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x785357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x35000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x78535d` | **CBRANCH** | `` | `(ram, 0x78536c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x78535f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| 94 | `0x78535f` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x785365` | **CBRANCH** | `` | `(ram, 0x785394, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x785365` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 97 | `0x785365` | **COPY** | `(unique, 0x100001b8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x785367` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x78536a` | **BRANCH** | `` | `(ram, 0x78538c, 1)` | Unconditional jump to target address |
| 100 | `0x78536a` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 101 | `0x78536a` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x78536e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000fc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x785370` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x785371` | **BRANCH** | `` | `(ram, 0x785394, 1)` | Unconditional jump to target address |
| 105 | `0x785371` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 106 | `0x785371` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x785377` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x785379` | **BRANCH** | `` | `(ram, 0x78538c, 1)` | Unconditional jump to target address |
| 109 | `0x785379` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x78537b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x78537e` | **INT_MULT** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x785381` | **CBRANCH** | `` | `(ram, 0x785394, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x785381` | **COPY** | `(unique, 0x10000194, 4)` | `(unique, 0x100000fc, 4)` | Direct copy/assignment of a value |
| 114 | `0x785381` | **COPY** | `(unique, 0x100001d0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x785385` | **INT_MULT** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 116 | `0x785388` | **BRANCH** | `` | `(ram, 0x78538c, 1)` | Unconditional jump to target address |
| 117 | `0x785388` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x785390` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x785392` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x785392` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x785392` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 122 | `0x785392` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x785394` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x785394` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x785397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x785397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 127 | `0x785397` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x78539a` | **CBRANCH** | `` | `(ram, 0x78539f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x78539c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 130 | `0x78539c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x78539f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x78539f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 133 | `0x78539f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7853a2` | **CBRANCH** | `` | `(ram, 0x7853a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7853a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 136 | `0x7853a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x7853a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7853a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7853aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x7853ac` | **CBRANCH** | `` | `(ram, 0x7853bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7853ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7853ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7853b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x7853b3` | **CBRANCH** | `` | `(ram, 0x7853bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7853b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x7853b7` | **CBRANCH** | `` | `(ram, 0x7853bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7853b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x7853bb` | **CBRANCH** | `` | `(ram, 0x7853c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7853c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7853c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7853c9` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 152 | `0x7853cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 153 | `0x7853d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x7853d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 155 | `0x7853d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7853d5` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7853d8` | **CBRANCH** | `` | `(ram, 0x785432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7853da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7853da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7853dd` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 161 | `0x7853e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 162 | `0x7853e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x7853e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 164 | `0x7853e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7853e9` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7853ec` | **CBRANCH** | `` | `(ram, 0x785432, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7853ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7853ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7853f1` | **LOAD** | `(unique, 0x10000210, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7853f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7853f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7853f9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x7853fc` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7853ff` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x7853ff` | **CBRANCH** | `` | `(ram, 0x785401, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7853ff` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x7853ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 178 | `0x7853ff` | **BRANCH** | `` | `(ram, 0x7853ff, 1)` | Unconditional jump to target address |
| 179 | `0x7853ff` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7853ff` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100001fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7853ff` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7853ff` | **COPY** | `(unique, 0x100001fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x785403` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x785403` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x785406` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x785406` | **CBRANCH** | `` | `(ram, 0x785408, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x785406` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 188 | `0x785406` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x785406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021c, 4), (const, 0xff, 1)` | Store value to memory address |
| 190 | `0x785406` | **BRANCH** | `` | `(ram, 0x785406, 1)` | Unconditional jump to target address |
| 191 | `0x785406` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x785406` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x785406` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 194 | `0x785406` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 195 | `0x785406` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| 196 | `0x785406` | **CAST** | `(unique, 0x1000021c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x785408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x785408` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x78540b` | **LOAD** | `(unique, 0x10000220, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x78540b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x78540b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x785413` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x785416` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x785419` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x785419` | **CBRANCH** | `` | `(ram, 0x78541b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x785419` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 207 | `0x785419` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 208 | `0x785419` | **BRANCH** | `` | `(ram, 0x785419, 1)` | Unconditional jump to target address |
| 209 | `0x785419` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x785419` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x785419` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x785419` | **COPY** | `(unique, 0x100001ec, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x78541d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x78541d` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x785420` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x785420` | **CBRANCH** | `` | `(ram, 0x785422, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x785420` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 218 | `0x785420` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x785420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4), (const, 0xff, 1)` | Store value to memory address |
| 220 | `0x785420` | **BRANCH** | `` | `(ram, 0x785420, 1)` | Unconditional jump to target address |
| 221 | `0x785420` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x785420` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x785420` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 224 | `0x785420` | **CAST** | `(unique, 0x10000224, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 225 | `0x785420` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| 226 | `0x785420` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x785422` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 228 | `0x785422` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x785425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 230 | `0x785425` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x785428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x785428` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x78542b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x78542b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x785437` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 236 | `0x785437` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x785437` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x78543a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x78543a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 240 | `0x78543a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |