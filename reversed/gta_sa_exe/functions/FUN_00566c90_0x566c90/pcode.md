# P-code Listing: `FUN_00566c90`

> **Function:** `FUN_00566c90` | **Entry:** `0x566c90` | **Total ops:** 121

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
| float | float | — |
| byte | byte | — |
| char * | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566c93` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x461c3f9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x566ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x566ca1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x566ca4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x566ca6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x566ca8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x566cac` | **CBRANCH** | `` | `(ram, 0x566d96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x566cac` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x566cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x566cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x566cb9` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x566cc0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x566cc0` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 13 | `0x566cc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x566cc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x566cc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x566cc0` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x566cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x566cc0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x566cc4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x566cc5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 21 | `0x566ccb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x566ccd` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 23 | `0x566ccd` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 24 | `0x566ccd` | **COPY** | `(unique, 0x1000019b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x566cd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x566cd6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 27 | `0x566cd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x566cd8` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x566cd8` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 30 | `0x566cd8` | **COPY** | `(unique, 0x1000019f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x566cde` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 32 | `0x566cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x566cde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x566ce4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x566ce6` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x566ce6` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 37 | `0x566ce6` | **COPY** | `(unique, 0x100001a3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x566cec` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 39 | `0x566cec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x566cec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 41 | `0x566cec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x566cf3` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x566cf3` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 44 | `0x566cf3` | **COPY** | `(unique, 0x100001a7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x566cf9` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 46 | `0x566cf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x566cf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x566cfc` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x566cff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x566d01` | **CBRANCH** | `` | `(ram, 0x566d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x566d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x566d05` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x566d05` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 54 | `0x566d05` | **COPY** | `(unique, 0x100001ab, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x566d0b` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x566d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x566d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x566d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x566d10` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 60 | `0x566d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x566d13` | **CBRANCH** | `` | `(ram, 0x566d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x566d15` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x566d15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x566d18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x566d1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 66 | `0x566d1c` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x566d22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x566d22` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x566d22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x566d27` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x566d2b` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x566d2d` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x566d2f` | **FLOAT_SQRT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000058, 4)` | Floating-point square root |
| | | | | | |
| 74 | `0x566d39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x566d40` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x566d40` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 77 | `0x566d40` | **COPY** | `(unique, 0x100001af, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x566d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x566d44` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x566d44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x566d47` | **CBRANCH** | `` | `(ram, 0x566d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x566d49` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x566d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x566d4c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x566d50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x566d50` | **FLOAT_SUB** | `(unique, 0x100000cf, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x566d56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x566d56` | **FLOAT_SUB** | `(unique, 0x1000012f, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 89 | `0x566d56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x566d5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x566d5d` | **FLOAT_SUB** | `(unique, 0x10000113, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 92 | `0x566d5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x566d60` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x566d60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x566d60` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x566d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x566d65` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x566d65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x566d65` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000012f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 100 | `0x566d65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x566d68` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000011f, 4), (unique, 0x1000010b, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x566d6c` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 103 | `0x566d6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x566d6c` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000cf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 105 | `0x566d6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x566d6f` | **FLOAT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000ff, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x566d79` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000e7, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x566d7c` | **CBRANCH** | `` | `(ram, 0x566d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x566d7c` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 110 | `0x566d7c` | **COPY** | `(unique, 0x100001b3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x566d84` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| 112 | `0x566d84` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x566d88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x566d88` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000017f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x566d88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x566d8a` | **CBRANCH** | `` | `(ram, 0x566cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x566d8a` | **COPY** | `(unique, 0x10000177, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x566d96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x566d9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x566d9d` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |