# P-code Listing: `FUN_005ca2a0`

> **Function:** `FUN_005ca2a0` | **Entry:** `0x5ca2a0` | **Total ops:** 220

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
| `FUN_005cf890` | `0x5cf890` | — | [method.md](../FUN_005cf890_0x5cf890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5ca2a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5ca2aa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xffdc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 3 | `0x5ca2aa` | **CBRANCH** | `` | `(ram, 0x5ca2b1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5ca2ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5ca2ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5ca2af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffdc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 7 | `0x5ca2af` | **CBRANCH** | `` | `(ram, 0x5ca2c7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5ca2b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5ca2b3` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x5ca2b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x29, 4)` | Store value to memory address |
| 11 | `0x5ca2b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ca2ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5ca2bc` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x5ca2bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffdc, 4)` | Store value to memory address |
| 15 | `0x5ca2bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5ca2bf` | **LOAD** | `(unique, 0x100001c7, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x5ca2bf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5ca2c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x5ca2c2` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 20 | `0x5ca2c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5ca2c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5ca2c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5ca2ce` | **CBRANCH** | `` | `(ram, 0x5ca2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5ca2d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x5ca2d2` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x5ca2d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf, 4)` | Store value to memory address |
| 27 | `0x5ca2d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5ca2d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x5ca2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5ca2db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5ca2e1` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x5ca2e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x5ca2e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5ca2e4` | **LOAD** | `(unique, 0x100001d3, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x5ca2e4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5ca2e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x5ca2e7` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 38 | `0x5ca2ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5ca2ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5ca2f6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 41 | `0x5ca2f6` | **CBRANCH** | `` | `(ram, 0x5ca316, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5ca2f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x5ca2fa` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x5ca2fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1a, 4)` | Store value to memory address |
| 45 | `0x5ca2fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5ca301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x5ca303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5ca303` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5ca306` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x5ca306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x5ca306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5ca309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x5ca30b` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x5ca30b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 55 | `0x5ca30b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5ca30e` | **LOAD** | `(unique, 0x100001e3, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x5ca30e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5ca311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 59 | `0x5ca311` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 60 | `0x5ca316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5ca316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5ca31f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5ca323` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 64 | `0x5ca323` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5ca329` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 66 | `0x5ca329` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5ca32f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x5ca32f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5ca336` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 70 | `0x5ca336` | **CBRANCH** | `` | `(ram, 0x5ca39c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5ca338` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x5ca338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5ca33b` | **BRANCH** | `` | `(ram, 0x5ca340, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x5ca340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5ca340` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5ca340` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5ca340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5ca345` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 79 | `0x5ca345` | **CBRANCH** | `` | `(ram, 0x5ca357, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5ca34a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 81 | `0x5ca34a` | **CBRANCH** | `` | `(ram, 0x5ca357, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5ca34c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x5ca350` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 84 | `0x5ca350` | **CBRANCH** | `` | `(ram, 0x5ca357, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5ca355` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 86 | `0x5ca355` | **CBRANCH** | `` | `(ram, 0x5ca368, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5ca357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x5ca359` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x5ca359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x12, 4)` | Store value to memory address |
| 90 | `0x5ca359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5ca360` | **LOAD** | `(unique, 0x100001ef, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x5ca360` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5ca363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 94 | `0x5ca363` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 95 | `0x5ca368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x5ca368` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5ca36e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5ca36e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x5ca373` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 100 | `0x5ca373` | **CBRANCH** | `` | `(ram, 0x5ca377, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5ca373` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5ca375` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5ca377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 104 | `0x5ca377` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5ca377` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5ca37d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x5ca37d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5ca383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x5ca387` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 110 | `0x5ca387` | **CBRANCH** | `` | `(ram, 0x5ca38b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5ca387` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5ca389` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5ca38b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 114 | `0x5ca38b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5ca38b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5ca391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5ca391` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x5ca394` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 119 | `0x5ca395` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5ca39a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 121 | `0x5ca39a` | **CBRANCH** | `` | `(ram, 0x5ca340, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5ca39c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5ca39c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5ca39f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x5ca39f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5ca3a5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5ca3a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 128 | `0x5ca3a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x5ca3b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 130 | `0x5ca3b3` | **CBRANCH** | `` | `(ram, 0x5ca445, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5ca3b9` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 132 | `0x5ca3b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5ca3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5ca3c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5ca3c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5ca3c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5ca3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 138 | `0x5ca3c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x5ca3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x5ca3ca` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 141 | `0x5ca3ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5ca3ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x5ca3ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x5ca3d4` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 145 | `0x5ca3d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 146 | `0x5ca3de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5ca3de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x5ca3e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 149 | `0x5ca3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x5ca3e3` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 151 | `0x5ca3e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x5ca3e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x5ca3e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x5ca3ed` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 155 | `0x5ca3f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 156 | `0x5ca3f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x5ca3f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x5ca3fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 159 | `0x5ca3fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x5ca3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5ca3fd` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 162 | `0x5ca3fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5ca401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x5ca401` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5ca409` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (register, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 166 | `0x5ca40e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 167 | `0x5ca40e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5ca411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x5ca411` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x5ca414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5ca414` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 172 | `0x5ca414` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5ca418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x5ca418` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x5ca420` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 176 | `0x5ca428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 177 | `0x5ca428` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x5ca42b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f7, 4), (const, 0x1, 1)` | Store value to memory address |
| 179 | `0x5ca42b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x5ca42b` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5ca42f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x5ca42f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5ca436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5ca436` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x5ca439` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x5ca43a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5ca43f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 188 | `0x5ca43f` | **CBRANCH** | `` | `(ram, 0x5ca3c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x5ca445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x5ca445` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x5ca44b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x5ca44b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x5ca44e` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 194 | `0x5ca453` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (unique, 0x17200, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 195 | `0x5ca458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x5ca458` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x5ca45e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 198 | `0x5ca45e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5ca464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x5ca464` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x5ca46e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 202 | `0x5ca46e` | **CBRANCH** | `` | `(ram, 0x5ca485, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x5ca470` | **LOAD** | `(unique, 0x100001ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x5ca470` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x5ca470` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 206 | `0x5ca476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x5ca478` | **CBRANCH** | `` | `(ram, 0x5ca485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x5ca47a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x5ca47a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x5ca480` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 211 | `0x5ca480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x5ca480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5ca484` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 214 | `0x5ca485` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x5ca485` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x5ca48b` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 217 | `0x5ca48b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 218 | `0x5ca48b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5ca48f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |