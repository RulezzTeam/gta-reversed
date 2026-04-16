# P-code Listing: `__XcptFilter`

> **Function:** `__XcptFilter` | **Entry:** `0x115ff34` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557756, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| ulong | ulong | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115ff34` | **COPY** | `(unique, 0x100000b3, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115ff40` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x14cb058, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x115ff46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3 | `0x115ff46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x115ff46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x115ff48` | **CBRANCH** | `` | `(ram, 0x115ff5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115ff4d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x115ff50` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0x14cb058, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x115ff50` | **INT_MULT** | `(unique, 0x1000008f, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x3, 4)` | Integer multiplication |
| 9 | `0x115ff50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x115ff57` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x6f00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x115ff59` | **CBRANCH** | `` | `(ram, 0x115ff46, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115ff5b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x115ff5e` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x14cb058, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x115ff5e` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x3, 4)` | Integer multiplication |
| 15 | `0x115ff5e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000097, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x115ff65` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 17 | `0x115ff67` | **CBRANCH** | `` | `(ram, 0x115ff6d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x115ff69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 19 | `0x115ff69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x115ff6b` | **CBRANCH** | `` | `(ram, 0x115ff6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x115ff6d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x115ff6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x115ff6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x115ff71` | **CBRANCH** | `` | `(ram, 0x1160098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x115ff77` | **LOAD** | `(unique, 0x100000cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x115ff77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x115ff77` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x115ff7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x115ff7c` | **CBRANCH** | `` | `(ram, 0x1160098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x115ff82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x115ff85` | **CBRANCH** | `` | `(ram, 0x115ff93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x115ff87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x115ff87` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115ff87` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115ff87` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115ff87` | **INDIRECT** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115ff87` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115ff87` | **INDIRECT** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115ff87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x115ff8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x115ff8e` | **BRANCH** | `` | `(ram, 0x11600a1, 1)` | Unconditional jump to target address |
| 42 | `0x115ff8e` | **COPY** | `(unique, 0x100000bb, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x115ff93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x115ff96` | **CBRANCH** | `` | `(ram, 0x1160093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x115ff96` | **COPY** | `(unique, 0x100000c3, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x115ffa7` | **COPY** | `(ram, 0x142289c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x115ffac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x115ffac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x115ffaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x115ffb2` | **CBRANCH** | `` | `(ram, 0x1160083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x115ffc3` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d0, 4)` | Integer addition |
| | | | | | |
| 52 | `0x115ffc7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x14cb0d0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 53 | `0x115ffc7` | **CBRANCH** | `` | `(ram, 0x115ffde, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x115ffcc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x14cb0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 55 | `0x115ffcc` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x6d00, 4), (const, 0x14cb060, 4)` | Integer addition |
| 56 | `0x115ffcc` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x115ffd3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x14cb0d0, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x115ffd5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x115ffd5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115ffd5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x115ffd5` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x115ffd5` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x115ffd5` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115ffd5` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x115ffd5` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x115ffd5` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115ffd5` | **INDIRECT** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x115ffd5` | **MULTIEQUAL** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (ram, 0x14cb0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115ffd5` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x115ffd5` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x115ffd5` | **INDIRECT** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115ffd5` | **MULTIEQUAL** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (ram, 0x1557756, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x115ffd8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x115ffdb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 75 | `0x115ffdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x115ffdc` | **CBRANCH** | `` | `(ram, 0x115ffd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x115ffde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 78 | `0x115ffde` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (ram, 0x142289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x115ffde` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x115ffde` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x115ffde` | **MULTIEQUAL** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (ram, 0x14cb0d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x115ffde` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x115ffde` | **MULTIEQUAL** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (ram, 0x1557756, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x115ffde` | **COPY** | `(unique, 0x100000b7, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x115ffe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x115ffec` | **CBRANCH** | `` | `(ram, 0x115fffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x115ffee` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x115fff8` | **BRANCH** | `` | `(ram, 0x1160070, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x115fffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000090, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x1160000` | **CBRANCH** | `` | `(ram, 0x116000e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x1160002` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x81, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x116000c` | **BRANCH** | `` | `(ram, 0x1160070, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x116000e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000091, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x1160014` | **CBRANCH** | `` | `(ram, 0x1160022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1160016` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x1160020` | **BRANCH** | `` | `(ram, 0x1160070, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x1160022` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000093, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x1160028` | **CBRANCH** | `` | `(ram, 0x1160036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x116002a` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1160034` | **BRANCH** | `` | `(ram, 0x1160070, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x1160036` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x116003c` | **CBRANCH** | `` | `(ram, 0x116004a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x116003e` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x82, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x1160048` | **BRANCH** | `` | `(ram, 0x1160070, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x116004a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x1160050` | **CBRANCH** | `` | `(ram, 0x116005e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x1160052` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x86, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x116005c` | **BRANCH** | `` | `(ram, 0x1160070, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x116005e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000092, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x1160064` | **CBRANCH** | `` | `(ram, 0x1160070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1160066` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1160070` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4), (ram, 0x14cb0dc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x1160078` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (ram, 0x14cb0dc, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x1160078` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1160078` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1160078` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1160078` | **INDIRECT** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1160078` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1160078` | **INDIRECT** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x1160081` | **BRANCH** | `` | `(ram, 0x116008a, 1)` | Unconditional jump to target address |
| 121 | `0x1160081` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x1160083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x1160083` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1160083` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1160083` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1160083` | **INDIRECT** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1160083` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1160083` | **INDIRECT** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1160083` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x1160088` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x1160088` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1160088` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1160088` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1160088` | **INDIRECT** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1160088` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1160088` | **INDIRECT** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x1160093` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 138 | `0x1160093` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4), (ram, 0x14cb0d0...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1160093` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4), (ram, 0x14cb0d4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1160093` | **MULTIEQUAL** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (ram, 0x14cb0d8, 4), (ram, 0x14cb0d8...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1160093` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1160093` | **MULTIEQUAL** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (ram, 0x1557756, 4), (ram, 0x1557756...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x1160096` | **BRANCH** | `` | `(ram, 0x11600a1, 1)` | Unconditional jump to target address |
| 144 | `0x1160096` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000d3, 4)` | Direct copy/assignment of a value |
| 145 | `0x1160096` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x116009b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557756, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x116009b` | **INDIRECT** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x116009b` | **INDIRECT** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x116009b` | **INDIRECT** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x116009b` | **INDIRECT** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x116009b` | **INDIRECT** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x116009b` | **INDIRECT** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x11600a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x11600a1` | **MULTIEQUAL** | `(ram, 0x142289c, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x11600a1` | **MULTIEQUAL** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4), (ram, 0x14cb0d0, 4), (ram, 0x14cb0d0...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x11600a1` | **MULTIEQUAL** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4), (ram, 0x14cb0d4, 4), (ram, 0x14cb0d4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x11600a1` | **MULTIEQUAL** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4), (ram, 0x14cb0d8, 4), (ram, 0x14cb0d8...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x11600a1` | **MULTIEQUAL** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4), (ram, 0x14cb0dc, 4), (ram, 0x14cb0dc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x11600a1` | **MULTIEQUAL** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4), (ram, 0x1557756, 4), (ram, 0x1557756...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x11600a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x11600a4` | **COPY** | `(ram, 0x142289c, 4)` | `(ram, 0x142289c, 4)` | Direct copy/assignment of a value |
| 162 | `0x11600a4` | **COPY** | `(ram, 0x14cb0d0, 4)` | `(ram, 0x14cb0d0, 4)` | Direct copy/assignment of a value |
| 163 | `0x11600a4` | **COPY** | `(ram, 0x14cb0d4, 4)` | `(ram, 0x14cb0d4, 4)` | Direct copy/assignment of a value |
| 164 | `0x11600a4` | **COPY** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4)` | Direct copy/assignment of a value |
| 165 | `0x11600a4` | **COPY** | `(ram, 0x14cb0dc, 4)` | `(ram, 0x14cb0dc, 4)` | Direct copy/assignment of a value |
| 166 | `0x11600a4` | **COPY** | `(ram, 0x1557756, 4)` | `(ram, 0x1557756, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |