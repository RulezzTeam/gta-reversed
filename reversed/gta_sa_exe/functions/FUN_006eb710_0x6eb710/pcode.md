# P-code Listing: `FUN_006eb710`

> **Function:** `FUN_006eb710` | **Entry:** `0x6eb710` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0053c4b0` | `0x53c4b0` | — | [method.md](../FUN_0053c4b0_0x53c4b0/method.md) | No |
| `FUN_006e6d10` | `0x6e6d10` | — | [method.md](../FUN_006e6d10_0x6e6d10/method.md) | No |
| `thunk_FUN_00406b2a` | `0x6e9d70` | — | [method.md](../thunk_FUN_00406b2a_0x6e9d70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eab50` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(register, 0x8, 4), (unique, 0x1000005c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1 | `0x6eab52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x6eab52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6eab52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6eab52` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6eab52` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6eab52` | **INDIRECT** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6eab52` | **INDIRECT** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6eab52` | **INDIRECT** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6eab52` | **INDIRECT** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6eab52` | **INDIRECT** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6eab52` | **INDIRECT** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6eab57` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x6eab57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6eab57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6eab5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6eab5f` | **CBRANCH** | `` | `(ram, 0x6eab66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6eab61` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x6eab61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6eab64` | **BRANCH** | `` | `(ram, 0x6eab69, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x6eab66` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x6eab66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6eab69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x6eab69` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x6eab6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6eab6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6eab76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6eab76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6eab7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x6eab7e` | **INT_AND** | `(unique, 0x10000045, 4)` | `(ram, 0xc278f0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x6eab80` | **CBRANCH** | `` | `(ram, 0x6eab9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6eab80` | **COPY** | `(unique, 0x100000b7, 4)` | `(ram, 0xc278e4, 4)` | Direct copy/assignment of a value |
| 32 | `0x6eab80` | **COPY** | `(unique, 0x100000bf, 4)` | `(ram, 0xc278e8, 4)` | Direct copy/assignment of a value |
| 33 | `0x6eab80` | **COPY** | `(unique, 0x100000c7, 4)` | `(ram, 0xc278ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6eab82` | **INT_OR** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x6eab94` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 36 | `0x6eab94` | **COPY** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 37 | `0x6eab94` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6eab9a` | **MULTIEQUAL** | `(ram, 0xc278e4, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6eab9a` | **MULTIEQUAL** | `(ram, 0xc278e8, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6eab9a` | **MULTIEQUAL** | `(ram, 0xc278ec, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6eab9a` | **MULTIEQUAL** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (ram, 0xc278f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x6eab9c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x6eab9c` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 44 | `0x6eab9c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 45 | `0x6eab9c` | **COPY** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4)` | Direct copy/assignment of a value |
| 46 | `0x6eab9c` | **COPY** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4)` | Direct copy/assignment of a value |
| 47 | `0x6eab9c` | **COPY** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4)` | Direct copy/assignment of a value |
| 48 | `0x6eab9c` | **COPY** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4)` | Direct copy/assignment of a value |
| 49 | `0x6eab9c` | **COPY** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4)` | Direct copy/assignment of a value |
| 50 | `0x6eab9c` | **COPY** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4)` | Direct copy/assignment of a value |
| 51 | `0x6eab9c` | **COPY** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4)` | Direct copy/assignment of a value |
| 52 | `0x6eab9c` | **COPY** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6eb710` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53c4b0, 8)` | Direct function call |
| 54 | `0x6eb710` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6eb710` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6eb710` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6eb710` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6eb710` | **INDIRECT** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6eb710` | **INDIRECT** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6eb710` | **INDIRECT** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6eb710` | **INDIRECT** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6eb710` | **INDIRECT** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6eb710` | **INDIRECT** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x6eb715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6eb717` | **CBRANCH** | `` | `(ram, 0x6eb800, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6eb71d` | **CALL** | `` | `(ram, 0x6e6d10, 8)` | Direct function call |
| 67 | `0x6eb71d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6eb71d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6eb71d` | **INDIRECT** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6eb727` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000002d, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x6eb72a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1d, 1)` | Integer equality comparison (==) |
| 79 | `0x6eb72a` | **SUBPIECE** | `(unique, 0x1000002d, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 80 | `0x6eb72c` | **CBRANCH** | `` | `(ram, 0x6eb733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6eb72e` | **CALL** | `` | `(ram, 0x6e9d70, 8)` | Direct function call |
| 82 | `0x6eb72e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6eb72e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6eb72e` | **INDIRECT** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (ram, 0xc22890, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4), (ram, 0xc22894, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4), (ram, 0xc22898, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4), (ram, 0xc2289c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4), (ram, 0xc278e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4), (ram, 0xc278e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4), (ram, 0xc278ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6eb733` | **MULTIEQUAL** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4), (ram, 0xc278f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x6eb739` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6eb745` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(ram, 0xc22898, 4), (ram, 0xc22890, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x6eb74b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000094, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x6eb758` | **CBRANCH** | `` | `(ram, 0x6eb75c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6eb758` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x6eb75a` | **FLOAT_NEG** | `(unique, 0x10000090, 4)` | `(unique, 0x10000094, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 108 | `0x6eb75c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x1000008c, 4)` | Floating-point less-than-or-equal |
| 109 | `0x6eb75c` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000d3, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x6eb763` | **CBRANCH** | `` | `(ram, 0x6eb775, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6eb76d` | **COPY** | `(ram, 0xc22890, 4)` | `(ram, 0xc22898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6eb773` | **BRANCH** | `` | `(ram, 0x6eb794, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x6eb775` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000094, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 114 | `0x6eb786` | **CBRANCH** | `` | `(ram, 0x6eb78c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6eb788` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(ram, 0xc22890, 4), (unique, 0x10000050, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x6eb78a` | **BRANCH** | `` | `(ram, 0x6eb78e, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x6eb78c` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(ram, 0xc22890, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x6eb794` | **MULTIEQUAL** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4), (unique, 0x10000054, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x6eb79a` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(ram, 0xc2289c, 4), (ram, 0xc22894, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x6eb7a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 121 | `0x6eb7ad` | **CBRANCH** | `` | `(ram, 0x6eb7b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6eb7ad` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x10000070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6eb7af` | **FLOAT_NEG** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000070, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 124 | `0x6eb7b1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000068, 4)` | Floating-point less-than-or-equal |
| 125 | `0x6eb7b1` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x100000cf, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x6eb7b8` | **CBRANCH** | `` | `(ram, 0x6eb7cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6eb7ba` | **COPY** | `(register, 0x8, 4)` | `(ram, 0xc2289c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x6eb7ca` | **BRANCH** | `` | `(ram, 0x6eab50, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x6eb7cf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000070, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 130 | `0x6eb7e0` | **CBRANCH** | `` | `(ram, 0x6eb7f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6eb7e2` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(ram, 0xc22894, 4), (unique, 0x10000050, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x6eb7ec` | **BRANCH** | `` | `(ram, 0x6eab50, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x6eb7f1` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(ram, 0xc22894, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x6eb7fb` | **BRANCH** | `` | `(ram, 0x6eab50, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x6eb800` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x6eb800` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 137 | `0x6eb800` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 138 | `0x6eb800` | **COPY** | `(ram, 0xc22890, 4)` | `(ram, 0xc22890, 4)` | Direct copy/assignment of a value |
| 139 | `0x6eb800` | **COPY** | `(ram, 0xc22894, 4)` | `(ram, 0xc22894, 4)` | Direct copy/assignment of a value |
| 140 | `0x6eb800` | **COPY** | `(ram, 0xc22898, 4)` | `(ram, 0xc22898, 4)` | Direct copy/assignment of a value |
| 141 | `0x6eb800` | **COPY** | `(ram, 0xc2289c, 4)` | `(ram, 0xc2289c, 4)` | Direct copy/assignment of a value |
| 142 | `0x6eb800` | **COPY** | `(ram, 0xc278e4, 4)` | `(ram, 0xc278e4, 4)` | Direct copy/assignment of a value |
| 143 | `0x6eb800` | **COPY** | `(ram, 0xc278e8, 4)` | `(ram, 0xc278e8, 4)` | Direct copy/assignment of a value |
| 144 | `0x6eb800` | **COPY** | `(ram, 0xc278ec, 4)` | `(ram, 0xc278ec, 4)` | Direct copy/assignment of a value |
| 145 | `0x6eb800` | **COPY** | `(ram, 0xc278f0, 4)` | `(ram, 0xc278f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |