# P-code Listing: `FUN_004c4576`

> **Function:** `FUN_004c4576` | **Entry:** `0x4c4576` | **Total ops:** 321

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| char * | char | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4576` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 1 | `0x4c4576` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c4576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c457a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x100000cc, 2)` | Signed integer less-than (<) |
| 4 | `0x4c457a` | **CAST** | `(unique, 0x100000cc, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c4580` | **CBRANCH** | `` | `(ram, 0x4c47d4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c459b` | **COPY** | `(stack, 0x58, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c45a4` | **COPY** | `(stack, 0x90, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4c45ab` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c45af` | **COPY** | `(stack, 0x20, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4c45b7` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xff, 2)` | Bitwise AND |
| | | | | | |
| 11 | `0x4c45c1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4c45c5` | **PTRSUB** | `(stack, 0x4c, 4)` | `(const, 0x0, 4), (const, 0x85bb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x4c45c9` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4c45cd` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x85bb78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4c45d5` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x85bb70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c45dd` | **COPY** | `(stack, 0x60, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4c45e1` | **PTRSUB** | `(stack, 0x64, 4)` | `(const, 0x0, 4), (const, 0x85bb68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4c45e9` | **COPY** | `(stack, 0x68, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4c45f1` | **COPY** | `(stack, 0x6c, 4)` | `(const, 0x85bb60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4c45f9` | **COPY** | `(stack, 0x70, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4c4604` | **COPY** | `(stack, 0x74, 4)` | `(const, 0x85bb58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4c460f` | **COPY** | `(stack, 0x78, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4c461a` | **PTRSUB** | `(stack, 0x7c, 4)` | `(const, 0x0, 4), (const, 0x85bb50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x4c4625` | **COPY** | `(stack, 0x80, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4c4630` | **PTRSUB** | `(stack, 0x84, 4)` | `(const, 0x0, 4), (const, 0x85bb48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x4c463b` | **COPY** | `(stack, 0x88, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4c4646` | **PTRSUB** | `(stack, 0x8c, 4)` | `(const, 0x0, 4), (const, 0x85bb40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x4c4651` | **PTRSUB** | `(stack, 0x94, 4)` | `(const, 0x0, 4), (const, 0x85bb3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x4c465c` | **COPY** | `(stack, 0x98, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4c4667` | **PTRSUB** | `(stack, 0x9c, 4)` | `(const, 0x0, 4), (const, 0x85bb34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x4c4672` | **COPY** | `(stack, 0xa0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4c467d` | **COPY** | `(stack, 0xa4, 4)` | `(const, 0x85bb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4c4688` | **COPY** | `(stack, 0xa8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4c4693` | **COPY** | `(stack, 0xac, 4)` | `(const, 0x85bb20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4c469e` | **COPY** | `(stack, 0xb0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4c46a9` | **COPY** | `(stack, 0xb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4c46b0` | **COPY** | `(stack, 0xb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4c46b7` | **PTRSUB** | `(stack, 0x4, 4)` | `(const, 0x0, 4), (const, 0x85bb80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x4c46bb` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x85bb18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4c46c3` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4c46c7` | **PTRSUB** | `(stack, 0x14, 4)` | `(const, 0x0, 4), (const, 0x85bb10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x4c46cf` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4c46d7` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x85bb08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4c46df` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x85bb00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4c46e7` | **COPY** | `(stack, 0x28, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4c46ef` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x85baf8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4c46f7` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4c46ff` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x85baf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4c4707` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4c470f` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x85bae8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4c4717` | **COPY** | `(stack, 0x40, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4c471f` | **COPY** | `(stack, 0x44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4c4723` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4c4727` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 55 | `0x4c4727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 56 | `0x4c4727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4c472d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x85bb88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4c4730` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4c4730` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4c4730` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x4c4732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4c4732` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4c4735` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x4c4735` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x4c4737` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x4c4738` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x4c473a` | **CBRANCH** | `` | `(ram, 0x4c4735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4c473c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4)` | Integer subtraction |
| 115 | `0x4c473c` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 116 | `0x4c473c` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4c4748` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x4, 4), (stack, 0xc0, 4),...` | Direct function call |
| 118 | `0x4c4748` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4c4748` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c4748` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4c4748` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c4748` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c4748` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c4748` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4c4748` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4c4748` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4c4748` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4c4748` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c4748` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c4748` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4c4748` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4c4748` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4c4748` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c4748` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4c4748` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4c4748` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4c4748` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4c4748` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4c4748` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c4748` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c4748` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4c4748` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4c4748` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4c4748` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4c4748` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4c4748` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4c4748` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4c4748` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4c4748` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c4748` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4c4748` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4c4748` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c4748` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4c4748` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4c4748` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4c4748` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4c4748` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4c4748` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4c4748` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4c4748` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4c4748` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4c4748` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4c4748` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4c4748` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x4c4750` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x4c4752` | **CBRANCH** | `` | `(ram, 0x4c47a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4c4754` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 168 | `0x4c4754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 169 | `0x4c4754` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x4c4754` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (unique, 0x7200, 4)` | Integer addition |
| 171 | `0x4c4754` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| 172 | `0x4c4754` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4c4758` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x4c4759` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x4c475b` | **CBRANCH** | `` | `(ram, 0x4c4730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x4c475d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4c4763` | **COPY** | `(register, 0x4, 4)` | `(const, 0x85bb80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4c4765` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4c4765` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4c4765` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x4c4767` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x4c476a` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4c4770` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 230 | `0x4c4770` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x4c4772` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x4c4773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x4c4775` | **CBRANCH** | `` | `(ram, 0x4c4770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x4c477e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | Integer subtraction |
| 235 | `0x4c477e` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 236 | `0x4c477e` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4c4783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x4, 4), (stack, 0xc0, 4),...` | Direct function call |
| 238 | `0x4c4783` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4c4783` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4c4783` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4c4783` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4c4783` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4c4783` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4c4783` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4c4783` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4c4783` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4c4783` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4c4783` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4c4783` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4c4783` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4c4783` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4c4783` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4c4783` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4c4783` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4c4783` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4c4783` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4c4783` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4c4783` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4c4783` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4c4783` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4c4783` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4c4783` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4c4783` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4c4783` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4c4783` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4c4783` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4c4783` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4c4783` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4c4783` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4c4783` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4c4783` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4c4783` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4c4783` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4c4783` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4c4783` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4c4783` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4c4783` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4c4783` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4c4783` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4c4783` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4c4783` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4c4783` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4c4783` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4c4783` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x4c478b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x4c478d` | **CBRANCH** | `` | `(ram, 0x4c47b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4c478f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 288 | `0x4c478f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 289 | `0x4c478f` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x4c478f` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x7200, 4)` | Integer addition |
| 291 | `0x4c478f` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 292 | `0x4c478f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4c4793` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 294 | `0x4c4794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x4c4796` | **CBRANCH** | `` | `(ram, 0x4c4765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x4c47a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 297 | `0x4c47a7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 298 | `0x4c47a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 299 | `0x4c47a7` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x4c47a7` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (unique, 0x7200, 4)` | Integer addition |
| 301 | `0x4c47a7` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| 302 | `0x4c47a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x4c47ac` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xffe0, 2)` | Bitwise OR |
| | | | | | |
| 304 | `0x4c47b2` | **INT_LEFT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0xa, 2)` | Left bit shift |
| | | | | | |
| 305 | `0x4c47b5` | **BRANCH** | `` | `(ram, 0x4c47c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x4c47b9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 307 | `0x4c47b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 308 | `0x4c47b9` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x4c47b9` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0x7200, 4)` | Integer addition |
| 310 | `0x4c47b9` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| 311 | `0x4c47b9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x4c47be` | **INT_LEFT** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 313 | `0x4c47c2` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x8100, 2)` | Bitwise OR |
| | | | | | |
| 314 | `0x4c47c8` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x4c47cc` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 316 | `0x4c47cc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x4c47cc` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x4, 2)` | Bitwise OR |
| 318 | `0x4c47cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 319 | `0x4c47cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4c47da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |