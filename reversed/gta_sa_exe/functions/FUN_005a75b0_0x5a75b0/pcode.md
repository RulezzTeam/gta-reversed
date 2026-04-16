# P-code Listing: `FUN_005a75b0`

> **Function:** `FUN_005a75b0` | **Entry:** `0x5a75b0` | **Total ops:** 209

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7350` | `0x5a7350` | — | [method.md](../FUN_005a7350_0x5a7350/method.md) | No |
| `FUN_005a6db0` | `0x5a6db0` | — | [method.md](../FUN_005a6db0_0x5a6db0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005a7490` | `0x5a7490` | — | [method.md](../FUN_005a7490_0x5a7490/method.md) | No |
| `FUN_005a74f0` | `0x5a74f0` | — | [method.md](../FUN_005a74f0_0x5a74f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| short | short | — |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a75b0` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x5a75b5` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x5a75bc` | **INT_AND** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x5a75cd` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 4 | `0x5a75cd` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 5 | `0x5a75cd` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xbc12e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x5a75d1` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 7 | `0x5a75d1` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 8 | `0x5a75d3` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000009e, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x5a75d3` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5a75d6` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x5a75d9` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0x100000a2, 4), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 12 | `0x5a75d9` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5a75dc` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x5a75df` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 15 | `0x5a75e3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 16 | `0x5a75e3` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 17 | `0x5a75e5` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x100000a6, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x5a75e5` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5a75e8` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x5a75eb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5a75ed` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbc12e0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5a75f4` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 23 | `0x5a75f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5a75f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5a75f7` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x5a75f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5a75f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5a75fa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5a75fc` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5a75fe` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 31 | `0x5a75fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5a75fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5a7601` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 34 | `0x5a7601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 35 | `0x5a7601` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a7601` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(register, 0x4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a7601` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a7601` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a7601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5a7604` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x5a7604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5a7604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5a7607` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5a7609` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5a760a` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x5a760a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 47 | `0x5a760a` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5a760a` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5a760a` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5a760a` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a760a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5a760d` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 53 | `0x5a760d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 54 | `0x5a760d` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a760d` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a760d` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5a760d` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5a760d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5a7610` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x5a7610` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 61 | `0x5a7610` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5a7610` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5a7610` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5a7610` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5a7610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5a7613` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc12e0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5a761f` | **CBRANCH** | `` | `(ram, 0x5a76e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5a7625` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x5a7625` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5a7625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 71 | `0x5a7625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5a7628` | **CBRANCH** | `` | `(ram, 0x5a76e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5a762e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 74 | `0x5a762e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 75 | `0x5a762e` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 76 | `0x5a762e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 77 | `0x5a762e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5a7633` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 79 | `0x5a7636` | **CBRANCH** | `` | `(ram, 0x5a7686, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5a763d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7350, 8)` | Direct function call |
| 81 | `0x5a763d` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a763d` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a763d` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a763d` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x5a7642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x5a7644` | **CBRANCH** | `` | `(ram, 0x5a764f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5a7648` | **CALL** | `(unique, 0x100000e2, 4)` | `(ram, 0x5a6db0, 8)` | Direct function call |
| 88 | `0x5a7648` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5a7648` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5a7648` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5a7648` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a7648` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5a764d` | **BRANCH** | `` | `(ram, 0x5a7651, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5a764f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5a7651` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x5a7651` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5a7651` | **MULTIEQUAL** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (ram, 0xbc12dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5a7651` | **MULTIEQUAL** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (ram, 0xbc12e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5a7651` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5a7651` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5a7655` | **CBRANCH** | `` | `(ram, 0x5a7666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5a765a` | **COPY** | `(ram, 0xbc12dc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5a7660` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5a7663` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 105 | `0x5a7663` | **COPY** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1)` | Direct copy/assignment of a value |
| 106 | `0x5a7663` | **COPY** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4)` | Direct copy/assignment of a value |
| 107 | `0x5a7663` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 108 | `0x5a7663` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5a7666` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (ram, 0xbc12e4, 4)` | Integer subtraction |
| 110 | `0x5a7666` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5a7673` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x0, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x5a7673` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 113 | `0x5a7675` | **INT_ADD** | `(unique, 0x10000042, 2)` | `(unique, 0x10000085, 2), (unique, 0x10000087, 2)` | Integer addition |
| 114 | `0x5a7675` | **INT_SDIV** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 115 | `0x5a767d` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x10000042, 2), (unique, 0x10000079, 2)` | Integer subtraction |
| | | | | | |
| 116 | `0x5a767f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 117 | `0x5a767f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 118 | `0x5a767f` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 119 | `0x5a767f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 120 | `0x5a767f` | **SUBPIECE** | `(unique, 0x10000079, 2)` | `(unique, 0x10000092, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x5a767f` | **SUBPIECE** | `(unique, 0x10000085, 2)` | `(unique, 0x1000007d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 122 | `0x5a767f` | **SUBPIECE** | `(unique, 0x10000087, 2)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x5a767f` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5a767f` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5a767f` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5a767f` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5a767f` | **INT_SRIGHT** | `(unique, 0x10000092, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 128 | `0x5a767f` | **INT_SRIGHT** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 129 | `0x5a767f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5a7684` | **BRANCH** | `` | `(ram, 0x5a76a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x5a768c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x5a768f` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(ram, 0xbc12e8, 4), (register, 0x0, 4)` | Integer addition |
| 133 | `0x5a768f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 134 | `0x5a768f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 135 | `0x5a768f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5a7693` | **CBRANCH** | `` | `(ram, 0x5a7699, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5a7695` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x5a7697` | **BRANCH** | `` | `(ram, 0x5a76a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x5a76a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 140 | `0x5a76a1` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(ram, 0xbc12e4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 141 | `0x5a76a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5a76a4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5a76a4` | **MULTIEQUAL** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (ram, 0xbc12dc, 1), (ram, 0xbc12dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5a76a4` | **MULTIEQUAL** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (ram, 0xbc12e0, 4), (ram, 0xbc12e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5a76a4` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5a76a4` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x5a76ac` | **LOAD** | `(unique, 0x100000ee, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 148 | `0x5a76ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5a76b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 150 | `0x5a76b8` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 151 | `0x5a76b8` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5a76b8` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5a76b8` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5a76b8` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x5a76c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc12dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x5a76c2` | **CBRANCH** | `` | `(ram, 0x5a76fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5a76c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5a76c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5a76c8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000f2, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 160 | `0x5a76c8` | **CBRANCH** | `` | `(ram, 0x5a76fc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5a76c8` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5a76cd` | **CALL** | `` | `(ram, 0x5a7490, 8), (const, 0x1, 4)` | Direct function call |
| 163 | `0x5a76cd` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5a76cd` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5a76cd` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5a76cd` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x5a76d2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 168 | `0x5a76d2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 169 | `0x5a76d2` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 170 | `0x5a76d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 171 | `0x5a76d2` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5a76d2` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5a76d2` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5a76d2` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5a76d2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5a76dc` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x5a76df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 178 | `0x5a76df` | **COPY** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1)` | Direct copy/assignment of a value |
| 179 | `0x5a76df` | **COPY** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4)` | Direct copy/assignment of a value |
| 180 | `0x5a76df` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 181 | `0x5a76df` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x5a76e2` | **COPY** | `(ram, 0xbc12e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5a76ee` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 184 | `0x5a76ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 185 | `0x5a76ee` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5a76ee` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5a76ee` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5a76ee` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5a76ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5a76f1` | **CALL** | `` | `(ram, 0x5a74f0, 8)` | Direct function call |
| 191 | `0x5a76f1` | **INDIRECT** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5a76f1` | **INDIRECT** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5a76f1` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5a76f1` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5a76f6` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 196 | `0x5a76f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x5a76f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 198 | `0x5a76f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5a76fc` | **MULTIEQUAL** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1), (ram, 0xbc12dc, 1), (ram, 0xbc12dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5a76fc` | **MULTIEQUAL** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4), (ram, 0xbc12e0, 4), (ram, 0xbc12e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5a76fc` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5a76fc` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5a76fc` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x5a7700` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 205 | `0x5a7700` | **COPY** | `(ram, 0xbc12dc, 1)` | `(ram, 0xbc12dc, 1)` | Direct copy/assignment of a value |
| 206 | `0x5a7700` | **COPY** | `(ram, 0xbc12e0, 4)` | `(ram, 0xbc12e0, 4)` | Direct copy/assignment of a value |
| 207 | `0x5a7700` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 208 | `0x5a7700` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SDIV** | Signed integer division |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |