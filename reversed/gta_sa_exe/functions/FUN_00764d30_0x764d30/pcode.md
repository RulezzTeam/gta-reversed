# P-code Listing: `FUN_00764d30`

> **Function:** `FUN_00764d30` | **Entry:** `0x764d30` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00764890` | `0x764890` | — | [method.md](../FUN_00764890_0x764890/method.md) | No |
| `thunk_FUN_00766a87` | `0x766ab7` | — | [method.md](../thunk_FUN_00766a87_0x766ab7/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `thunk_FUN_007f1930` | `0x7f1920` | — | [method.md](../thunk_FUN_007f1930_0x7f1920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764d38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x764d3a` | **CBRANCH** | `` | `(ram, 0x764d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x764d3a` | **COPY** | `(unique, 0x1000009c, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x764d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x764d44` | **CBRANCH** | `` | `(ram, 0x764e3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x764d4a` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x764d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x764d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x764d4f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x764d55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x20000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x764d5b` | **CBRANCH** | `` | `(ram, 0x764e3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x764d61` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000022, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x764d64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 13 | `0x764d64` | **SUBPIECE** | `(unique, 0x10000022, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x764d6b` | **CBRANCH** | `` | `(ram, 0x764da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x764d6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x764d6f` | **CBRANCH** | `` | `(ram, 0x764d89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x764d6f` | **COPY** | `(unique, 0x10000094, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 18 | `0x764d6f` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x764d77` | **CALL** | `` | `(ram, 0x764890, 8), (unique, 0x10000074, 4), (ram, 0xc94c...` | Direct function call |
| 20 | `0x764d77` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x764d77` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x764d77` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x764d77` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x764d77` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x764d77` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x764d77` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x764d77` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x764d77` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x764d77` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x764d77` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x764d77` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x764d84` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x764d84` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 34 | `0x764d84` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x764d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c78, 4), (unique, 0x10000070, 4)` | Integer inequality comparison (!=) |
| 36 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (ram, 0x8d741c, 4), (ram, 0x8d741c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (ram, 0x8d742c, 4), (ram, 0x8d742c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (ram, 0x8d743c, 4), (ram, 0x8d743c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (ram, 0x8d744c, 4), (ram, 0x8d744c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x764d8e` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x764d8e` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x764d8e` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x764d8e` | **COPY** | `(ram, 0xc94c78, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x764d93` | **CBRANCH** | `` | `(ram, 0x764e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x764da2` | **CALL** | `` | `(ram, 0x766ab7, 8), (stack, 0x8, 4), (stack, 0x4, 4), (ra...` | Direct function call |
| 51 | `0x764da2` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x764da2` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x764da2` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x764da2` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x764da2` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x764da2` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x764da2` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x764da2` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x764da2` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x764da2` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x764da2` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x764da8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x764da8` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 64 | `0x764da8` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 65 | `0x764da8` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 66 | `0x764da8` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 67 | `0x764da8` | **COPY** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4)` | Direct copy/assignment of a value |
| 68 | `0x764da8` | **COPY** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4)` | Direct copy/assignment of a value |
| 69 | `0x764da8` | **COPY** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4)` | Direct copy/assignment of a value |
| 70 | `0x764da8` | **COPY** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4)` | Direct copy/assignment of a value |
| 71 | `0x764da8` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 72 | `0x764da8` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 73 | `0x764da8` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x764da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x764dab` | **CBRANCH** | `` | `(ram, 0x764ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x764db3` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x10000078, 4), (ram, 0xc94c...` | Direct function call |
| 77 | `0x764db3` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x764db3` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x764db3` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x764db3` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x764db3` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x764db3` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x764db3` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x764db3` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x764db3` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x764db3` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x764db3` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x764db3` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x764dc0` | **COPY** | `(ram, 0x8d73dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x764dca` | **COPY** | `(ram, 0x8d73ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x764dd4` | **COPY** | `(ram, 0x8d73fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x764dde` | **COPY** | `(ram, 0x8d740c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x764de8` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (ram, 0x8d741c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (ram, 0x8d742c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (ram, 0x8d743c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x764ded` | **MULTIEQUAL** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (ram, 0x8d744c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x764ded` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x764ded` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x764ded` | **MULTIEQUAL** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (ram, 0xc94c78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x764df3` | **CALL** | `` | `(ram, 0x7f1920, 8), (unique, 0x1000007c, 4), (ram, 0xc94c...` | Direct function call |
| 106 | `0x764df3` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x764df3` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x764df3` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x764df3` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x764df3` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x764df3` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x764df3` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x764df3` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x764df3` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x764df3` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x764df3` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x764df3` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x8d7410, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x764e03` | **COPY** | `(ram, 0x8d741c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x764e0d` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x8d7410, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x764e0d` | **CAST** | `(ram, 0xc94c78, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x764e16` | **COPY** | `(ram, 0x8d742c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x764e22` | **COPY** | `(ram, 0x8d743c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x764e2c` | **COPY** | `(ram, 0x8d744c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x764e36` | **CALL** | `` | `(ram, 0x766ab7, 8), (stack, 0x8, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 125 | `0x764e36` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x764e36` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x764e36` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x764e36` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x764e36` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x764e36` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x764e36` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x764e36` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x764e36` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x764e36` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x764e36` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x764e36` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0x8d7410, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x764e3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 138 | `0x764e3c` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 139 | `0x764e3c` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 140 | `0x764e3c` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 141 | `0x764e3c` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 142 | `0x764e3c` | **COPY** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4)` | Direct copy/assignment of a value |
| 143 | `0x764e3c` | **COPY** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4)` | Direct copy/assignment of a value |
| 144 | `0x764e3c` | **COPY** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4)` | Direct copy/assignment of a value |
| 145 | `0x764e3c` | **COPY** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4)` | Direct copy/assignment of a value |
| 146 | `0x764e3c` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 147 | `0x764e3c` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 148 | `0x764e3c` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x764e42` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x764e47` | **PTRSUB** | `(ram, 0xc94c78, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (ram, 0x8d741c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (ram, 0x8d742c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (ram, 0x8d743c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (ram, 0x8d744c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x764e4c` | **MULTIEQUAL** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (ram, 0xc94c78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x764e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x764e54` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 164 | `0x764e54` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x764e54` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x764e54` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x764e54` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x764e54` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x764e54` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x764e54` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x764e54` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x764e54` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x764e54` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x764e54` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x764e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x764e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x764e59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 178 | `0x764e59` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x764e59` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x764e59` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x764e59` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x764e59` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x764e59` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x764e59` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x764e59` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x764e59` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x764e59` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x764e59` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x764e59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x764e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x764e5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x764e5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 193 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x764e5f` | **INDIRECT** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x764e5f` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x764e5f` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x764e5f` | **INDIRECT** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x764e5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x764e63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x764e63` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 207 | `0x764e63` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 208 | `0x764e63` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 209 | `0x764e63` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 210 | `0x764e63` | **COPY** | `(ram, 0x8d741c, 4)` | `(ram, 0x8d741c, 4)` | Direct copy/assignment of a value |
| 211 | `0x764e63` | **COPY** | `(ram, 0x8d742c, 4)` | `(ram, 0x8d742c, 4)` | Direct copy/assignment of a value |
| 212 | `0x764e63` | **COPY** | `(ram, 0x8d743c, 4)` | `(ram, 0x8d743c, 4)` | Direct copy/assignment of a value |
| 213 | `0x764e63` | **COPY** | `(ram, 0x8d744c, 4)` | `(ram, 0x8d744c, 4)` | Direct copy/assignment of a value |
| 214 | `0x764e63` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 215 | `0x764e63` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 216 | `0x764e63` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |