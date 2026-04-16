# P-code Listing: `FUN_004c63e0`

> **Function:** `FUN_004c63e0` | **Entry:** `0x4c63e0` | **Total ops:** 554

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c6200` | `0x4c6200` | — | [method.md](../FUN_004c6200_0x4c6200/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c63ea` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c63ef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xaae950, 4)` | Signed integer less-than (<) |
| 2 | `0x4c63ef` | **CBRANCH** | `` | `(ram, 0x4c640a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c63f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4c63f6` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4c63f8` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 15 | `0x4c63f8` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4c63f8` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4c6402` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x4c6408` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xaae950, 4)` | Signed integer less-than (<) |
| 27 | `0x4c6408` | **CBRANCH** | `` | `(ram, 0x4c63f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4c640a` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4c640f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4c6413` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1bf58, 4)` | Signed integer less-than (<) |
| 40 | `0x4c6413` | **CBRANCH** | `` | `(ram, 0x4c6434, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4c6420` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4c6420` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4c6422` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 53 | `0x4c6422` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c6422` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4c6422` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4c6422` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4c642c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4c6432` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1bf58, 4)` | Signed integer less-than (<) |
| 65 | `0x4c6432` | **CBRANCH** | `` | `(ram, 0x4c6420, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4c6434` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4c6439` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4c643d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1c934, 4)` | Signed integer less-than (<) |
| 78 | `0x4c643d` | **CBRANCH** | `` | `(ram, 0x4c6458, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4c6444` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4c6444` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4c6446` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 91 | `0x4c6446` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c6446` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c6446` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c6446` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x4c6450` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x4c6456` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1c934, 4)` | Signed integer less-than (<) |
| 103 | `0x4c6456` | **CBRANCH** | `` | `(ram, 0x4c6444, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4c6458` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x4c645d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4c6461` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1c960, 4)` | Signed integer less-than (<) |
| 116 | `0x4c6461` | **CBRANCH** | `` | `(ram, 0x4c647c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4c6468` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4c6468` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4c646a` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 129 | `0x4c646a` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4c646a` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4c646a` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4c646a` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x4c6474` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 140 | `0x4c647a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1c960, 4)` | Signed integer less-than (<) |
| 141 | `0x4c647a` | **CBRANCH** | `` | `(ram, 0x4c6468, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4c647c` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x4c6481` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4c6485` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1e128, 4)` | Signed integer less-than (<) |
| 154 | `0x4c6485` | **CBRANCH** | `` | `(ram, 0x4c64a4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4c6490` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4c6490` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4c6492` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 167 | `0x4c6492` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c6492` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4c6492` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4c6492` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4c649c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 178 | `0x4c64a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1e128, 4)` | Signed integer less-than (<) |
| 179 | `0x4c64a2` | **CBRANCH** | `` | `(ram, 0x4c6490, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4c64a4` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x4c64a9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x4c64ad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1e158, 4)` | Signed integer less-than (<) |
| 192 | `0x4c64ad` | **CBRANCH** | `` | `(ram, 0x4c64c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4c64b4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4c64b4` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x4c64b6` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 205 | `0x4c64b6` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4c64b6` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x4c64c0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 216 | `0x4c64c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1e158, 4)` | Signed integer less-than (<) |
| 217 | `0x4c64c6` | **CBRANCH** | `` | `(ram, 0x4c64b4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4c64c8` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x4c64cd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4c64d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1e958, 4)` | Signed integer less-than (<) |
| 230 | `0x4c64d1` | **CBRANCH** | `` | `(ram, 0x4c64ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x4c64d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4c64d8` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x4c64da` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 243 | `0x4c64da` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4c64da` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4c64da` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4c64da` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x4c64e4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 254 | `0x4c64ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1e958, 4)` | Signed integer less-than (<) |
| 255 | `0x4c64ea` | **CBRANCH** | `` | `(ram, 0x4c64d8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4c64ec` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4c64f1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x4c64f5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb1f650, 4)` | Signed integer less-than (<) |
| 268 | `0x4c64f5` | **CBRANCH** | `` | `(ram, 0x4c6517, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x4c6500` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4c6500` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x4c6502` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 281 | `0x4c6502` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4c6502` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4c6502` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4c6502` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x4c650c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 292 | `0x4c6515` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb1f650, 4)` | Signed integer less-than (<) |
| 293 | `0x4c6515` | **CBRANCH** | `` | `(ram, 0x4c6500, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x4c6517` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x4c651c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x4c6520` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb478f8, 4)` | Signed integer less-than (<) |
| 306 | `0x4c6520` | **CBRANCH** | `` | `(ram, 0x4c653b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x4c6527` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4c6527` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x4c6529` | **CALL** | `` | `(ram, 0x4c6200, 8)` | Direct function call |
| 319 | `0x4c6529` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4c6529` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4c6529` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4c6529` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x4c6533` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 330 | `0x4c6539` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb478f8, 4)` | Signed integer less-than (<) |
| 331 | `0x4c6539` | **CBRANCH** | `` | `(ram, 0x4c6527, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x4c653b` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x4c6540` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4c6544` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4c2d8, 4)` | Signed integer less-than (<) |
| 344 | `0x4c6544` | **CBRANCH** | `` | `(ram, 0x4c65d6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x4c654a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb4c310, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x4c6550` | **LOAD** | `(unique, 0x10000143, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x4c6550` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4c6550` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4c6550` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4c6550` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4c6550` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000143, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 361 | `0x4c6553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x4c6555` | **CBRANCH** | `` | `(ram, 0x4c657d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x4c6557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x4c6557` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x4c655a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x4c655c` | **CBRANCH** | `` | `(ram, 0x4c656a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x4c655f` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 368 | `0x4c655f` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4c655f` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4c655f` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4c655f` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x4c6567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 379 | `0x4c6567` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4c6567` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4c6567` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4c6567` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4c6567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x4c656a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 391 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4c656a` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x4c656c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x4c656e` | **CBRANCH** | `` | `(ram, 0x4c65c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x4c6571` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 404 | `0x4c6571` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4c6571` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4c6571` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4c6571` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x4c6579` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 415 | `0x4c6579` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4c6579` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4c6579` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4c6579` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x4c657b` | **BRANCH** | `` | `(ram, 0x4c65c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 426 | `0x4c657d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x4c657f` | **CBRANCH** | `` | `(ram, 0x4c65c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x4c6581` | **LOAD** | `(unique, 0x10000147, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x4c6581` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x4c6581` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4c6584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x4c6586` | **CBRANCH** | `` | `(ram, 0x4c6594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x4c6589` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 434 | `0x4c6589` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 435 | `0x4c6589` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4c6589` | **COPY** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4)` | Direct copy/assignment of a value |
| 437 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4c6589` | **COPY** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4)` | Direct copy/assignment of a value |
| 439 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4c6589` | **COPY** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4)` | Direct copy/assignment of a value |
| 441 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4c6589` | **COPY** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4)` | Direct copy/assignment of a value |
| 443 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4c6589` | **COPY** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4)` | Direct copy/assignment of a value |
| 445 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4c6589` | **COPY** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4)` | Direct copy/assignment of a value |
| 447 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4c6589` | **COPY** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4)` | Direct copy/assignment of a value |
| 449 | `0x4c6589` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c6589` | **COPY** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4)` | Direct copy/assignment of a value |
| 451 | `0x4c6589` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4c6589` | **COPY** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4)` | Direct copy/assignment of a value |
| 453 | `0x4c6589` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4c6589` | **COPY** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x4c6594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x4c6594` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x4c6597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x4c6599` | **CBRANCH** | `` | `(ram, 0x4c65c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x4c659b` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 460 | `0x4c659b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x4c659b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x4c659e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x4c65a0` | **CBRANCH** | `` | `(ram, 0x4c65b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x4c65a5` | **CALL** | `` | `(ram, 0x74bf20, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 465 | `0x4c65a5` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4c65a5` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x4c65ab` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 476 | `0x4c65ab` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4c65ab` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4c65b3` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x4c65b4` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 497 | `0x4c65b4` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4c65b4` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x4c65bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 508 | `0x4c65bc` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4c65bc` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4c65bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (ram, 0xaae950, 4), (ram, 0xaae950, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4), (ram, 0xb1bf58, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (ram, 0xb1c934, 4), (ram, 0xb1c934, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (ram, 0xb1c960, 4), (ram, 0xb1c960, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (ram, 0xb1e128, 4), (ram, 0xb1e128, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (ram, 0xb1e158, 4), (ram, 0xb1e158, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (ram, 0xb1e958, 4), (ram, 0xb1e958, 4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (ram, 0xb1f650, 4), (ram, 0xb1f650, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (ram, 0xb478f8, 4), (ram, 0xb478f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4c65c5` | **MULTIEQUAL** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4), (ram, 0xb4c2d8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x4c65ca` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 530 | `0x4c65cb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x4c65d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (ram, 0xb4c2d8, 4)` | Signed integer less-than (<) |
| 532 | `0x4c65d0` | **CBRANCH** | `` | `(ram, 0x4c6550, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x4c65d8` | **COPY** | `(ram, 0xaae950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4c65de` | **COPY** | `(ram, 0xb1bf58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x4c65e4` | **COPY** | `(ram, 0xb1c934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x4c65ea` | **COPY** | `(ram, 0xb1c960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x4c65f0` | **COPY** | `(ram, 0xb1e128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x4c65f6` | **COPY** | `(ram, 0xb1e158, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x4c65fc` | **COPY** | `(ram, 0xb1e958, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x4c6602` | **COPY** | `(ram, 0xb1f650, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x4c6608` | **COPY** | `(ram, 0xb478f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x4c660e` | **COPY** | `(ram, 0xb4c2d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x4c6616` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 544 | `0x4c6616` | **COPY** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4)` | Direct copy/assignment of a value |
| 545 | `0x4c6616` | **COPY** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4)` | Direct copy/assignment of a value |
| 546 | `0x4c6616` | **COPY** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4)` | Direct copy/assignment of a value |
| 547 | `0x4c6616` | **COPY** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4)` | Direct copy/assignment of a value |
| 548 | `0x4c6616` | **COPY** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4)` | Direct copy/assignment of a value |
| 549 | `0x4c6616` | **COPY** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4)` | Direct copy/assignment of a value |
| 550 | `0x4c6616` | **COPY** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4)` | Direct copy/assignment of a value |
| 551 | `0x4c6616` | **COPY** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4)` | Direct copy/assignment of a value |
| 552 | `0x4c6616` | **COPY** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4)` | Direct copy/assignment of a value |
| 553 | `0x4c6616` | **COPY** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |