# P-code Listing: `FUN_00654370`

> **Function:** `FUN_00654370` | **Entry:** `0x654370` | **Total ops:** 189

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
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0064f240` | `0x64f240` | — | [method.md](../FUN_0064f240_0x64f240/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int * | int | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654373` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0xd, 4)` | Integer addition |
| 1 | `0x654373` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x654373` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x654373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x654376` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 5 | `0x654376` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x654378` | **CBRANCH** | `` | `(ram, 0x65438f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x65437e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 8 | `0x654380` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000029c, 4), (const, 0xd, 4)` | Integer addition |
| 9 | `0x654380` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 10 | `0x654380` | **CAST** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x654380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x654383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x654388` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 14 | `0x654388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x654388` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x654388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x65438c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x654398` | **COPY** | `(register, 0x14, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x65439d` | **COPY** | `(unique, 0x100001d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x65439d` | **COPY** | `(unique, 0x100001d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x65439f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 22 | `0x6543a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6543a6` | **CBRANCH** | `` | `(ram, 0x6543dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6543a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6543a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6543ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6543ad` | **CBRANCH** | `` | `(ram, 0x6543dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6543af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6543af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6543b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6543b5` | **CBRANCH** | `` | `(ram, 0x6543dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6543b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6543b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6543be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64f240, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 35 | `0x6543c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6543c8` | **CBRANCH** | `` | `(ram, 0x6543dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6543ca` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6543ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6543ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6543cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x6543cf` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x6543cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6543cf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x6543cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6543d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x389, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6543d7` | **CBRANCH** | `` | `(ram, 0x6543dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6543d9` | **COPY** | `(unique, 0x100001d5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6543db` | **BRANCH** | `` | `(ram, 0x6543f8, 1)` | Unconditional jump to target address |
| 49 | `0x6543db` | **COPY** | `(unique, 0x1000023d, 1)` | `(unique, 0x100001d5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6543dd` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6543dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6543dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6543e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x6543e2` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x6543e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6543e2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x6543e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6543e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6543ea` | **CBRANCH** | `` | `(ram, 0x6543fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6543ef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| | | | | | |
| 61 | `0x6543f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x6543f6` | **CBRANCH** | `` | `(ram, 0x6543fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6543f6` | **COPY** | `(unique, 0x1000023e, 1)` | `(unique, 0x100001d4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6543f8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 65 | `0x6543f8` | **MULTIEQUAL** | `(unique, 0x1000023f, 1)` | `(unique, 0x1000023d, 1), (unique, 0x1000023e, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6543f8` | **COPY** | `(unique, 0x100001d3, 1)` | `(unique, 0x1000023f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x6543fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x6543fd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6543fd` | **MULTIEQUAL** | `(unique, 0x100001d0, 1)` | `(unique, 0x100001d3, 1), (unique, 0x100001d2, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6543fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x654400` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x654402` | **CBRANCH** | `` | `(ram, 0x65449a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x654408` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x654408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x654408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x65440d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x65440f` | **CBRANCH** | `` | `(ram, 0x654416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x654411` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x654414` | **BRANCH** | `` | `(ram, 0x654419, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x654416` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x654416` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x654419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x654419` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x654419` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x65441c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x65441c` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000260, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 87 | `0x65441c` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x65441e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x65441e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x654421` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x654421` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000264, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 92 | `0x654421` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x654421` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x654424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x654424` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x654427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x654427` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000268, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 98 | `0x654427` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x654427` | **CAST** | `(unique, 0x10000268, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x65442c` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x654430` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000ed, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x654432` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000bd, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x654436` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x654438` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000b5, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x654446` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a1, 4), (const, 0x3d800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 106 | `0x65444b` | **CBRANCH** | `` | `(ram, 0x65449a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x65444d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x65444d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x654450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x654450` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| 111 | `0x654450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x654450` | **CAST** | `(unique, 0x1000026c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x654453` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x654453` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x654456` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x654456` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0x10000270, 4)` | Floating-point multiplication |
| 117 | `0x654456` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x654456` | **CAST** | `(unique, 0x10000270, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x654459` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000010d, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x65445b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x65445b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x65445e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x65445e` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000274, 4)` | Floating-point multiplication |
| 124 | `0x65445e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x65445e` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x654461` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000115, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x654463` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f666666, 4), (unique, 0x10000121, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 128 | `0x65446e` | **CBRANCH** | `` | `(ram, 0x65449a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x654470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x654470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x654473` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x654473` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000278, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 133 | `0x654473` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x654473` | **CAST** | `(unique, 0x10000278, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x654476` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x654476` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x654479` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x654479` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x1000027c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x654479` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x654479` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x65447c` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000014d, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x65447e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x654480` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x654480` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000280, 4)` | Floating-point multiplication |
| 145 | `0x654480` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x654480` | **CAST** | `(unique, 0x10000280, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x654483` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000155, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x654485` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f666666, 4), (unique, 0x10000161, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 149 | `0x654490` | **CBRANCH** | `` | `(ram, 0x65449a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x654492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x654498` | **CBRANCH** | `` | `(ram, 0x6544df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x65449a` | **LOAD** | `(unique, 0x10000284, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x65449a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x65449a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x65449d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x6544a4` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x6544a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x6544a4` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 159 | `0x6544a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6544a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x6544a9` | **CBRANCH** | `` | `(ram, 0x6544df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6544ad` | **CBRANCH** | `` | `(ram, 0x6544d6, 1), (unique, 0x100001d0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x6544af` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 164 | `0x6544af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x6544af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6544b5` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 167 | `0x6544b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6544b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6544b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x6544ba` | **CBRANCH** | `` | `(ram, 0x6544d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x6544bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x6544c0` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 173 | `0x6544c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6544c0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 175 | `0x6544c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x6544c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x6544c8` | **CBRANCH** | `` | `(ram, 0x6544d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x6544ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x6544d3` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x6544d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6544d3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 182 | `0x6544d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x6544d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x6544dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 185 | `0x6544df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6544df` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 187 | `0x6544df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x6544e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |