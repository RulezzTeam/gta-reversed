# P-code Listing: `__setmbcp`

> **Function:** `__setmbcp` | **Entry:** `0x1163598` | **Total ops:** 560

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15575ea, 4)` | — | — | Yes |
| `?` | `(ram, 0x15575ee, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557612, 4)` | — | — | Yes |
| `_CPtoLCID` | `0x11633b4` | — | [method.md](../CPtoLCID_0x11633b4/method.md) | No |
| `setSBCS` | `0x11633e3` | — | [method.md](../setSBCS_0x11633e3/method.md) | No |
| `setSBUpLow` | `0x116340c` | — | [method.md](../setSBUpLow_0x116340c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined4 | undefined4 | — |
| byte[14] | byte[14 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11635aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11635ad` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11635b1` | **COPY** | `(ram, 0x1422a2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11635b7` | **CBRANCH** | `` | `(ram, 0x11635cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11635b9` | **COPY** | `(ram, 0x1422a2c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11635c3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15575ea, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x11635c3` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11635c3` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11635c3` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11635c3` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11635c3` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11635c3` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11635c3` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11635c3` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11635c3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11635c3` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11635c3` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11635c3` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11635c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11635c3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11635c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11635c9` | **BRANCH** | `` | `(ram, 0x11635f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x11635cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x11635ce` | **CBRANCH** | `` | `(ram, 0x11635e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x11635d0` | **COPY** | `(ram, 0x1422a2c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11635da` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15575ee, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x11635da` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11635da` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11635da` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11635da` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11635da` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11635da` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11635da` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11635da` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11635da` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11635da` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11635da` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11635da` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11635da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11635da` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11635da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x11635e0` | **BRANCH** | `` | `(ram, 0x11635f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x11635e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x11635e5` | **CBRANCH** | `` | `(ram, 0x11635fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x11635ec` | **COPY** | `(ram, 0x1422a2c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x11635ec` | **COPY** | `(unique, 0x1000014c, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x11635fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x1424424, 4)` | Integer equality comparison (==) |
| 47 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4), (ram, 0x1422a2c...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4), (ram, 0x14242fc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4), (ram, 0x1424300...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4), (ram, 0x1424424...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4), (ram, 0x1424430...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4), (ram, 0x1424434...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4), (ram, 0x1424438...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4), (ram, 0x15575ea...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4), (ram, 0x15575ee...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x11635fb` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x11635fb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x11635fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x11635fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x11635fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x1163601` | **CBRANCH** | `` | `(ram, 0x116376a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1163607` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x1163609` | **CBRANCH** | `` | `(ram, 0x1163760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x116360f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1163611` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1163613` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (register, 0x0, 4)` | Integer addition |
| 69 | `0x1163613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x1163613` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x1163613` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1163613` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1163613` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x14cb2e8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x1163613` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| 75 | `0x1163613` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1163619` | **CBRANCH** | `` | `(ram, 0x1163682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x116361b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 78 | `0x116361e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 79 | `0x116361f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 80 | `0x1163624` | **CBRANCH** | `` | `(ram, 0x1163613, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1163626` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x116362b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557612, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 83 | `0x116362b` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x116362b` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x116362b` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x116362b` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x116362b` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x116362b` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x116362b` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x116362b` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x116362b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x116362b` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x116362b` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x116362b` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x116362b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x116362b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x116362b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x1163631` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x1163634` | **CBRANCH** | `` | `(ram, 0x1163758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x116363e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x116363f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x116363f` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x1163644` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x1163644` | **CBRANCH** | `` | `(ram, 0x1163646, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x1163644` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x1163644` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x1163644` | **BRANCH** | `` | `(ram, 0x1163644, 1)` | Unconditional jump to target address |
| 108 | `0x1163644` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1163644` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1163644` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1163644` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x1163644` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1163644` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1163644` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1163644` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x1163644` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1163644` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1163644` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1163644` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1163644` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1163644` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x1163644` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x1163646` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015c, 4), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x1163646` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1163646` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1163646` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1163646` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1163646` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1163646` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1163646` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1163646` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1163646` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1163646` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1163646` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x1163649` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x1163653` | **COPY** | `(ram, 0x14242fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x1163659` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 147 | `0x1163659` | **CBRANCH** | `` | `(ram, 0x1163746, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x1163659` | **COPY** | `(unique, 0x10000150, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x116365f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x1163663` | **CBRANCH** | `` | `(ram, 0x1163721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x1163669` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(register, 0x10, 4), (const, 0xffffffea, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x1163669` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x1163669` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x116366c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 155 | `0x116366c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(unique, 0x10000150, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x116366c` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x116366e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x1163670` | **CBRANCH** | `` | `(ram, 0x1163721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x1163676` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x1163676` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x1163676` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 173 | `0x116367a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 174 | `0x116367d` | **BRANCH** | `` | `(ram, 0x1163711, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x1163686` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x1163687` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x1163687` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x116368c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x116368c` | **CBRANCH** | `` | `(ram, 0x116368e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x116368c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 181 | `0x116368c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x116368c` | **BRANCH** | `` | `(ram, 0x116368c, 1)` | Unconditional jump to target address |
| 183 | `0x116368c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x116368c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x116368c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x116368c` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x116368c` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x116368c` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x116368c` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x116368c` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x116368c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x116368c` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x116368c` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x116368c` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x116368c` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x116368c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x116368c` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x1163691` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 208 | `0x1163694` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x1163697` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000170, 4), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x1163697` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1163697` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1163697` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1163697` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1163697` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1163697` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1163697` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1163697` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1163697` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1163697` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1163697` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x1163698` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x14cb2f8, 4)` | Integer addition |
| 222 | `0x1163698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x116369e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 224 | `0x116369e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x116369e` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x116369e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x11636a2` | **BRANCH** | `` | `(ram, 0x11636cd, 1)` | Unconditional jump to target address |
| 237 | `0x11636a2` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x11636a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x11636a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 240 | `0x11636a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x11636a9` | **CBRANCH** | `` | `(ram, 0x11636d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x11636ab` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x11636ae` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 244 | `0x11636b3` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 245 | `0x11636b3` | **CBRANCH** | `` | `(ram, 0x11636c9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x11636b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (stack, 0xffffffffffffffe0, 4), ...` | Pointer arithmetic with element-size scaling |
| 247 | `0x11636b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x11636b8` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x14cb2e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x11636be` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (unique, 0x10000114, 4)` | Integer addition |
| 250 | `0x11636be` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x11636be` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 252 | `0x11636be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 253 | `0x11636be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x11636be` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x11636be` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x11636be` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x11636be` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x11636be` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x11636be` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x11636be` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x11636be` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x11636be` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x11636be` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x11636be` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x11636be` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x11636be` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 276 | `0x11636be` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| 277 | `0x11636be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x11636c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 279 | `0x11636c7` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 280 | `0x11636c7` | **CBRANCH** | `` | `(ram, 0x11636be, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x11636c9` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x11636ca` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x11636cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 293 | `0x11636cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x11636cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x11636cd` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x11636cd` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x11636cf` | **CBRANCH** | `` | `(ram, 0x11636a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x11636d1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 308 | `0x11636d4` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x11636d7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 310 | `0x11636db` | **CBRANCH** | `` | `(ram, 0x116369e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x11636e0` | **COPY** | `(ram, 0x1424424, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x11636e5` | **COPY** | `(ram, 0x1424300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x11636ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11633b4, 8)` | Direct function call |
| 314 | `0x11636ef` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11636ef` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11636ef` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11636ef` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11636ef` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x11636ef` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x11636ef` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11636ef` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11636ef` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x11636ef` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x11636ef` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x11636ef` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x11636ef` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x11636ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x11636f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x11636f4` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x14cb2ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x11636ff` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000f8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x11636ff` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| 332 | `0x11636ff` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x14cb2f0, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x11636ff` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x1163700` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000fc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x1163700` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000184, 4)` | Load value from memory address |
| 336 | `0x1163700` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x14cb2f4, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x1163700` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x1163706` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000188, 4)` | Load value from memory address |
| 339 | `0x1163706` | **CAST** | `(unique, 0x10000188, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x1163707` | **BRANCH** | `` | `(ram, 0x1163765, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x1163709` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000118, 4)` | Integer addition |
| 342 | `0x1163709` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x1163709` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 344 | `0x1163709` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 345 | `0x1163709` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1163709` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1163709` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1163709` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1163709` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1163709` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1163709` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1163709` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1163709` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1163709` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1163709` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1163709` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1163709` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x1163709` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 359 | `0x1163709` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| 360 | `0x1163709` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x1163710` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 362 | `0x1163711` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1163711` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x1163713` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 376 | `0x1163713` | **CBRANCH** | `` | `(ram, 0x1163709, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x1163716` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x1163717` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x1163717` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x1163717` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x116371b` | **CBRANCH** | `` | `(ram, 0x116366c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 382 | `0x116371b` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x1163723` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000011c, 4)` | Integer addition |
| 384 | `0x1163723` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x1163723` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 386 | `0x1163723` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 387 | `0x1163723` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x1163723` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x1163723` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4), (ram, 0x1422a2c...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x1163723` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4), (ram, 0x14242fc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x1163723` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4), (ram, 0x1424300...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x1163723` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (unique, 0x10000150, 4), (ram, 0x142...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x1163723` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4), (ram, 0x1424430...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x1163723` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4), (ram, 0x1424434...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x1163723` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4), (ram, 0x1424438...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x1163723` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x1163723` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4), (ram, 0x15575ea...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x1163723` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4), (ram, 0x15575ee...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x1163723` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1163723` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x1163723` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x1163723` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 414 | `0x1163723` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 415 | `0x1163723` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x116372a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 417 | `0x116372b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 418 | `0x1163730` | **CBRANCH** | `` | `(ram, 0x1163723, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x1163734` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11633b4, 8)` | Direct function call |
| 420 | `0x1163734` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1163734` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1163734` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1163734` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1163734` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1163734` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1163734` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1163734` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1163734` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1163734` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1163734` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1163734` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1163734` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x116373e` | **COPY** | `(ram, 0x1424300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x1163744` | **BRANCH** | `` | `(ram, 0x116374c, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x1163746` | **COPY** | `(ram, 0x1424300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(register, 0x0, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x116374c` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x116374c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x1163753` | **COPY** | `(ram, 0x1424430, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x1163754` | **COPY** | `(ram, 0x1424434, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x1163755` | **COPY** | `(ram, 0x1424438, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x1163756` | **BRANCH** | `` | `(ram, 0x1163765, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x1163758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x116375e` | **CBRANCH** | `` | `(ram, 0x116376e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x1163760` | **CALL** | `` | `(ram, 0x11633e3, 8)` | Direct function call |
| 453 | `0x1163760` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x1163760` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x1163760` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x1163760` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x1163760` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x1163760` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x1163760` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x1163760` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x1163760` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x1163760` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x1163760` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x1163760` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1163760` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x1163760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1163760` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x1163765` | **CALL** | `` | `(ram, 0x116340c, 8)` | Direct function call |
| 480 | `0x1163765` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x1163765` | **INDIRECT** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4), (ram, 0x1422a2c, 4), (ram, 0x1422a2c...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x1163765` | **INDIRECT** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4), (ram, 0x14242fc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x1163765` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (ram, 0x1424300, 4), (ram, 0x1424300...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x1163765` | **INDIRECT** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4), (ram, 0x1424424, 4), (ram, 0x1424424...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x1163765` | **INDIRECT** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4), (ram, 0x1424430, 4), (unique, 0x1480...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x1163765` | **INDIRECT** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4), (ram, 0x1424434, 4), (unique, 0x1480...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x1163765` | **INDIRECT** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4), (ram, 0x1424438, 4), (unique, 0x1480...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x1163765` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x1163765` | **INDIRECT** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4), (ram, 0x15575ea, 4), (ram, 0x15575ea...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x1163765` | **INDIRECT** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4), (ram, 0x15575ee, 4), (ram, 0x15575ee...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x1163765` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1163765` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x1163765` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1163765` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x1163771` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x1163771` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 508 | `0x1163771` | **COPY** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4)` | Direct copy/assignment of a value |
| 509 | `0x1163771` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 510 | `0x1163771` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| 511 | `0x1163771` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| 512 | `0x1163771` | **COPY** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4)` | Direct copy/assignment of a value |
| 513 | `0x1163771` | **COPY** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4)` | Direct copy/assignment of a value |
| 514 | `0x1163771` | **COPY** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4)` | Direct copy/assignment of a value |
| 515 | `0x1163771` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 516 | `0x1163771` | **COPY** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4)` | Direct copy/assignment of a value |
| 517 | `0x1163771` | **COPY** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4)` | Direct copy/assignment of a value |
| 518 | `0x1163771` | **COPY** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |
| 519 | `0x1163771` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 520 | `0x1163771` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x116377d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 522 | `0x116377d` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 523 | `0x116377d` | **COPY** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4)` | Direct copy/assignment of a value |
| 524 | `0x116377d` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 525 | `0x116377d` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| 526 | `0x116377d` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| 527 | `0x116377d` | **COPY** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4)` | Direct copy/assignment of a value |
| 528 | `0x116377d` | **COPY** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4)` | Direct copy/assignment of a value |
| 529 | `0x116377d` | **COPY** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4)` | Direct copy/assignment of a value |
| 530 | `0x116377d` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 531 | `0x116377d` | **COPY** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4)` | Direct copy/assignment of a value |
| 532 | `0x116377d` | **COPY** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4)` | Direct copy/assignment of a value |
| 533 | `0x116377d` | **COPY** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |
| 534 | `0x116377d` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 535 | `0x116377d` | **COPY** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4)` | Direct copy/assignment of a value |
| 536 | `0x116377d` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 537 | `0x116377d` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| 538 | `0x116377d` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| 539 | `0x116377d` | **COPY** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4)` | Direct copy/assignment of a value |
| 540 | `0x116377d` | **COPY** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4)` | Direct copy/assignment of a value |
| 541 | `0x116377d` | **COPY** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4)` | Direct copy/assignment of a value |
| 542 | `0x116377d` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 543 | `0x116377d` | **COPY** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4)` | Direct copy/assignment of a value |
| 544 | `0x116377d` | **COPY** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4)` | Direct copy/assignment of a value |
| 545 | `0x116377d` | **COPY** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |
| 546 | `0x116377d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 547 | `0x116377d` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 548 | `0x116377d` | **COPY** | `(ram, 0x1422a2c, 4)` | `(ram, 0x1422a2c, 4)` | Direct copy/assignment of a value |
| 549 | `0x116377d` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 550 | `0x116377d` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| 551 | `0x116377d` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| 552 | `0x116377d` | **COPY** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4)` | Direct copy/assignment of a value |
| 553 | `0x116377d` | **COPY** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4)` | Direct copy/assignment of a value |
| 554 | `0x116377d` | **COPY** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4)` | Direct copy/assignment of a value |
| 555 | `0x116377d` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 556 | `0x116377d` | **COPY** | `(ram, 0x15575ea, 4)` | `(ram, 0x15575ea, 4)` | Direct copy/assignment of a value |
| 557 | `0x116377d` | **COPY** | `(ram, 0x15575ee, 4)` | `(ram, 0x15575ee, 4)` | Direct copy/assignment of a value |
| 558 | `0x116377d` | **COPY** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |
| 559 | `0x116377d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |