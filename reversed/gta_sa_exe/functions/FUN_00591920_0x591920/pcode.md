# P-code Listing: `FUN_00591920`

> **Function:** `FUN_00591920` | **Entry:** `0x591920` | **Total ops:** 117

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
| 0 | `0x591927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x591934` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x59193c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x591944` | **CBRANCH** | `` | `(ram, 0x59194a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x591946` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x591948` | **CBRANCH** | `` | `(ram, 0x591952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59194a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x591952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 8 | `0x591952` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x591955` | **CBRANCH** | `` | `(ram, 0x5919d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x591957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x59195a` | **CBRANCH** | `` | `(ram, 0x5919d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x591960` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x591960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x591964` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x591968` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 16 | `0x591968` | **CBRANCH** | `` | `(ram, 0x5919c0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x59196e` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x59196e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x59196e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x591971` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 21 | `0x591971` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x591971` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x591971` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x591977` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x59197a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 26 | `0x59197c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x68, 4)` | Integer addition |
| 27 | `0x59197c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 28 | `0x59197c` | **COPY** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 29 | `0x59197c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x591980` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000057, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x591980` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x591980` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x591982` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000006b, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x591982` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 35 | `0x591982` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x591988` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 37 | `0x591988` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x591988` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x591988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59198e` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000073, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x59198e` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 42 | `0x59198e` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x591994` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x591996` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x59199c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x59199e` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5919a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x5919a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5919a9` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5919b3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x5919b4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5919b7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x5919ba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 54 | `0x5919ba` | **CBRANCH** | `` | `(ram, 0x591980, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5919c8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x5919cd` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5919cf` | **BRANCH** | `` | `(ram, 0x591960, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5919d9` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 59 | `0x5919de` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x5919e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 61 | `0x5919e5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 62 | `0x5919f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5919f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5919f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x5919f4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5919f8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 67 | `0x5919f8` | **CBRANCH** | `` | `(ram, 0x591a33, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5919fa` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x5919fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5919fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5919fd` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 72 | `0x5919fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5919fd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x5919fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x591a01` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x591a05` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000005b, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x591a05` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x591a07` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000007f, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 79 | `0x591a07` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 80 | `0x591a07` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x591a09` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 82 | `0x591a09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x591a09` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x591a09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x591a0f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000087, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x591a0f` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 87 | `0x591a0f` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x591a11` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 89 | `0x591a13` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x591a15` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x591a17` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x591a19` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| 93 | `0x591a19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 94 | `0x591a19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x591a1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x591a1f` | **CBRANCH** | `` | `(ram, 0x591a46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x591a25` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x591a26` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x591a29` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 100 | `0x591a29` | **CBRANCH** | `` | `(ram, 0x591a05, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x591a3b` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x591a3c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 103 | `0x591a42` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 104 | `0x591a44` | **BRANCH** | `` | `(ram, 0x5919f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x591a46` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 106 | `0x591a46` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 107 | `0x591a46` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 108 | `0x591a46` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 109 | `0x591a46` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 110 | `0x591a46` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x591a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x591a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x591a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x591a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x591a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x591a51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |