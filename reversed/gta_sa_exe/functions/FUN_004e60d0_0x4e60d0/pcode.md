# P-code Listing: `FUN_004e60d0`

> **Function:** `FUN_004e60d0` | **Entry:** `0x4e60d0` | **Total ops:** 455

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e46b0` | `0x4e46b0` | — | [method.md](../FUN_004e46b0_0x4e46b0/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_004e4510` | `0x4e4510` | — | [method.md](../FUN_004e4510_0x4e4510/method.md) | No |
| `thunk_FUN_0156d7a0` | `0x4076a0` | — | [method.md](../thunk_FUN_0156d7a0_0x4076a0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_004e5f10` | `0x4e5f10` | — | [method.md](../FUN_004e5f10_0x4e5f10/method.md) | No |
| `FUN_004e5920` | `0x4e5920` | — | [method.md](../FUN_004e5920_0x4e5920/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_004e4a20` | `0x4e4a20` | — | [method.md](../FUN_004e4a20_0x4e4a20/method.md) | No |
| `FUN_004e4840` | `0x4e4840` | — | [method.md](../FUN_004e4840_0x4e4840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e60d7` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 1 | `0x4e60d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e60d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e60dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4e60df` | **CBRANCH** | `` | `(ram, 0x4e60ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e60e2` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e60ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 7 | `0x4e60ea` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 8 | `0x4e60ea` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 9 | `0x4e60ea` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 10 | `0x4e60ea` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 11 | `0x4e60ea` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 12 | `0x4e60ea` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 13 | `0x4e60ea` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e60f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4e60f5` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e6100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4e6102` | **CBRANCH** | `` | `(ram, 0x4e6112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4e6104` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4e6107` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 26 | `0x4e6107` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 27 | `0x4e6107` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4e610f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 29 | `0x4e610f` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 30 | `0x4e610f` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4e610f` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 32 | `0x4e610f` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 33 | `0x4e610f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 34 | `0x4e610f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 35 | `0x4e610f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 36 | `0x4e610f` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 37 | `0x4e610f` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 38 | `0x4e610f` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 39 | `0x4e610f` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 40 | `0x4e610f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 41 | `0x4e610f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 42 | `0x4e610f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 43 | `0x4e610f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 44 | `0x4e610f` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 45 | `0x4e610f` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 46 | `0x4e610f` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 47 | `0x4e610f` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 48 | `0x4e610f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 49 | `0x4e610f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 50 | `0x4e610f` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 51 | `0x4e610f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 52 | `0x4e6112` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x9a, 4)` | Integer addition |
| 53 | `0x4e6112` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x4e6112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4e6118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4e611a` | **CBRANCH** | `` | `(ram, 0x4e6104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4e6121` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4e6127` | **CBRANCH** | `` | `(ram, 0x4e6139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4e612c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e46b0, 8), (stack, 0x8, 4)` | Direct function call |
| 60 | `0x4e612c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e612c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e612c` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e612c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e612c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e612c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e612c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e612c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e612c` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e612c` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x4e6131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4e6133` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4e6139` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 73 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4e6139` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4e6139` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4e6139` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4e6139` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4e6140` | **CBRANCH** | `` | `(ram, 0x4e6104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4e6147` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (stack, 0x14, 4)` | Direct function call |
| 85 | `0x4e6147` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e6147` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e6147` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e6147` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e6147` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e6147` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e6147` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e6147` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e6147` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e6147` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x4e614f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x4e6151` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4e6153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x4e6158` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4e615a` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x99, 4)` | Integer addition |
| 100 | `0x4e615a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x4e615a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4e6160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x4e6162` | **CBRANCH** | `` | `(ram, 0x4e616c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4e6164` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x4e6168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x4e616a` | **CBRANCH** | `` | `(ram, 0x4e6104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4e616c` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 108 | `0x4e616c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x4e616c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4e6172` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x4e6174` | **CBRANCH** | `` | `(ram, 0x4e6104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4e6176` | **SUBPIECE** | `(register, 0x14, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 113 | `0x4e617e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xac, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 114 | `0x4e617e` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4e6185` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 2), (const, 0xb0, 2)` | Signed integer less-than (<) |
| 116 | `0x4e6185` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4e618a` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 118 | `0x4e618a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 2)` | Store value to memory address |
| 119 | `0x4e618a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e618a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e618a` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e618a` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e618a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e618a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e618a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e618a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4e6193` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 128 | `0x4e6193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 2)` | Store value to memory address |
| 129 | `0x4e6193` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e6193` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e6193` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e6193` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e6193` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e6193` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4e6193` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4e6193` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4e619c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4510, 8), (stack, 0x8, 4)` | Direct function call |
| 138 | `0x4e619c` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e619c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e619c` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e619c` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e619c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e619c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e619c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e619c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e619c` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e619c` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4e61a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x4e61a3` | **CBRANCH** | `` | `(ram, 0x4e61cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4e61a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x4e61ab` | **CBRANCH** | `` | `(ram, 0x4e61cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4e61b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x4e61b3` | **CBRANCH** | `` | `(ram, 0x4e61cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4e61b5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4076a0, 8)` | Direct function call |
| 155 | `0x4e61b5` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e61b5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e61b5` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e61b5` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e61b5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e61b5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e61b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4e61b5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4e61b5` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e61b5` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x4e61ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x4e61bc` | **CBRANCH** | `` | `(ram, 0x4e61de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4e61be` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4e61c1` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 175 | `0x4e61c1` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 176 | `0x4e61c1` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 177 | `0x4e61c1` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 178 | `0x4e61c1` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4e61c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 180 | `0x4e61c9` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 181 | `0x4e61c9` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 182 | `0x4e61c9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 183 | `0x4e61c9` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 184 | `0x4e61c9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 185 | `0x4e61c9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 186 | `0x4e61c9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 187 | `0x4e61c9` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 188 | `0x4e61c9` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 189 | `0x4e61c9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 190 | `0x4e61c9` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 191 | `0x4e61c9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 192 | `0x4e61c9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 193 | `0x4e61c9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 194 | `0x4e61c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 195 | `0x4e61c9` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 196 | `0x4e61c9` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 197 | `0x4e61c9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 198 | `0x4e61c9` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 199 | `0x4e61c9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 200 | `0x4e61c9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 201 | `0x4e61c9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 202 | `0x4e61c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 203 | `0x4e61c9` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 204 | `0x4e61c9` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 205 | `0x4e61c9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 206 | `0x4e61c9` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 207 | `0x4e61c9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 208 | `0x4e61c9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 209 | `0x4e61c9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 210 | `0x4e61c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 211 | `0x4e61c9` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 212 | `0x4e61c9` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 213 | `0x4e61c9` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 214 | `0x4e61c9` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 215 | `0x4e61c9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 216 | `0x4e61c9` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 217 | `0x4e61c9` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 218 | `0x4e61c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 219 | `0x4e61d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xf, 4), (ram, 0x8e4cb8, 4)` | Signed integer less-than (<) |
| 220 | `0x4e61d3` | **CBRANCH** | `` | `(ram, 0x4e61de, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4e61da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b98c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x4e61dc` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4e61de` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4e61de` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4e61de` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4e61de` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x4e61e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x4e61e5` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 235 | `0x4e61e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4e61e8` | **CBRANCH** | `` | `(ram, 0x4e61ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x4e61ea` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x4e61ef` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x4e61ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x4e61ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4e61ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4e61f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x4e61f4` | **CBRANCH** | `` | `(ram, 0x4e61fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4e61f6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 245 | `0x4e61f9` | **BRANCH** | `` | `(ram, 0x4e61fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x4e61fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 247 | `0x4e61fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x4e6200` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x4e6205` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 250 | `0x4e6205` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e6205` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e6205` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e6205` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e6205` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e6205` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e6205` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e6205` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4e6205` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4e6205` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x4e6225` | **CALL** | `(unique, 0x1000011e, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 261 | `0x4e6225` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4e6225` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4e6225` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4e6225` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4e6225` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4e6225` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4e6225` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4e6225` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e6225` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4e6225` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e6225` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000011e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x4e622a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x45610000, 4)` | P-code operation |
| | | | | | |
| 273 | `0x4e6235` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 274 | `0x4e6235` | **FLOAT_LESSEQUAL** | `(unique, 0x100000ef, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 275 | `0x4e623a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e5f10, 8), (stack, 0x8, 4)` | Direct function call |
| 276 | `0x4e623a` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4e623a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4e623a` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4e623a` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e623a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e623a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4e623a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4e623a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4e623a` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4e623a` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x4e623f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 287 | `0x4e6246` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4e6250` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 289 | `0x4e6250` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4e6256` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x4e625e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e5920, 8), (stack, 0x8, 4), (unique, 0x7600, 4)` | Direct function call |
| 292 | `0x4e625e` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4e625e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4e625e` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4e625e` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4e625e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4e625e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4e625e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4e625e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4e625e` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4e625e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x4e6265` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 303 | `0x4e6268` | **CBRANCH** | `` | `(ram, 0x4e61be, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x4e626e` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 305 | `0x4e626e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x4e626e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4e6274` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 308 | `0x4e6276` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 309 | `0x4e6276` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4e627c` | **CBRANCH** | `` | `(ram, 0x4e628a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x4e627f` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 312 | `0x4e627f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4e627f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4e627f` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4e627f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e627f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e627f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e627f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e627f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e627f` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e627f` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x4e6284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x4e6284` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e6284` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e6284` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e6284` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4e6284` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e6284` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4e6284` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (ram, 0x8e4cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4e628a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4e628a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4e628a` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x4e628a` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x4e628f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 341 | `0x4e628f` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e628f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4e628f` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e628f` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e628f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e628f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4e628f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x4e6291` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 349 | `0x4e6291` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e6291` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4e6291` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4e6291` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e6291` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e6291` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4e6291` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4e6291` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4e6291` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4e6291` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x4e6299` | **CALL** | `` | `(ram, 0x4e4a20, 8), (stack, 0x8, 4)` | Direct function call |
| 360 | `0x4e6299` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4e6299` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4e6299` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4e6299` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4e6299` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4e6299` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4e6299` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4e6299` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4e6299` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4e6299` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x4e62a4` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(ram, 0xbd00f8, 4), (const, 0x34, 4)` | Integer addition |
| 371 | `0x4e62a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x4e62a4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 373 | `0x4e62a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4e62b9` | **INT2FLOAT** | `(unique, 0x100000cb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 375 | `0x4e62bd` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 376 | `0x4e62bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 1)` | Store value to memory address |
| 377 | `0x4e62bd` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4e62bd` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4e62bd` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4e62bd` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4e62bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4e62bd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4e62bd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4e62bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4e62c7` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 386 | `0x4e62c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 387 | `0x4e62c7` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4e62c7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4e62c7` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4e62c7` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4e62c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4e62c7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4e62c7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4e62c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x4e62ce` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 396 | `0x4e62ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 397 | `0x4e62ce` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4e62ce` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4e62ce` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4e62ce` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4e62ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4e62ce` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4e62ce` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4e62ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4e62d6` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 406 | `0x4e62d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 407 | `0x4e62d6` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e62d6` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e62d6` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e62d6` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e62d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e62d6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e62d6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4e62d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4e62dd` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 416 | `0x4e62dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 417 | `0x4e62dd` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4e62dd` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4e62dd` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4e62dd` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4e62dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4e62dd` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4e62dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4e62dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x4e62e4` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 426 | `0x4e62e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 2)` | Store value to memory address |
| 427 | `0x4e62e4` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4e62e4` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4e62e4` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4e62e4` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4e62e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4e62e4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4e62e4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4e62e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x4e62eb` | **CALL** | `` | `(ram, 0x4e4840, 8), (stack, 0x10, 4)` | Direct function call |
| 436 | `0x4e62eb` | **INDIRECT** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4e62eb` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4e62eb` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4e62eb` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e62eb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4e62eb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4e62eb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4e62eb` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4e62eb` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4e62eb` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x4e62f3` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x4e62fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 448 | `0x4e62fa` | **COPY** | `(ram, 0x8e4cb8, 4)` | `(ram, 0x8e4cb8, 4)` | Direct copy/assignment of a value |
| 449 | `0x4e62fa` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 450 | `0x4e62fa` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 451 | `0x4e62fa` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 452 | `0x4e62fa` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 453 | `0x4e62fa` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 454 | `0x4e62fa` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |