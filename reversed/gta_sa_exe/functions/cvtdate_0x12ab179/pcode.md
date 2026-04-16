# P-code Listing: `cvtdate`

> **Function:** `cvtdate` | **Entry:** `0x12ab179` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab18c` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1 | `0x12ab18e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x12ab192` | **CBRANCH** | `` | `(ram, 0x12ab281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12ab198` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12ab19d` | **CBRANCH** | `` | `(ram, 0x12ab1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12ab1a5` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x12ab1a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x12ab1a9` | **CBRANCH** | `` | `(ram, 0x12ab1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12ab1ab` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 9 | `0x12ab1b7` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 10 | `0x12ab1b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x12ab1bb` | **CBRANCH** | `` | `(ram, 0x12ab1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x12ab1bf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x12ab1c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x12ab1c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| 15 | `0x12ab1c2` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x1535d48, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x12ab1c2` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x12ab1c8` | **BRANCH** | `` | `(ram, 0x12ab1d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x12ab1cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x12ab1cf` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x1535d14, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x12ab1cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x12ab1d5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x12ab1d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x12ab1d8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Integer addition |
| | | | | | |
| 24 | `0x12ab1df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x12ab1e7` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| | | | | | |
| 26 | `0x12ab1ec` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x12ab1f5` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x12ab1fd` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x12ab202` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 30 | `0x12ab206` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer division |
| | | | | | |
| 31 | `0x12ab20d` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x16d, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x12ab215` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 33 | `0x12ab217` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xffff9c25, 4)` | Integer addition |
| 34 | `0x12ab217` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x10000136, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x12ab217` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000132, 4)` | Integer addition |
| | | | | | |
| 36 | `0x12ab220` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000014a, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| 37 | `0x12ab220` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x12ab225` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x12ab228` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 40 | `0x12ab22a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 41 | `0x12ab230` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x12ab230` | **CBRANCH** | `` | `(ram, 0x12ab238, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x12ab232` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x12ab232` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x12ab236` | **BRANCH** | `` | `(ram, 0x12ab23a, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x12ab23a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 47 | `0x12ab23a` | **MULTIEQUAL** | `(unique, 0x10000100, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x12ab23e` | **CBRANCH** | `` | `(ram, 0x12ab2b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x12ab240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x12ab244` | **CBRANCH** | `` | `(ram, 0x12ab252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x12ab24c` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 52 | `0x12ab24e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x12ab250` | **CBRANCH** | `` | `(ram, 0x12ab26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x12ab252` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 55 | `0x12ab25e` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 56 | `0x12ab260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x12ab262` | **CBRANCH** | `` | `(ram, 0x12ab26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x12ab267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x12ab267` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x1535d4c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x12ab267` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x12ab26d` | **BRANCH** | `` | `(ram, 0x12ab278, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x12ab272` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x12ab272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4)` | Load value from memory address |
| 64 | `0x12ab272` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x1535d18, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x12ab272` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x12ab278` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x12ab27a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x10000152, 4)` | Signed integer less-than (<) |
| 68 | `0x12ab27a` | **CBRANCH** | `` | `(ram, 0x12ab2b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x12ab27a` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x12ab27c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x12ab27f` | **BRANCH** | `` | `(ram, 0x12ab2b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x12ab281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x12ab283` | **CBRANCH** | `` | `(ram, 0x12ab291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x12ab28b` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer division |
| 75 | `0x12ab28b` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 76 | `0x12ab28d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x12ab28f` | **CBRANCH** | `` | `(ram, 0x12ab2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x12ab291` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x76c, 4)` | Integer addition |
| | | | | | |
| 79 | `0x12ab29d` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer division |
| 80 | `0x12ab29d` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (const, 0x190, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 81 | `0x12ab29f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x12ab2a1` | **CBRANCH** | `` | `(ram, 0x12ab2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x12ab2a3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0x12ab2a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 85 | `0x12ab2a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 86 | `0x12ab2a3` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x1535d48, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x12ab2a3` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x12ab2aa` | **BRANCH** | `` | `(ram, 0x12ab2b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x12ab2ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 90 | `0x12ab2ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x12ab2ac` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x1535d14, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x12ab2ac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x12ab2b3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x12ab2b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x12ab2b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x12ab2b6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| 97 | `0x12ab2b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x12ab2b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x12ab2b9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 100 | `0x12ab2bc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x12ab2bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x12ab2c3` | **CBRANCH** | `` | `(ram, 0x12ab2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x12ab2c5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 104 | `0x12ab2ce` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x12ab2d4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x24, 4)` | Integer addition |
| | | | | | |
| 106 | `0x12ab2d7` | **COPY** | `(ram, 0x1535c64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x12ab2e3` | **BRANCH** | `` | `(ram, 0x12ab32c, 1)` | Unconditional jump to target address |
| 108 | `0x12ab2e3` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x12ab2e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x1535c88, 4)` | Integer addition |
| | | | | | |
| 110 | `0x12ab2f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 111 | `0x12ab2f4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x12ab2fa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x24, 4)` | Integer addition |
| 113 | `0x12ab2fa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 114 | `0x12ab303` | **CBRANCH** | `` | `(ram, 0x12ab30e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x12ab305` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5265c00, 4)` | Integer addition |
| | | | | | |
| 116 | `0x12ab30b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x12ab30c` | **BRANCH** | `` | `(ram, 0x12ab31a, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x12ab30e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5265c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x12ab315` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5265bff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 120 | `0x12ab315` | **CBRANCH** | `` | `(ram, 0x12ab326, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 121 | `0x12ab315` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x12ab317` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfad9a400, 4)` | Integer addition |
| | | | | | |
| 123 | `0x12ab319` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x12ab326` | **COPY** | `(ram, 0x1535c70, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 125 | `0x12ab326` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x12ab326` | **MULTIEQUAL** | `(ram, 0x1535c74, 4)` | `(unique, 0x1000013e, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x12ab326` | **MULTIEQUAL** | `(ram, 0x1535c78, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x12ab32c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x12ab32c` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x12ab32c` | **MULTIEQUAL** | `(ram, 0x1535c68, 4)` | `(unique, 0x1000013a, 4), (ram, 0x1535c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x12ab32c` | **MULTIEQUAL** | `(ram, 0x1535c6c, 4)` | `(register, 0x4, 4), (ram, 0x1535c6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x12ab32c` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x12ab32c` | **MULTIEQUAL** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4), (ram, 0x1535c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x12ab32c` | **MULTIEQUAL** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4), (ram, 0x1535c78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x12ab330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x12ab330` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 137 | `0x12ab330` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 138 | `0x12ab330` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 139 | `0x12ab330` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 140 | `0x12ab330` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 141 | `0x12ab330` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 142 | `0x12ab330` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |