_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01133d70`

> **Function:** `FUN_01133d70` | **Entry:** `0x1133d70` | **Total ops:** 1044

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115d5b8` | `0x115d5b8` | — | [method.md](../FUN_0115d5b8_0x115d5b8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort * | ushort | — |
| int | int | — |
| short * | short | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1133d80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d080, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1133d87` | **CBRANCH** | `` | `(ram, 0x1133d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1133d87` | **COPY** | `(unique, 0x10000476, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1133d8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000046e, 4), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x1133d8c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1133d8c` | **PTRADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x10000476, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x1133d8c` | **PTRADD** | `(unique, 0x10000472, 4)` | `(unique, 0x10000476, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x1133d8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000472, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 8 | `0x1133d93` | **BRANCH** | `` | `(ram, 0x1133dc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1133d95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d080, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1133d9c` | **CBRANCH** | `` | `(ram, 0x1133daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1133da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000047a, 4), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x1133da1` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1133da1` | **PTRADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000476, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x1133da1` | **PTRADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x10000476, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1133da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000047e, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 16 | `0x1133da8` | **BRANCH** | `` | `(ram, 0x1133dc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x1133daa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d080, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1133db1` | **CBRANCH** | `` | `(ram, 0x1133dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1133db6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000482, 4), (const, 0x54, 2)` | Store value to memory address |
| 20 | `0x1133db6` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1133db6` | **PTRADD** | `(unique, 0x10000482, 4)` | `(unique, 0x10000476, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x1133db6` | **PTRADD** | `(unique, 0x10000486, 4)` | `(unique, 0x10000476, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x1133db6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000486, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 24 | `0x1133dbd` | **BRANCH** | `` | `(ram, 0x1133dc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x1133dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000048a, 4), (const, 0x54, 2)` | Store value to memory address |
| 26 | `0x1133dc2` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10ef, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1133dc2` | **PTRADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000476, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x1133dc2` | **PTRADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x10000476, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x1133dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000048e, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 30 | `0x1133dc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x1133dc9` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4), (ram, 0x149d080...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1133dcd` | **CBRANCH** | `` | `(ram, 0x1133dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1133dd2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (const, 0x50, 2)` | Store value to memory address |
| 34 | `0x1133dd2` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1133dda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5c, 2)` | Store value to memory address |
| 36 | `0x1133dda` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1133dda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x1133de3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40, 2)` | Store value to memory address |
| 39 | `0x1133de3` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1133de3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x1133dec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000492, 4), (const, 0xccc...` | Store value to memory address |
| 42 | `0x1133dec` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1133dec` | **PTRADD** | `(unique, 0x10000492, 4)` | `(unique, 0x10000476, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x1133dec` | **PTRADD** | `(unique, 0x10000496, 4)` | `(unique, 0x10000476, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1133dec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000496, 4), (const, 0x3cc...` | Store value to memory address |
| | | | | | |
| 46 | `0x1133df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 2)` | Store value to memory address |
| 47 | `0x1133df6` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1133df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x1133dfc` | **BRANCH** | `` | `(ram, 0x1133e2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1133e01` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (const, 0x64, 2)` | Store value to memory address |
| 51 | `0x1133e01` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1133e09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x84, 2)` | Store value to memory address |
| 53 | `0x1133e09` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1133e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1133e12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 56 | `0x1133e12` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10b7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1133e12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x1133e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049a, 4), (const, 0xc28...` | Store value to memory address |
| 59 | `0x1133e1b` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1133e1b` | **PTRADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000476, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x1133e1b` | **PTRADD** | `(unique, 0x1000049e, 4)` | `(unique, 0x10000476, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x1133e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049e, 4), (const, 0x3cf...` | Store value to memory address |
| | | | | | |
| 63 | `0x1133e25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 2)` | Store value to memory address |
| 64 | `0x1133e25` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1133e25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x1133e2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x1133e2b` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1133e2f` | **CBRANCH** | `` | `(ram, 0x1133e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1133e31` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x1133e3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a2, 4), (const, 0xd70...` | Store value to memory address |
| 71 | `0x1133e3b` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1133e3b` | **PTRADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x10000476, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x1133e3b` | **PTRADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x10000476, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x1133e3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004a6, 4), (const, 0x3ca...` | Store value to memory address |
| | | | | | |
| 75 | `0x1133e42` | **BRANCH** | `` | `(ram, 0x1133e4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x1133e44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1133e4b` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1133e4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1133e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004c0, 4), (stack, 0xfff...` | Store value to memory address |
| 80 | `0x1133e51` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1133e51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x1133e51` | **CAST** | `(unique, 0x100004c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1133e57` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 2)` | Store value to memory address |
| 84 | `0x1133e57` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1133e5f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 2)` | Store value to memory address |
| 86 | `0x1133e5f` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1133e64` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x1133e6b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1133e72` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1133e79` | **BRANCH** | `` | `(ram, 0x1133e84, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x1133e7e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 92 | `0x1133e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x1133e8b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100004c4, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 94 | `0x1133e8b` | **CBRANCH** | `` | `(ram, 0x1133ef5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 95 | `0x1133e8b` | **CAST** | `(unique, 0x100004c4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x1133e8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x1133e91` | **CBRANCH** | `` | `(ram, 0x1133ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1133e99` | **LOAD** | `(unique, 0x100004aa, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x1133e99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x1133e99` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004aa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x1133e9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 102 | `0x1133e9c` | **PTRSUB** | `(unique, 0x10000342, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x1133e9c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000342, 4), (stack, 0xffffffffffffffec, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x1133ea3` | **BRANCH** | `` | `(ram, 0x1133ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x1133eae` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000524, 4), (const, 0x9, 4)` | Signed integer remainder / modulo |
| 106 | `0x1133eae` | **CAST** | `(unique, 0x10000524, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1133eb3` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| 108 | `0x1133eb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x1133eb3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x1133eb3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x1133eba` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 112 | `0x1133eba` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000052c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 113 | `0x1133eba` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x1133ec0` | **CBRANCH** | `` | `(ram, 0x1133ec7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1133ec2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 116 | `0x1133ec3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 117 | `0x1133ec6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x1133ec7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x1133eca` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 120 | `0x1133eca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 121 | `0x1133eca` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x1133eca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1133ece` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 124 | `0x1133ed1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 125 | `0x1133ed3` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000534, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 126 | `0x1133ed3` | **CAST** | `(unique, 0x10000534, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x1133ed4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x1133ed7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 129 | `0x1133ed9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000538, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 130 | `0x1133ed9` | **CAST** | `(unique, 0x10000538, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x1133edc` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 132 | `0x1133ee2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x1133ee2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x1133ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x1133ee7` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x1000053c, 4)` | Signed integer remainder / modulo |
| 136 | `0x1133ee7` | **CAST** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1133eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 1)` | Store value to memory address |
| 138 | `0x1133eec` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x1133eec` | **PTRSUB** | `(unique, 0x10000356, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x1133eec` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000356, 4), (stack, 0xffffffffffffffec, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x1133ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d080, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x1133efc` | **CBRANCH** | `` | `(ram, 0x1133f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x1133efe` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x1133f05` | **BRANCH** | `` | `(ram, 0x1133f32, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x1133f07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d080, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x1133f0e` | **CBRANCH** | `` | `(ram, 0x1133f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x1133f10` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1133f17` | **BRANCH** | `` | `(ram, 0x1133f32, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x1133f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d080, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x1133f20` | **CBRANCH** | `` | `(ram, 0x1133f2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x1133f22` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x1133f29` | **BRANCH** | `` | `(ram, 0x1133f32, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x1133f2b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x1133f32` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x1133f32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x1133f39` | **BRANCH** | `` | `(ram, 0x1133f44, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x1133f3b` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1133f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x1133f3e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x1133f41` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x1133f44` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1133f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1133f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1133f44` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 171 | `0x1133f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1133f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1133f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1133f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x1133f4a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100004c8, 4), (stack, 0xffffffffffffffdc, 4)` | Signed integer less-than (<) |
| 176 | `0x1133f4a` | **CBRANCH** | `` | `(ram, 0x1134a5f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 177 | `0x1133f4a` | **CAST** | `(unique, 0x100004c8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x1133f56` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107ac, 4)` | Integer multiplication |
| | | | | | |
| 179 | `0x1133f68` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107ac, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x1133f74` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xe10, 4)` | Integer subtraction |
| | | | | | |
| 181 | `0x1133f83` | **INT_AND** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 182 | `0x1133f83` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 183 | `0x1133f8f` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xe10, 4)` | Integer subtraction |
| | | | | | |
| 184 | `0x1133f9b` | **INT_AND** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 185 | `0x1133f9b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 186 | `0x1133f9e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x1133fa4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x1133fa4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 189 | `0x1133fa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x1133fab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 191 | `0x1133fab` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x1133fab` | **PTRSUB** | `(unique, 0x1000036a, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x1133fab` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000036a, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x1133fb3` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 195 | `0x1133fbb` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 196 | `0x1133fc6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x1133fc9` | **COPY** | `(stack, 0xfffffffffffffbd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x1133fd3` | **BRANCH** | `` | `(ram, 0x1133fe4, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x1133fdb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x1133fe4` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffbd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1133fe4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x1133fe7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x1133fe7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 213 | `0x1133fe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x1133ff1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffbd4, 4), (unique, 0x100004cc, 4)` | Signed integer less-than (<) |
| 215 | `0x1133ff1` | **CBRANCH** | `` | `(ram, 0x11347ee, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 216 | `0x1133ff1` | **CAST** | `(unique, 0x100004cc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x1133ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x1133ffb` | **CBRANCH** | `` | `(ram, 0x11340ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x1134001` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x1134005` | **CBRANCH** | `` | `(ram, 0x1134055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x113402f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 222 | `0x113402f` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x113402f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x113402f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x113402f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x113402f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x113402f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x113402f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x113402f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x113402f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x1134034` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 232 | `0x113403a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 233 | `0x113403a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 234 | `0x1134040` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 235 | `0x1134040` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 236 | `0x1134040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 237 | `0x1134040` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1134040` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x1134046` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 240 | `0x1134049` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 241 | `0x1134050` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 242 | `0x1134050` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x1134053` | **BRANCH** | `` | `(ram, 0x11340a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x1134080` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 245 | `0x1134080` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1134080` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1134080` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1134080` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1134080` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1134080` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1134080` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1134080` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1134080` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x1134085` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 255 | `0x113408b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 256 | `0x113408b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 257 | `0x1134091` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 258 | `0x1134091` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 259 | `0x1134091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 260 | `0x1134091` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xd37, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1134091` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x1134097` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 263 | `0x113409a` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 264 | `0x11340a1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 265 | `0x11340a1` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x11340a4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 267 | `0x11340a4` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x11340a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x11340ab` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x11340ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x11340ab` | **COPY** | `(unique, 0x100004ac, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x11340ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 286 | `0x11340ae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 287 | `0x11340b1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbd8, 4)` | Integer addition |
| | | | | | |
| 288 | `0x11340c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x11340c0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 290 | `0x11340c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x11340c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 292 | `0x11340c7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x11340c7` | **PTRSUB** | `(unique, 0x10000382, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x11340c7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000382, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x11340cf` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 296 | `0x11340d1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 297 | `0x11340e0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 298 | `0x11340e3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x11340e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x11340e9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 301 | `0x11340e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x11340ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 303 | `0x11340fc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 304 | `0x11340fc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 305 | `0x1134102` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x1134102` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 307 | `0x1134102` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x1134106` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 309 | `0x1134109` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 310 | `0x113410b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x1134111` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 312 | `0x1134111` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 313 | `0x1134111` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x100004ac, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x1134111` | **PTRSUB** | `(unique, 0x1000039a, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x1134111` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039a, 4), (unique, 0x10000396, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x1134119` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 317 | `0x1134128` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x1134128` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 319 | `0x1134128` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x113412c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 321 | `0x1134132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x1134136` | **CBRANCH** | `` | `(ram, 0x1134182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x1134160` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 324 | `0x1134160` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1134160` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1134160` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1134160` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1134160` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1134160` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1134160` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1134160` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1134160` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x1134165` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 334 | `0x113416b` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 335 | `0x1134171` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 336 | `0x113417a` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 337 | `0x113417d` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 338 | `0x113417d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 339 | `0x113417d` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x113417d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x1134180` | **BRANCH** | `` | `(ram, 0x11341cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x11341ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 343 | `0x11341ad` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x11341ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x11341ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x11341ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x11341ad` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x11341ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x11341ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x11341ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x11341ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x11341b2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 353 | `0x11341b8` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 354 | `0x11341be` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 355 | `0x11341c7` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 356 | `0x11341ca` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 357 | `0x11341ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 358 | `0x11341ca` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11341ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x11341cd` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x11341cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x11341d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 370 | `0x11341d3` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 371 | `0x11341da` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 2)` | Store value to memory address |
| 372 | `0x11341da` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x11341dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x11341e1` | **CBRANCH** | `` | `(ram, 0x1134231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x113420b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 376 | `0x113420b` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x113420b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x113420b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x113420b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x113420b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x113420b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x113420b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x113420b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x113420b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x1134210` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 386 | `0x1134216` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 387 | `0x1134216` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 388 | `0x113421c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 389 | `0x113421c` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 390 | `0x113421c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 391 | `0x113421c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x113421c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x1134222` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x1134225` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 395 | `0x113422c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 396 | `0x113422c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x113422f` | **BRANCH** | `` | `(ram, 0x1134280, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x113425c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 399 | `0x113425c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x113425c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x113425c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x113425c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x113425c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x113425c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x113425c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x113425c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x113425c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x1134261` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 409 | `0x1134267` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 410 | `0x1134267` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x113426d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 412 | `0x113426d` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 413 | `0x113426d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 414 | `0x113426d` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x113426d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x1134273` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 417 | `0x1134276` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 418 | `0x113427d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 419 | `0x113427d` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x1134280` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 421 | `0x1134280` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1134280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1134280` | **COPY** | `(unique, 0x100004b0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x113428a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 431 | `0x113428a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 432 | `0x113428d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 433 | `0x113429c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x113429c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x113429c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x11342a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 437 | `0x11342a3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x11342a3` | **PTRSUB** | `(unique, 0x100003b2, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x11342a3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b2, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x11342ab` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 441 | `0x11342ad` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 442 | `0x11342bc` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 443 | `0x11342bf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x11342c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x11342c5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 446 | `0x11342c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x11342c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 448 | `0x11342d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 449 | `0x11342d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 450 | `0x11342de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x11342de` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 452 | `0x11342de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x11342e2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 454 | `0x11342e5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 455 | `0x11342e7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x11342ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 457 | `0x11342ed` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x11342ed` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x100004b0, 4), (const, 0x1, 4)` | Integer addition |
| 459 | `0x11342ed` | **PTRSUB** | `(unique, 0x100003ca, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x11342ed` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x11342f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 462 | `0x1134304` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x1134304` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 464 | `0x1134304` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x1134308` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 466 | `0x113430e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x1134312` | **CBRANCH** | `` | `(ram, 0x113435f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x113433c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 469 | `0x113433c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x113433c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x113433c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x113433c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x113433c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x113433c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x113433c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x113433c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x113433c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x1134341` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 479 | `0x1134347` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 480 | `0x113434d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 481 | `0x1134356` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 482 | `0x1134359` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 483 | `0x1134359` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 484 | `0x1134359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 485 | `0x1134359` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1134359` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x113435d` | **BRANCH** | `` | `(ram, 0x11343ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x113438a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 489 | `0x113438a` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x113438a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x113438a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x113438a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x113438a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x113438a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x113438a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x113438a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x113438a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x113438f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 499 | `0x1134395` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 500 | `0x113439b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 501 | `0x11343a4` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 502 | `0x11343a7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 503 | `0x11343a7` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 504 | `0x11343a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 505 | `0x11343a7` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x11343a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x11343ab` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x11343ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x11343ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x11343ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x11343ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x11343ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x11343ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x11343ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 515 | `0x11343b1` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 516 | `0x11343b8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 2)` | Store value to memory address |
| 517 | `0x11343b8` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x11343bb` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x11343bf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x11343c6` | **BRANCH** | `` | `(ram, 0x11343d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 521 | `0x11343c8` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x11343c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x11343cb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 532 | `0x11343ce` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x11343d1` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffbd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x11343d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x11343d5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 544 | `0x11343d5` | **CBRANCH** | `` | `(ram, 0x11347e9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x11343e2` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffbd4, 4)` | Integer addition |
| 546 | `0x11343e2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x11343e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 548 | `0x11343eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 549 | `0x11343eb` | **INT_AND** | `(unique, 0x10000180, 1)` | `(stack, 0xffffffffffffffeb, 1), (unique, 0x17000, 1)` | Bitwise AND |
| | | | | | |
| 550 | `0x11343ed` | **CBRANCH** | `` | `(ram, 0x11345ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x11343f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 552 | `0x11343f7` | **CBRANCH** | `` | `(ram, 0x11344a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x11343fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x1134401` | **CBRANCH** | `` | `(ram, 0x1134451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x113442b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 556 | `0x113442b` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x113442b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x113442b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x113442b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x113442b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x113442b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x113442b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x113442b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x113442b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x1134430` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 566 | `0x1134436` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 567 | `0x1134436` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 568 | `0x113443c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 569 | `0x113443c` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 570 | `0x113443c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 571 | `0x113443c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x113443c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x1134442` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 574 | `0x1134445` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 575 | `0x113444c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x4, 2)` | Store value to memory address |
| 576 | `0x113444c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x113444f` | **BRANCH** | `` | `(ram, 0x11344a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 578 | `0x113447c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 579 | `0x113447c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x113447c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x113447c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x113447c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x113447c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x113447c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x113447c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x113447c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x113447c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x1134481` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 589 | `0x1134487` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 590 | `0x1134487` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 591 | `0x113448d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 592 | `0x113448d` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(stack, 0x20, 4), (unique, 0x6a00, 4)` | Integer addition |
| 593 | `0x113448d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 594 | `0x113448d` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x113448d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x1134493` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 597 | `0x1134496` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 598 | `0x113449d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 599 | `0x113449d` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x11344a0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x11344a0` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x11344a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x11344a7` | **MULTIEQUAL** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (ram, 0x149d080, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x11344a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x11344a7` | **COPY** | `(unique, 0x100004b4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x11344aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 620 | `0x11344aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 621 | `0x11344ad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbd8, 4)` | Integer addition |
| | | | | | |
| 622 | `0x11344bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x11344bc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 624 | `0x11344bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x11344c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 626 | `0x11344c3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 627 | `0x11344c3` | **PTRSUB** | `(unique, 0x100003e2, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x11344c3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e2, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x11344cb` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 630 | `0x11344cd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 631 | `0x11344dc` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 632 | `0x11344df` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x11344e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x11344e5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 635 | `0x11344e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x11344e9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 637 | `0x11344f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 638 | `0x11344f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 639 | `0x11344fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x11344fe` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 641 | `0x11344fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x1134502` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 643 | `0x1134505` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 644 | `0x1134507` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x113450d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 646 | `0x113450d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 647 | `0x113450d` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100004b4, 4), (const, 0x1, 4)` | Integer addition |
| 648 | `0x113450d` | **PTRSUB** | `(unique, 0x100003fa, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| 649 | `0x113450d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003fa, 4), (unique, 0x100003f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x1134515` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 651 | `0x1134524` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x1134524` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 653 | `0x1134524` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x1134528` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 655 | `0x113452e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x1134532` | **CBRANCH** | `` | `(ram, 0x1134584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x113455c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 658 | `0x113455c` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x113455c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x113455c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x113455c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x113455c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x113455c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x113455c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x113455c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x113455c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x1134561` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x28, 4)` | Integer addition |
| | | | | | |
| 668 | `0x1134567` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Integer multiplication |
| | | | | | |
| 669 | `0x113456d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 670 | `0x1134576` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 671 | `0x1134579` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 672 | `0x113457e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 673 | `0x113457e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 674 | `0x113457e` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 675 | `0x113457e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 676 | `0x113457e` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x113457e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x1134582` | **BRANCH** | `` | `(ram, 0x11345d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x11345af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d5b8, 8)` | Direct function call |
| 680 | `0x11345af` | **INDIRECT** | `(ram, 0x149d080, 4)` | `(ram, 0x149d080, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x11345af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x11345af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x11345af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)