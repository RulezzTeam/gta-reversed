# P-code Listing: `__strlwr`

> **Function:** `__strlwr` | **Entry:** `0x115d1af` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `0x1160694` | — | [method.md](../crtLCMapStringA_0x1160694/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| bool | bool | — |
| typedef BOOL int | typedef BOOL int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d1bd` | **COPY** | `(unique, 0x100001ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115d1c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x115d1c7` | **CBRANCH** | `` | `(ram, 0x115d1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x115d1ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x115d1ce` | **INT_NOTEQUAL** | `(unique, 0x100003c5, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x115d1ce` | **COPY** | `(unique, 0x100003d3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x115d1d0` | **CBRANCH** | `` | `(ram, 0x115d2a1, 1), (unique, 0x100003c5, 1)` | Conditional branch based on boolean condition |
| 7 | `0x115d1d0` | **MULTIEQUAL** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003d9, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x115d1d0` | **MULTIEQUAL** | `(unique, 0x100003ca, 4)` | `(unique, 0x100003d3, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x115d1d0` | **MULTIEQUAL** | `(unique, 0x100003ce, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x115d1d0` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x115d1d0` | **COPY** | `(unique, 0x100003d9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115d1d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003c6, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x115d1db` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 14 | `0x115d1db` | **CBRANCH** | `` | `(ram, 0x115d1e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115d1e0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Signed integer less-than (<) |
| 16 | `0x115d1e0` | **CBRANCH** | `` | `(ram, 0x115d1e7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x115d1e2` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 18 | `0x115d1e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c6, 4), (register, 0x...` | Store value to memory address |
| 19 | `0x115d1e5` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(unique, 0x100003ca, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115d1e5` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(unique, 0x100003ce, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x115d1e7` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100003c6, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x115d1e7` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003ca, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x115d1e7` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(unique, 0x100003ce, 4), (unique, 0x100003ce, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x115d1e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x115d206` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x115d20b, 4)` | Direct copy/assignment of a value |
| 26 | `0x115d206` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160694, 8), (ram, 0x1422868, 4), (const, 0x100, ...` | Direct function call |
| 27 | `0x115d206` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x115d206` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x115d206` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115d206` | **CAST** | `(unique, 0x100003dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x115d20b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x115d211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x115d213` | **CBRANCH** | `` | `(ram, 0x115d29e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x115d21c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 35 | `0x115d21f` | **INT_AND** | `(unique, 0x100003e1, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 36 | `0x115d21f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x115d222` | **INT_2COMP** | `(unique, 0x100000ed, 4)` | `(unique, 0x100003e5, 4)` | Two's complement negation (unary minus) |
| 38 | `0x115d222` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x115d222` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000211, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 40 | `0x115d222` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x115d222` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000021d, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 42 | `0x115d222` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x115d245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x115d247` | **CBRANCH** | `` | `(ram, 0x115d25f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x115d249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e9, 4), (register, 0x...` | Store value to memory address |
| 46 | `0x115d249` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x115d249` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000231, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 48 | `0x115d249` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x115d249` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000023d, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 50 | `0x115d249` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x115d24c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ed, 4), (const, 0x115...` | Store value to memory address |
| 52 | `0x115d24c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (unique, 0x1000004c, 4)` | Direct function call |
| 53 | `0x115d24c` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f1, 4)` | Load value from memory address |
| 54 | `0x115d24c` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115d24c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115d24c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115d24c` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x115d24c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 59 | `0x115d24c` | **CAST** | `(unique, 0x100003ed, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 60 | `0x115d24c` | **CAST** | `(unique, 0x100003f1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x115d254` | **COPY** | `(unique, 0x10000200, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x115d25b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x115d25d` | **CBRANCH** | `` | `(ram, 0x115d292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x115d25f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f5, 4), (const, 0x1, 4)` | Store value to memory address |
| 65 | `0x115d25f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x115d25f` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115d25f` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x115d25f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115d25f` | **MULTIEQUAL** | `(unique, 0x100001fe, 1)` | `(unique, 0x100001ff, 1), (unique, 0x10000200, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x115d25f` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x115d25f` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 72 | `0x115d25f` | **CAST** | `(unique, 0x100003f5, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x115d261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f9, 4), (ram, 0x14228...` | Store value to memory address |
| 74 | `0x115d261` | **PTRSUB** | `(unique, 0x100002f1, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x115d261` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002f1, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 76 | `0x115d261` | **CAST** | `(unique, 0x100003f9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x115d267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fd, 4), (register, 0x...` | Store value to memory address |
| 78 | `0x115d267` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x115d267` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002fd, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 80 | `0x115d267` | **CAST** | `(unique, 0x100003fd, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x115d26a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000401, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x115d26a` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x115d26a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000309, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 84 | `0x115d26a` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x115d26b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000405, 4), (const, 0xfff...` | Store value to memory address |
| 86 | `0x115d26b` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x115d26b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000315, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x115d26b` | **CAST** | `(unique, 0x10000405, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x115d26d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000409, 4), (stack, 0x4, 4)` | Store value to memory address |
| 90 | `0x115d26d` | **PTRSUB** | `(unique, 0x10000321, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x115d26d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000321, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 92 | `0x115d26d` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x115d270` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040d, 4), (const, 0x100...` | Store value to memory address |
| 94 | `0x115d270` | **PTRSUB** | `(unique, 0x1000032d, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x115d270` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000032d, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 96 | `0x115d270` | **CAST** | `(unique, 0x1000040d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x115d275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000411, 4), (ram, 0x14228...` | Store value to memory address |
| 98 | `0x115d275` | **PTRSUB** | `(unique, 0x10000271, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x115d275` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000271, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 100 | `0x115d275` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x115d275` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000027d, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 102 | `0x115d275` | **CAST** | `(unique, 0x10000411, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x115d27b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x115d280...` | Store value to memory address |
| 104 | `0x115d27b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160694, 8), (unique, 0x10000054, 4), (unique, 0x...` | Direct function call |
| 105 | `0x115d27b` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041d, 4)` | Load value from memory address |
| 106 | `0x115d27b` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000421, 4)` | Load value from memory address |
| 107 | `0x115d27b` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000425, 4)` | Load value from memory address |
| 108 | `0x115d27b` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000429, 4)` | Load value from memory address |
| 109 | `0x115d27b` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042d, 4)` | Load value from memory address |
| 110 | `0x115d27b` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000431, 4)` | Load value from memory address |
| 111 | `0x115d27b` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x10000435, 4)` | Load value from memory address |
| 112 | `0x115d27b` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000439, 4)` | Load value from memory address |
| 113 | `0x115d27b` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (unique, 0x1000043d, 4)` | Load value from memory address |
| 114 | `0x115d27b` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x115d27b` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x115d27b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x115d27b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x115d27b` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x115d27b` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000415, 4), (unique, 0x100000ed, 4)` | Integer addition |
| 120 | `0x115d27b` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x115d27b` | **PTRADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000345, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 122 | `0x115d27b` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x115d27b` | **PTRADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000351, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 124 | `0x115d27b` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x115d27b` | **PTRADD** | `(unique, 0x10000068, 4)` | `(unique, 0x1000035d, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 126 | `0x115d27b` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x115d27b` | **PTRADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000369, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 128 | `0x115d27b` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x115d27b` | **PTRADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000375, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 130 | `0x115d27b` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x115d27b` | **PTRADD** | `(unique, 0x10000080, 4)` | `(unique, 0x10000381, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 132 | `0x115d27b` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x115d27b` | **PTRADD** | `(unique, 0x10000088, 4)` | `(unique, 0x1000038d, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 134 | `0x115d27b` | **CAST** | `(unique, 0x10000415, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| 135 | `0x115d27b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| 136 | `0x115d27b` | **CAST** | `(unique, 0x1000041d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 137 | `0x115d27b` | **CAST** | `(unique, 0x10000421, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| 138 | `0x115d27b` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| 139 | `0x115d27b` | **CAST** | `(unique, 0x10000429, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| 140 | `0x115d27b` | **CAST** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| 141 | `0x115d27b` | **CAST** | `(unique, 0x10000431, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| 142 | `0x115d27b` | **CAST** | `(unique, 0x10000435, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| 143 | `0x115d27b` | **CAST** | `(unique, 0x10000439, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| 144 | `0x115d27b` | **CAST** | `(unique, 0x1000043d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x115d283` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x115d285` | **CBRANCH** | `` | `(ram, 0x115d292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x115d287` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000441, 4), (register, 0x...` | Store value to memory address |
| 148 | `0x115d287` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x115d287` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000399, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 150 | `0x115d287` | **CAST** | `(unique, 0x10000441, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x115d288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000445, 4), (stack, 0x4, 4)` | Store value to memory address |
| 152 | `0x115d288` | **PTRSUB** | `(unique, 0x100003a5, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x115d288` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003a5, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 154 | `0x115d288` | **CAST** | `(unique, 0x10000445, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x115d28b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000449, 4), (const, 0x115...` | Store value to memory address |
| 156 | `0x115d28b` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 157 | `0x115d28b` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x115d28b` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x115d28b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x115d28b` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x115d28b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003b1, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 162 | `0x115d28b` | **CAST** | `(unique, 0x10000449, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x115d292` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x115d292` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x115d292` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x115d292` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x115d292` | **MULTIEQUAL** | `(unique, 0x100001fd, 1)` | `(unique, 0x10000200, 1), (unique, 0x100001fe, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x115d295` | **CBRANCH** | `` | `(ram, 0x115d29e, 1), (unique, 0x100001fd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x115d297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044d, 4), (register, 0x...` | Store value to memory address |
| 170 | `0x115d297` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x115d297` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 172 | `0x115d297` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x115d297` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 174 | `0x115d297` | **CAST** | `(unique, 0x1000044d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x115d298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000451, 4), (const, 0x115...` | Store value to memory address |
| 176 | `0x115d298` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x100000a1, 4)` | Direct function call |
| 177 | `0x115d298` | **LOAD** | `(unique, 0x100000a1, 4)` | `(const, 0x1a1, 4), (unique, 0x10000455, 4)` | Load value from memory address |
| 178 | `0x115d298` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x115d298` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x115d298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x115d298` | **PTRSUB** | `(unique, 0x100003bd, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x115d298` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003bd, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 183 | `0x115d298` | **CAST** | `(unique, 0x10000451, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 184 | `0x115d298` | **CAST** | `(unique, 0x10000455, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x115d2a1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 186 | `0x115d2a1` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x115d2a1` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x115d2a1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 189 | `0x115d2a1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x115d2a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x115d2a9` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 192 | `0x115d2a9` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 193 | `0x115d2a9` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 194 | `0x115d2a9` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 195 | `0x115d2a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 196 | `0x115d2a9` | **COPY** | `(ram, 0x1422868, 4)` | `(unique, 0x100003ca, 4)` | Direct copy/assignment of a value |
| 197 | `0x115d2a9` | **COPY** | `(ram, 0x1422878, 4)` | `(unique, 0x100003ce, 4)` | Direct copy/assignment of a value |
| 198 | `0x115d2a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |