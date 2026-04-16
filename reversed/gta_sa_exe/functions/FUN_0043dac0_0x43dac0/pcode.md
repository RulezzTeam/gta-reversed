# P-code Listing: `FUN_0043dac0`

> **Function:** `FUN_0043dac0` | **Entry:** `0x43dac0` | **Total ops:** 188

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00609f10` | `0x609f10` | — | [method.md](../FUN_00609f10_0x609f10/method.md) | No |
| `FUN_0043d7a0` | `0x43d7a0` | — | [method.md](../FUN_0043d7a0_0x43d7a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43dacb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x43dad1` | **CBRANCH** | `` | `(ram, 0x43dadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x43dad3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x43dad5` | **CBRANCH** | `` | `(ram, 0x43dc0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x43daed` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x96a6e0, 4), (ram, 0xb7cb84, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x43daef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x96a6e8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x43daf3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x43daf3` | **CBRANCH** | `` | `(ram, 0x43dafd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x43daf5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0x96a6e8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x43daf7` | **CBRANCH** | `` | `(ram, 0x43dbcc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x43dafd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x43db01` | **CBRANCH** | `` | `(ram, 0x43db10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x43db08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x43db0a` | **CBRANCH** | `` | `(ram, 0x43dbd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x43db17` | **INT_SDIV** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Signed integer division |
| | | | | | |
| 15 | `0x43db29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (ram, 0x96a6e4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x43db2b` | **CBRANCH** | `` | `(ram, 0x43db58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x43db2b` | **COPY** | `(unique, 0x10000094, 4)` | `(ram, 0x96a6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x43db30` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x96a6e4, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 19 | `0x43db30` | **CBRANCH** | `` | `(ram, 0x43db52, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43db30` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x10000074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x43db40` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x21, 4), (const, 0x0, 4), (c...` | Direct function call |
| 22 | `0x43db40` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43db40` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43db40` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43db40` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43db40` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43db40` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43db40` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43db40` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43db40` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43db40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43db40` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4), (ram, 0x8d2534, 4...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1), (ram, 0x969a48, 1...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x43db59` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000094, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x43db59` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x43db59` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x43db59` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x43db59` | **COPY** | `(ram, 0x96a6e4, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x43db60` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (ram, 0x96a6ec, 4)` | Signed integer less-than (<) |
| 46 | `0x43db60` | **CBRANCH** | `` | `(ram, 0x43dc0c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x43db66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x43db6a` | **CBRANCH** | `` | `(ram, 0x43db78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x43db6c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x43db72` | **COPY** | `(unique, 0x100000a4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x43db78` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x43db78` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x43db7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969a48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x43db7f` | **COPY** | `(ram, 0x96a704, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x43db88` | **COPY** | `(ram, 0x8d2534, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x43db92` | **CBRANCH** | `` | `(ram, 0x43dbac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x43db9e` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xa8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 58 | `0x43db9e` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43db9e` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43db9e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43db9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x43db9e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x43dbac` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (ram, 0x96a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x43dbac` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x43dbb6` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 81 | `0x43dbb6` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43dbb6` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(unique, 0x1000008c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43dbb6` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43dbb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43dbb6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43dbb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43dbb6` | **COPY** | `(unique, 0x1000008c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x43dbc0` | **CALL** | `` | `(ram, 0x609f10, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 95 | `0x43dbc0` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43dbc0` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43dbc0` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43dbc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43dbc0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x43dbc7` | **CALL** | `` | `(ram, 0x43d7a0, 8)` | Direct function call |
| 107 | `0x43dbc7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x43dbc7` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43dbc7` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 110 | `0x43dbc7` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43dbc7` | **COPY** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1)` | Direct copy/assignment of a value |
| 112 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43dbc7` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 114 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43dbc7` | **COPY** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4)` | Direct copy/assignment of a value |
| 116 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43dbc7` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 118 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43dbc7` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 120 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x43dbc7` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 122 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43dbc7` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4)` | Direct copy/assignment of a value |
| 124 | `0x43dbc7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x43dbc7` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 126 | `0x43dbc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43dbc7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 128 | `0x43dbc7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43dbc7` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x43dbcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x43dbd0` | **CBRANCH** | `` | `(ram, 0x43dbde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x43dbd2` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x43dbd8` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x43dbde` | **COPY** | `(ram, 0x96a704, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 135 | `0x43dbde` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x43dbde` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x43dbe5` | **COPY** | `(ram, 0x8d2534, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x43dbef` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x43dbf5` | **CALL** | `` | `(ram, 0x43d7a0, 8)` | Direct function call |
| 140 | `0x43dbf5` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x43dbf5` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43dbf5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43dbf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43dbf5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x43dc07` | **BRANCH** | `` | `(ram, 0x43db59, 1)` | Unconditional jump to target address |
| 152 | `0x43dc07` | **COPY** | `(unique, 0x10000090, 4)` | `(ram, 0x96a6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x43dc0d` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 154 | `0x43dc0d` | **COPY** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1)` | Direct copy/assignment of a value |
| 155 | `0x43dc0d` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 156 | `0x43dc0d` | **COPY** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4)` | Direct copy/assignment of a value |
| 157 | `0x43dc0d` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 158 | `0x43dc0d` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 159 | `0x43dc0d` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 160 | `0x43dc0d` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4)` | Direct copy/assignment of a value |
| 161 | `0x43dc0d` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 162 | `0x43dc0d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 163 | `0x43dc0d` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x43dc0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 165 | `0x43dc0e` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 166 | `0x43dc0e` | **COPY** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1)` | Direct copy/assignment of a value |
| 167 | `0x43dc0e` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 168 | `0x43dc0e` | **COPY** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4)` | Direct copy/assignment of a value |
| 169 | `0x43dc0e` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 170 | `0x43dc0e` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 171 | `0x43dc0e` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 172 | `0x43dc0e` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4)` | Direct copy/assignment of a value |
| 173 | `0x43dc0e` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 174 | `0x43dc0e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 175 | `0x43dc0e` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 176 | `0x43dc0e` | **COPY** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4)` | Direct copy/assignment of a value |
| 177 | `0x43dc0e` | **COPY** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1)` | Direct copy/assignment of a value |
| 178 | `0x43dc0e` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 179 | `0x43dc0e` | **COPY** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4)` | Direct copy/assignment of a value |
| 180 | `0x43dc0e` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 181 | `0x43dc0e` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 182 | `0x43dc0e` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 183 | `0x43dc0e` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4)` | Direct copy/assignment of a value |
| 184 | `0x43dc0e` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 185 | `0x43dc0e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 186 | `0x43dc0e` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 187 | `0x43dc0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SDIV** | Signed integer division |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |