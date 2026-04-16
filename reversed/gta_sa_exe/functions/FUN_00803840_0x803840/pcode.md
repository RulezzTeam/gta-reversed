# P-code Listing: `FUN_00803840`

> **Function:** `FUN_00803840` | **Entry:** `0x803840` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80384d` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x80384d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80384d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x803851` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x803851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x803851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x803854` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x803854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x803854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x80385b` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x80385b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x80385b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x80385e` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x80385e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x80385e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x803862` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x803862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x803862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x803865` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 19 | `0x803868` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 20 | `0x803868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x803868` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 22 | `0x803868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x80386b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x808, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x803870` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x809, 4)` | Unsigned integer less-than (<) |
| 25 | `0x803870` | **CBRANCH** | `` | `(ram, 0x803910, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x803876` | **CBRANCH** | `` | `(ram, 0x8038bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x803878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x80387d` | **CBRANCH** | `` | `(ram, 0x8038bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x80387f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x408, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x803882` | **CBRANCH** | `` | `(ram, 0x8038cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x803884` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x803887` | **CBRANCH** | `` | `(ram, 0x803922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x80388f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 34 | `0x80388f` | **CBRANCH** | `` | `(ram, 0x8038bf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x803891` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x803891` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x803891` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x803891` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x803897` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000103, 4)` | Signed integer less-than (<) |
| 40 | `0x803897` | **CBRANCH** | `` | `(ram, 0x8038b2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x803897` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x803897` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x803899` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x80389b` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (unique, 0x10000107, 4)` | Integer addition |
| 45 | `0x80389b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x80389b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x80389b` | **CAST** | `(unique, 0x10000107, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 48 | `0x80389b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x80389e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x80389f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x80389f` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 52 | `0x80389f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 53 | `0x80389f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x8038a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x8038a2` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x8038ac` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000113, 4)` | Signed integer less-than (<) |
| 57 | `0x8038ac` | **CBRANCH** | `` | `(ram, 0x803899, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 58 | `0x8038ac` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x8038ac` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x8038b2` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 61 | `0x8038b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x8038b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x8038b5` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (unique, 0x17200, 4)` | Integer addition |
| 64 | `0x8038b5` | **CAST** | `(unique, 0x1000011b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 65 | `0x8038b5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x8038b7` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x8038b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x8038b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x8038ba` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (unique, 0x17200, 4)` | Integer addition |
| 70 | `0x8038ba` | **CAST** | `(unique, 0x10000127, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 71 | `0x8038ba` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x8038bc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 73 | `0x8038bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x8038bd` | **CBRANCH** | `` | `(ram, 0x803891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x8038c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x8038c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x8038c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x8038c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x8038c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x8038cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x8038cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x8038cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x8038cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x8038cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 85 | `0x8038ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 86 | `0x8038ce` | **CBRANCH** | `` | `(ram, 0x8038bf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x8038d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x8038d4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x8038d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x8038de` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x8038de` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 92 | `0x8038de` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x8038e1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x8038e1` | **CBRANCH** | `` | `(ram, 0x8038e3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x8038e1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 96 | `0x8038e1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 97 | `0x8038e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 98 | `0x8038e1` | **BRANCH** | `` | `(ram, 0x8038e1, 1)` | Unconditional jump to target address |
| 99 | `0x8038e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x8038e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x8038e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x8038e1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x8038e1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x8038e1` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 105 | `0x8038e1` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x8038e9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 107 | `0x8038e9` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 108 | `0x8038e9` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x8038ec` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x8038ec` | **CBRANCH** | `` | `(ram, 0x8038ee, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x8038ec` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 112 | `0x8038ec` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x8038ec` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x8038ec` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4)` | Load value from memory address |
| 115 | `0x8038ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (unique, 0x12...` | Store value to memory address |
| 116 | `0x8038ec` | **BRANCH** | `` | `(ram, 0x8038ec, 1)` | Unconditional jump to target address |
| 117 | `0x8038ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x8038ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x8038ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x8038ec` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 121 | `0x8038ec` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 122 | `0x8038ec` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 123 | `0x8038ec` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| 124 | `0x8038ec` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 125 | `0x8038ec` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| 126 | `0x8038ec` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 127 | `0x8038ec` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x8038f2` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x8038f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x8038f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x8038f5` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x8038f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x8038f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x8038f8` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000f3, 4), (unique, 0x17200, 4)` | Integer addition |
| 135 | `0x8038f8` | **CAST** | `(unique, 0x100000f3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 136 | `0x8038f8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x8038fa` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (unique, 0x17200, 4)` | Integer addition |
| 138 | `0x8038fa` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 139 | `0x8038fa` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x8038fc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x8038fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x803901` | **CBRANCH** | `` | `(ram, 0x8038d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x803906` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x80390f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 145 | `0x803910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x820, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x803915` | **CBRANCH** | `` | `(ram, 0x80388d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x80391b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2020, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x803920` | **CBRANCH** | `` | `(ram, 0x8038bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x803927` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x80392f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 151 | `0x80392f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x803934` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x80393d` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 154 | `0x80393d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x80393d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x803945` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x80394e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |