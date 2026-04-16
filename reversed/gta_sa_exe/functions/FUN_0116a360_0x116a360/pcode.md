_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0116a360`

> **Function:** `FUN_0116a360` | **Entry:** `0x116a360` | **Total ops:** 675

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116a363` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x116a367` | **CBRANCH** | `` | `(ram, 0x116a373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x116a369` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547634, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x116a36e` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x116a373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x7f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x116a377` | **CBRANCH** | `` | `(ram, 0x116a383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x116a379` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547648, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x116a37e` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x116a383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x116a38a` | **CBRANCH** | `` | `(ram, 0x116a396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x116a38c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547690, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x116a391` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x116a396` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x116a39d` | **CBRANCH** | `` | `(ram, 0x116a3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x116a39f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15476b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x116a3a4` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x116a3a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x436, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x116a3b0` | **CBRANCH** | `` | `(ram, 0x116a3bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x116a3b2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15476cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x116a3b7` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x116a3bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x116a3c3` | **CBRANCH** | `` | `(ram, 0x116a3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x116a3c5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15476d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x116a3ca` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x116a3cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x401, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x116a3d6` | **CBRANCH** | `` | `(ram, 0x116a3e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x116a3d8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15476e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x116a3dd` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x116a3e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x801, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x116a3e9` | **CBRANCH** | `` | `(ram, 0x116a3f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x116a3eb` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15476fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x116a3f0` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x116a3f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc01, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x116a3fc` | **CBRANCH** | `` | `(ram, 0x116a408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x116a3fe` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x154770c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x116a403` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x116a408` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x116a40f` | **CBRANCH** | `` | `(ram, 0x116a41b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x116a411` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x154771c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x116a416` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x116a41b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x116a422` | **CBRANCH** | `` | `(ram, 0x116a42e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x116a424` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x154772c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x116a429` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x116a42e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1801, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x116a435` | **CBRANCH** | `` | `(ram, 0x116a441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x116a437` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x116a43c` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x116a441` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1c01, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x116a448` | **CBRANCH** | `` | `(ram, 0x116a454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x116a44a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547754, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x116a44f` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x116a454` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x116a45b` | **CBRANCH** | `` | `(ram, 0x116a467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x116a45d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x116a462` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x116a467` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2401, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x116a46e` | **CBRANCH** | `` | `(ram, 0x116a47a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x116a470` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x116a475` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x116a47a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2801, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x116a481` | **CBRANCH** | `` | `(ram, 0x116a48d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x116a483` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547788, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x116a488` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x116a48d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c01, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x116a494` | **CBRANCH** | `` | `(ram, 0x116a4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x116a496` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547798, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x116a49b` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x116a4a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x116a4a7` | **CBRANCH** | `` | `(ram, 0x116a4b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x116a4a9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15477a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x116a4ae` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x116a4b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3401, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x116a4ba` | **CBRANCH** | `` | `(ram, 0x116a4c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x116a4bc` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15477bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x116a4c1` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x116a4c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3801, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x116a4cd` | **CBRANCH** | `` | `(ram, 0x116a4d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x116a4cf` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15477cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x116a4d4` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x116a4d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3c01, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x116a4e0` | **CBRANCH** | `` | `(ram, 0x116a4ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x116a4e2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15477dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x116a4e7` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x116a4ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x116a4f3` | **CBRANCH** | `` | `(ram, 0x116a4ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x116a4f5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15477f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x116a4fa` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x116a4ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x42b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x116a506` | **CBRANCH** | `` | `(ram, 0x116a512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x116a508` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547800, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x116a50d` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x116a512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x42c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x116a519` | **CBRANCH** | `` | `(ram, 0x116a525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x116a51b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547834, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x116a520` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x116a525` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x82c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x116a52c` | **CBRANCH** | `` | `(ram, 0x116a538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x116a52e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x116a533` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x116a538` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x42d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x116a53f` | **CBRANCH** | `` | `(ram, 0x116a54b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x116a541` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547858, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x116a546` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x116a54b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x423, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x116a552` | **CBRANCH** | `` | `(ram, 0x116a55e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x116a554` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547860, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x116a559` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x116a55e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x445, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x116a565` | **CBRANCH** | `` | `(ram, 0x116a571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x116a567` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x154786c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x116a56c` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x116a571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x141a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x116a578` | **CBRANCH** | `` | `(ram, 0x116a584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x116a57a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x154787c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x116a57f` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x116a584` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x402, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x116a58b` | **CBRANCH** | `` | `(ram, 0x116a597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x116a58d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15478a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x116a592` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x116a597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x455, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x116a59e` | **CBRANCH** | `` | `(ram, 0x116a5aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x116a5a0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15478ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x116a5a5` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x116a5aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x116a5b1` | **CBRANCH** | `` | `(ram, 0x116a5bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x116a5b3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15478b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x116a5b8` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x116a5bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x116a5c4` | **CBRANCH** | `` | `(ram, 0x116a5d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x116a5c6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15478bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x116a5cb` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x116a5d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x804, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x116a5d7` | **CBRANCH** | `` | `(ram, 0x116a5e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x116a5d9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15478d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x116a5de` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x116a5e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc04, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x116a5ea` | **CBRANCH** | `` | `(ram, 0x116a5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x116a5ec` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15478e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x116a5f1` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x116a5f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1004, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x116a5fd` | **CBRANCH** | `` | `(ram, 0x116a609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x116a5ff` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x116a604` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x116a609` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1404, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x116a610` | **CBRANCH** | `` | `(ram, 0x116a61c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x116a612` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547914, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x116a617` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x116a61c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x41a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x116a623` | **CBRANCH** | `` | `(ram, 0x116a62f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x116a625` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547948, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x116a62a` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x116a62f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x101a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x116a636` | **CBRANCH** | `` | `(ram, 0x116a642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x116a638` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547954, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x116a63d` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x116a642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x405, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x116a649` | **CBRANCH** | `` | `(ram, 0x116a655, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x116a64b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x116a650` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x116a655` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x406, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x116a65c` | **CBRANCH** | `` | `(ram, 0x116a668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x116a65e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x116a663` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x116a668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x465, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x116a66f` | **CBRANCH** | `` | `(ram, 0x116a67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x116a671` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x116a676` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x116a67b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x413, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x116a682` | **CBRANCH** | `` | `(ram, 0x116a68e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x116a684` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15479b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x116a689` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x116a68e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x813, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x116a695` | **CBRANCH** | `` | `(ram, 0x116a6a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x116a697` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15479c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x116a69c` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x116a6a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x409, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x116a6a8` | **CBRANCH** | `` | `(ram, 0x116a6b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x116a6aa` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15479d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x116a6af` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x116a6b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x809, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x116a6bb` | **CBRANCH** | `` | `(ram, 0x116a6c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x116a6bd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15479f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x116a6c2` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x116a6c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc09, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x116a6ce` | **CBRANCH** | `` | `(ram, 0x116a6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x116a6d0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x116a6d5` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x116a6da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1009, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x116a6e1` | **CBRANCH** | `` | `(ram, 0x116a6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x116a6e3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x116a6e8` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x116a6ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1409, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x116a6f4` | **CBRANCH** | `` | `(ram, 0x116a700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x116a6f6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x116a6fb` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x116a700` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1809, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x116a707` | **CBRANCH** | `` | `(ram, 0x116a713, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x116a709` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x116a70e` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x116a713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1c09, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x116a71a` | **CBRANCH** | `` | `(ram, 0x116a726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x116a71c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x116a721` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x116a726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2009, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x116a72d` | **CBRANCH** | `` | `(ram, 0x116a739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x116a72f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x116a734` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x116a739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2409, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x116a740` | **CBRANCH** | `` | `(ram, 0x116a74c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x116a742` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x116a747` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x116a74c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2809, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x116a753` | **CBRANCH** | `` | `(ram, 0x116a75f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x116a755` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547aa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x116a75a` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x116a75f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c09, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x116a766` | **CBRANCH** | `` | `(ram, 0x116a772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x116a768` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547ab8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x116a76d` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x116a772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3009, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x116a779` | **CBRANCH** | `` | `(ram, 0x116a785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x116a77b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547acc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x116a780` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x116a785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3409, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x116a78c` | **CBRANCH** | `` | `(ram, 0x116a798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x116a78e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x116a793` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x116a798` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x425, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x116a79f` | **CBRANCH** | `` | `(ram, 0x116a7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x116a7a1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x116a7a6` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x116a7ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x438, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x116a7b2` | **CBRANCH** | `` | `(ram, 0x116a7be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x116a7b4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x116a7b9` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x116a7be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x429, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x116a7c5` | **CBRANCH** | `` | `(ram, 0x116a7d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x116a7c7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x116a7cc` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x116a7d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x40b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x116a7d8` | **CBRANCH** | `` | `(ram, 0x116a7e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x116a7da` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x116a7df` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x116a7e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x40c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x116a7eb` | **CBRANCH** | `` | `(ram, 0x116a7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x116a7ed` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x116a7f2` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x116a7f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x80c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x116a7fe` | **CBRANCH** | `` | `(ram, 0x116a80a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x116a800` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x116a805` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x116a80a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc0c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x116a811` | **CBRANCH** | `` | `(ram, 0x116a81d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x116a813` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x116a818` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x116a81d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x100c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x116a824` | **CBRANCH** | `` | `(ram, 0x116a830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x116a826` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547b9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x116a82b` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x116a830` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x140c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x116a837` | **CBRANCH** | `` | `(ram, 0x116a843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x116a839` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547bb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x116a83e` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x116a843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x180c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x116a84a` | **CBRANCH** | `` | `(ram, 0x116a856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x116a84c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547bc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x116a851` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x116a856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x456, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x116a85d` | **CBRANCH** | `` | `(ram, 0x116a869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x116a85f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547bf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x116a864` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x116a869` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x437, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x116a870` | **CBRANCH** | `` | `(ram, 0x116a87c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x116a872` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547c10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x116a877` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x116a87c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x407, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x116a883` | **CBRANCH** | `` | `(ram, 0x116a88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x116a885` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547c44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x116a88a` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x116a88f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x807, 4)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x116a896` | **CBRANCH** | `` | `(ram, 0x116a8a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x116a898` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547c58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x116a89d` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x116a8a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc07, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x116a8a9` | **CBRANCH** | `` | `(ram, 0x116a8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x116a8ab` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547c70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x116a8b0` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x116a8b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1007, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x116a8bc` | **CBRANCH** | `` | `(ram, 0x116a8c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x116a8be` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547c84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x116a8c3` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x116a8c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1407, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x116a8cf` | **CBRANCH** | `` | `(ram, 0x116a8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x116a8d1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547c98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x116a8d6` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x116a8db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x408, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x116a8e2` | **CBRANCH** | `` | `(ram, 0x116a8ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x116a8e4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x116a8e9` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x116a8ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x447, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x116a8f5` | **CBRANCH** | `` | `(ram, 0x116a901, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x116a8f7` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547cb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x116a8fc` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x116a901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x40d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x116a908` | **CBRANCH** | `` | `(ram, 0x116a914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x116a90a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547ce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x116a90f` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x116a914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x439, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x116a91b` | **CBRANCH** | `` | `(ram, 0x116a927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x116a91d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547cec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x116a922` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x116a927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x40e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x116a92e` | **CBRANCH** | `` | `(ram, 0x116a93a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x116a930` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x116a935` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x116a93a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x40f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x116a941` | **CBRANCH** | `` | `(ram, 0x116a94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x116a943` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x116a948` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x116a94d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x421, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x116a954` | **CBRANCH** | `` | `(ram, 0x116a960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x116a956` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x116a95b` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x116a960` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x434, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x116a967` | **CBRANCH** | `` | `(ram, 0x116a973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x116a969` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x116a96e` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x116a973` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x435, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x116a97a` | **CBRANCH** | `` | `(ram, 0x116a986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x116a97c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x116a981` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x116a986` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x410, 4)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x116a98d` | **CBRANCH** | `` | `(ram, 0x116a999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x116a98f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x116a994` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x116a999` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x810, 4)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x116a9a0` | **CBRANCH** | `` | `(ram, 0x116a9ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x116a9a2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547d90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x116a9a7` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x116a9ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x411, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x116a9b3` | **CBRANCH** | `` | `(ram, 0x116a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x116a9b5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547da8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x116a9ba` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x116a9bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x44b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x116a9c6` | **CBRANCH** | `` | `(ram, 0x116a9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x116a9c8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547db4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x116a9cd` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 348 | `0x116a9d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x457, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x116a9d9` | **CBRANCH** | `` | `(ram, 0x116a9e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x116a9db` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547de0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x116a9e0` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x116a9e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x412, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x116a9ec` | **CBRANCH** | `` | `(ram, 0x116a9f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x116a9ee` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x116a9f3` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x116a9f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x812, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x116a9ff` | **CBRANCH** | `` | `(ram, 0x116aa0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x116aa01` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x116aa06` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x116aa0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x440, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x116aa12` | **CBRANCH** | `` | `(ram, 0x116aa1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x116aa14` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x116aa19` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x116aa1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x426, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x116aa25` | **CBRANCH** | `` | `(ram, 0x116aa31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x116aa27` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x116aa2c` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x116aa31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x427, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x116aa38` | **CBRANCH** | `` | `(ram, 0x116aa44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x116aa3a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x116aa3f` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x116aa44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x827, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x116aa4b` | **CBRANCH** | `` | `(ram, 0x116aa57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x116aa4d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x116aa52` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x116aa57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x42f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x116aa5e` | **CBRANCH** | `` | `(ram, 0x116aa6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x116aa60` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547e98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x116aa65` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 380 | `0x116aa6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x43e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x116aa71` | **CBRANCH** | `` | `(ram, 0x116aa7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x116aa73` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547ea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x116aa78` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 384 | `0x116aa7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x83e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x116aa84` | **CBRANCH** | `` | `(ram, 0x116aa90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x116aa86` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547ebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x116aa8b` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 388 | `0x116aa90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x44c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x116aa97` | **CBRANCH** | `` | `(ram, 0x116aaa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x116aa99` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547ed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x116aa9e` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x116aaa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x481, 4)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x116aaaa` | **CBRANCH** | `` | `(ram, 0x116aab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x116aaac` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547eec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x116aab1` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x116aab6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x43a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x116aabd` | **CBRANCH** | `` | `(ram, 0x116aac9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x116aabf` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x116aac4` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x116aac9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x44e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x116aad0` | **CBRANCH** | `` | `(ram, 0x116aadc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x116aad2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x116aad7` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 404 | `0x116aadc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x450, 4)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x116aae3` | **CBRANCH** | `` | `(ram, 0x116aaef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x116aae5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x116aaea` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x116aaef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x414, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x116aaf6` | **CBRANCH** | `` | `(ram, 0x116ab02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x116aaf8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x116aafd` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x116ab02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x814, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x116ab09` | **CBRANCH** | `` | `(ram, 0x116ab15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x116ab0b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x116ab10` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x116ab15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x415, 4)` | Integer equality comparison (==) |
| | | | | | |
| 417 | `0x116ab1c` | **CBRANCH** | `` | `(ram, 0x116ab28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x116ab1e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x116ab23` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x116ab28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x416, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x116ab2f` | **CBRANCH** | `` | `(ram, 0x116ab3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x116ab31` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x116ab36` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x116ab3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x816, 4)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x116ab42` | **CBRANCH** | `` | `(ram, 0x116ab4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x116ab44` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547f9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 427 | `0x116ab49` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x116ab4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x446, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x116ab55` | **CBRANCH** | `` | `(ram, 0x116ab61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x116ab57` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547fb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x116ab5c` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 432 | `0x116ab61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x46b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x116ab68` | **CBRANCH** | `` | `(ram, 0x116ab74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x116ab6a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547fe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x116ab6f` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x116ab74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x86b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x116ab7b` | **CBRANCH** | `` | `(ram, 0x116ab87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x116ab7d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1547ff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x116ab82` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 440 | `0x116ab87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc6b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x116ab8e` | **CBRANCH** | `` | `(ram, 0x116ab9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x116ab90` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548008, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 443 | `0x116ab95` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 444 | `0x116ab9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x418, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x116aba1` | **CBRANCH** | `` | `(ram, 0x116abad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x116aba3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548018, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x116aba8` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 448 | `0x116abad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x419, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x116abb4` | **CBRANCH** | `` | `(ram, 0x116abc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x116abb6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548024, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x116abbb` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 452 | `0x116abc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x44f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x116abc7` | **CBRANCH** | `` | `(ram, 0x116abd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x116abc9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x154802c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x116abce` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x116abd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x43b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 457 | `0x116abda` | **CBRANCH** | `` | `(ram, 0x116abe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x116abdc` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548060, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x116abe1` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x116abe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x83b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x116abed` | **CBRANCH** | `` | `(ram, 0x116abf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x116abef` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548078, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x116abf4` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x116abf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc3b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x116ac00` | **CBRANCH** | `` | `(ram, 0x116ac0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x116ac02` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548090, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x116ac07` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 468 | `0x116ac0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x103b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x116ac13` | **CBRANCH** | `` | `(ram, 0x116ac1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x116ac15` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15480ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x116ac1a` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 472 | `0x116ac1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x143b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 473 | `0x116ac26` | **CBRANCH** | `` | `(ram, 0x116ac32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x116ac28` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15480c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x116ac2d` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 476 | `0x116ac32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x183b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x116ac39` | **CBRANCH** | `` | `(ram, 0x116ac45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x116ac3b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15480d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x116ac40` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 480 | `0x116ac45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1c3b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x116ac4c` | **CBRANCH** | `` | `(ram, 0x116ac58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x116ac4e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x15480ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x116ac53` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x116ac58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x203b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0x116ac5f` | **CBRANCH** | `` | `(ram, 0x116ac6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x116ac61` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1548104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x116ac66` | **BRANCH** | `` | `(ram, 0x116afc2, 1)` | Unconditional jump to target address |
| | | | | | |

---

[Next part →](pcode_2.md)