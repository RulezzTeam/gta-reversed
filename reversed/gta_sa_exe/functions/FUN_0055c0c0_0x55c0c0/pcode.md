# P-code Listing: `FUN_0055c0c0`

> **Function:** `FUN_0055c0c0` | **Entry:** `0x55c0c0` | **Total ops:** 263

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_00558ec0` | `0x558ec0` | — | [method.md](../FUN_00558ec0_0x558ec0/method.md) | No |
| `FUN_005599b0` | `0x5599b0` | — | [method.md](../FUN_005599b0_0x5599b0/method.md) | No |
| `FUN_00559860` | `0x559860` | — | [method.md](../FUN_00559860_0x559860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c0c4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55c0c9` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55c0c9` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x55c0ce` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x55c0ce` | **CBRANCH** | `` | `(ram, 0x55c0d0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55c0ce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x55c0ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x55c0ce` | **BRANCH** | `` | `(ram, 0x55c0ce, 1)` | Unconditional jump to target address |
| 8 | `0x55c0ce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x55c0ce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (ram, 0xb78a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (ram, 0xb78a04, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (ram, 0xb793d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (ram, 0xb794d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (ram, 0xb794dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (ram, 0xb794e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (ram, 0xb794ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (ram, 0xb794f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (ram, 0xb794f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (ram, 0xb794f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x55c0ce` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x55c0ce` | **MULTIEQUAL** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (ram, 0xb79500, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55c0ce` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x55c0ce` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x55c0d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xdf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x55c0d7` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb79000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x55c0dc` | **COPY** | `(ram, 0xb794d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x55c0e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x55c0e2` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x55c0e8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x55c0e8` | **CBRANCH** | `` | `(ram, 0x55c0ea, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x55c0e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x55c0e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x55c0e8` | **BRANCH** | `` | `(ram, 0x55c0e8, 1)` | Unconditional jump to target address |
| 46 | `0x55c0e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x55c0e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (ram, 0xb78a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (ram, 0xb78a04, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (ram, 0xb793d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (ram, 0xb794d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (ram, 0xb794dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (ram, 0xb794e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (ram, 0xb794ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (ram, 0xb794f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (ram, 0xb794f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (ram, 0xb794f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (ram, 0xb79500, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x55c0e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x55c0e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x55c0e8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x55c0e8` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x55c0ea` | **COPY** | `(ram, 0xb793e0, 4)` | `(const, 0x440e4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x55c0f4` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 80 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x55c0f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x55c0f9` | **COPY** | `(ram, 0xb793d8, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x55c103` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 97 | `0x55c103` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55c103` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x55c103` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x55c103` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x55c103` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x55c103` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x55c103` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x55c103` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x55c103` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x55c103` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x55c103` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x55c103` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x55c103` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55c103` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55c103` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x55c10a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x55c10f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb78e90, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x55c10f` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x55c114` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x55c114` | **CBRANCH** | `` | `(ram, 0x55c116, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x55c114` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x55c114` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x55c114` | **BRANCH** | `` | `(ram, 0x55c114, 1)` | Unconditional jump to target address |
| 120 | `0x55c114` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x55c114` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x55c114` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (ram, 0xb793d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x55c114` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (ram, 0xb793e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x55c114` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x55c114` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (ram, 0xb794d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x55c114` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (ram, 0xb794dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x55c114` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (ram, 0xb794e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x55c114` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (ram, 0xb794ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x55c114` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (ram, 0xb794f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x55c114` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (ram, 0xb794f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x55c114` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (ram, 0xb794f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x55c114` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x55c114` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (ram, 0xb79500, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x55c114` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x55c114` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x55c114` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x55c114` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x55c116` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x55c11b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb78cc8, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x55c11b` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x55c120` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x55c120` | **CBRANCH** | `` | `(ram, 0x55c122, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x55c120` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 156 | `0x55c120` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x55c120` | **BRANCH** | `` | `(ram, 0x55c120, 1)` | Unconditional jump to target address |
| 158 | `0x55c120` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x55c120` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x55c120` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (ram, 0xb793d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x55c120` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (ram, 0xb793e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x55c120` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x55c120` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (ram, 0xb794d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x55c120` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (ram, 0xb794dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x55c120` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (ram, 0xb794e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x55c120` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (ram, 0xb794ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x55c120` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (ram, 0xb794f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x55c120` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (ram, 0xb794f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x55c120` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (ram, 0xb794f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x55c120` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (ram, 0xb794fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x55c120` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (ram, 0xb79500, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x55c120` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x55c120` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x55c120` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x55c120` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x55c122` | **COPY** | `(ram, 0xb78a00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x55c127` | **COPY** | `(ram, 0xb78a04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x55c12c` | **CALL** | `` | `(ram, 0x558ec0, 8)` | Direct function call |
| 191 | `0x55c12c` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x55c12c` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x55c12c` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x55c12c` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x55c12c` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x55c12c` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x55c12c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x55c131` | **CALL** | `` | `(ram, 0x5599b0, 8)` | Direct function call |
| 207 | `0x55c131` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x55c131` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x55c131` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x55c131` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x55c131` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x55c131` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x55c131` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x55c131` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x55c131` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x55c131` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x55c131` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x55c131` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x55c131` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x55c131` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x55c131` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x55c136` | **CALL** | `` | `(ram, 0x559860, 8)` | Direct function call |
| 223 | `0x55c136` | **INDIRECT** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x55c136` | **INDIRECT** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x55c136` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x55c136` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x55c136` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x55c136` | **INDIRECT** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x55c136` | **INDIRECT** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x55c136` | **INDIRECT** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x55c136` | **INDIRECT** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x55c136` | **INDIRECT** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x55c136` | **INDIRECT** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x55c136` | **INDIRECT** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x55c136` | **INDIRECT** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x55c136` | **INDIRECT** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x55c136` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x55c13c` | **COPY** | `(ram, 0xb794d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x55c142` | **COPY** | `(ram, 0xb794dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x55c148` | **COPY** | `(ram, 0xb794e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x55c14e` | **COPY** | `(ram, 0xb794ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x55c154` | **COPY** | `(ram, 0xb794f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x55c15a` | **COPY** | `(ram, 0xb794f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x55c160` | **COPY** | `(ram, 0xb794f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x55c166` | **COPY** | `(ram, 0xb794fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x55c16c` | **COPY** | `(ram, 0xb79500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x55c173` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 248 | `0x55c173` | **COPY** | `(ram, 0xb78a00, 4)` | `(ram, 0xb78a00, 4)` | Direct copy/assignment of a value |
| 249 | `0x55c173` | **COPY** | `(ram, 0xb78a04, 4)` | `(ram, 0xb78a04, 4)` | Direct copy/assignment of a value |
| 250 | `0x55c173` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 251 | `0x55c173` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| 252 | `0x55c173` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 253 | `0x55c173` | **COPY** | `(ram, 0xb794d8, 4)` | `(ram, 0xb794d8, 4)` | Direct copy/assignment of a value |
| 254 | `0x55c173` | **COPY** | `(ram, 0xb794dc, 4)` | `(ram, 0xb794dc, 4)` | Direct copy/assignment of a value |
| 255 | `0x55c173` | **COPY** | `(ram, 0xb794e4, 4)` | `(ram, 0xb794e4, 4)` | Direct copy/assignment of a value |
| 256 | `0x55c173` | **COPY** | `(ram, 0xb794ec, 4)` | `(ram, 0xb794ec, 4)` | Direct copy/assignment of a value |
| 257 | `0x55c173` | **COPY** | `(ram, 0xb794f0, 4)` | `(ram, 0xb794f0, 4)` | Direct copy/assignment of a value |
| 258 | `0x55c173` | **COPY** | `(ram, 0xb794f4, 4)` | `(ram, 0xb794f4, 4)` | Direct copy/assignment of a value |
| 259 | `0x55c173` | **COPY** | `(ram, 0xb794f8, 4)` | `(ram, 0xb794f8, 4)` | Direct copy/assignment of a value |
| 260 | `0x55c173` | **COPY** | `(ram, 0xb794fc, 4)` | `(ram, 0xb794fc, 4)` | Direct copy/assignment of a value |
| 261 | `0x55c173` | **COPY** | `(ram, 0xb79500, 4)` | `(ram, 0xb79500, 4)` | Direct copy/assignment of a value |
| 262 | `0x55c173` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |