# P-code Listing: `thunk_FUN_015610b0`

> **Function:** `thunk_FUN_015610b0` | **Entry:** `0x405fa0` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00405720` | `0x405720` | — | [method.md](../FUN_00405720_0x405720/method.md) | No |
| `thunk_FUN_0156c5f0` | `0x405b60` | — | [method.md](../thunk_FUN_0156c5f0_0x405b60/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `FUN_00552520` | `0x552520` | — | [method.md](../FUN_00552520_0x552520/method.md) | No |
| `FUN_00552c90` | `0x552c90` | — | [method.md](../FUN_00552c90_0x552c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15610b4` | **CALL** | `` | `(ram, 0x405720, 8)` | Direct function call |
| 1 | `0x15610b4` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x15610b4` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x15610b4` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x15610b4` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x15610b4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x15610b4` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x15610c0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x15610c2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x15610c2` | **COPY** | `(unique, 0x100000b6, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x15610c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x15610c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x15610c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x15610c4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x15610c4` | **MULTIEQUAL** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (ram, 0x5a4032, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x15610c4` | **MULTIEQUAL** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x15610c4` | **MULTIEQUAL** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (ram, 0x8e3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x15610c4` | **MULTIEQUAL** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (ram, 0x8e3fac, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x15610c4` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x15610c4` | **MULTIEQUAL** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (ram, 0x156046c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x15610c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x15610c7` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 22 | `0x15610c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x15610c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 24 | `0x15610c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x15610cb` | **CBRANCH** | `` | `(ram, 0x15610e5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 26 | `0x15610cb` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x15610cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x15610cf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 29 | `0x15610cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x15610d5` | **CBRANCH** | `` | `(ram, 0x15610e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x15610d5` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x15610d8` | **CALL** | `` | `(ram, 0x405b60, 8), (register, 0x18, 4)` | Direct function call |
| 33 | `0x15610d8` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x15610d8` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x15610d8` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x15610d8` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x15610d8` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x15610d8` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x15610e2` | **COPY** | `(unique, 0x100000b2, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x15610e5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x34, 4)` | Integer addition |
| 41 | `0x15610e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x15610e5` | **MULTIEQUAL** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (ram, 0x5a4032, 4), (ram, 0x5a4032, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x15610e5` | **MULTIEQUAL** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x15610e5` | **MULTIEQUAL** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (ram, 0x8e3f08, 4), (ram, 0x8e3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x15610e5` | **MULTIEQUAL** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (ram, 0x8e3fac, 4), (ram, 0x8e3fac, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x15610e5` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x15610e5` | **MULTIEQUAL** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (ram, 0x156046c, 4), (ram, 0x156046c...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x15610e5` | **COPY** | `(unique, 0x100000a6, 4)` | `(ram, 0x8e3fac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x15610e8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x15610ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3400, 4)` | Signed integer less-than (<) |
| 51 | `0x15610ef` | **CBRANCH** | `` | `(ram, 0x15610c4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x15610f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x15610f5` | **CBRANCH** | `` | `(ram, 0x156114a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x15610f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x15610f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x15610fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x15610ff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 58 | `0x15610ff` | **CBRANCH** | `` | `(ram, 0x1561141, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1561101` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x1561101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x1561101` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x1561101` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x1561104` | **CBRANCH** | `` | `(ram, 0x1561137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x156111f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 65 | `0x156111f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 66 | `0x156112a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x156112a` | **COPY** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4)` | Direct copy/assignment of a value |
| 68 | `0x156112a` | **COPY** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x156112a` | **COPY** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4)` | Direct copy/assignment of a value |
| 70 | `0x156112a` | **COPY** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4)` | Direct copy/assignment of a value |
| 71 | `0x156112a` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 72 | `0x156112a` | **COPY** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1561137` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x1561137` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1561137` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1561137` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1561137` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1561137` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1561137` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x1561139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x1561139` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1561139` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1561139` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1561139` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1561139` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1561139` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1561139` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x156113c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x156113c` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156113c` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156113c` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156113c` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156113c` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156113c` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x156113e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x156113e` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156113e` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156113e` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x156113e` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156113e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x156113e` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x156113e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x1561141` | **MULTIEQUAL** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (ram, 0x5a4032, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1561141` | **MULTIEQUAL** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1561141` | **MULTIEQUAL** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (ram, 0x8e3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1561141` | **MULTIEQUAL** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (ram, 0x8e3fac, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1561141` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1561141` | **MULTIEQUAL** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (ram, 0x156046c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x1561142` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 110 | `0x1561142` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 111 | `0x1561142` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1561142` | **COPY** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4)` | Direct copy/assignment of a value |
| 113 | `0x1561142` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1561142` | **COPY** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |
| 115 | `0x1561142` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1561142` | **COPY** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4)` | Direct copy/assignment of a value |
| 117 | `0x1561142` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1561142` | **COPY** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4)` | Direct copy/assignment of a value |
| 119 | `0x1561142` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1561142` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 121 | `0x1561142` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1561142` | **COPY** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1561153` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1561159` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8e3f00, 4)` | Signed integer less-than (<) |
| 125 | `0x1561159` | **CBRANCH** | `` | `(ram, 0x1561177, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x1561165` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0x8e3f08, 4)` | Direct function call |
| 127 | `0x1561165` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 128 | `0x1561165` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1561165` | **COPY** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4)` | Direct copy/assignment of a value |
| 130 | `0x1561165` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1561165` | **COPY** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |
| 132 | `0x1561165` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1561165` | **COPY** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4)` | Direct copy/assignment of a value |
| 134 | `0x1561165` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1561165` | **COPY** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4)` | Direct copy/assignment of a value |
| 136 | `0x1561165` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1561165` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 138 | `0x1561165` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1561165` | **COPY** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x156117d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x156117f` | **COPY** | `(ram, 0x8e3f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x1561187` | **CBRANCH** | `` | `(ram, 0x1561197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x1561189` | **CALL** | `` | `(ram, 0x552520, 8)` | Direct function call |
| 144 | `0x1561189` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1561189` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1561189` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1561189` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1561189` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1561189` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x156118f` | **CALL** | `` | `(ram, 0x552c90, 8), (unique, 0x100000a6, 4)` | Direct function call |
| 151 | `0x156118f` | **INDIRECT** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x156118f` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x156118f` | **INDIRECT** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x156118f` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x156118f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x156118f` | **INDIRECT** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x1561197` | **MULTIEQUAL** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4), (ram, 0x5a4032, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1561197` | **MULTIEQUAL** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1561197` | **MULTIEQUAL** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4), (ram, 0x8e3f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1561197` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1561197` | **MULTIEQUAL** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4), (ram, 0x156046c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x1561199` | **COPY** | `(ram, 0x8e3fac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x15611a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 164 | `0x15611a1` | **COPY** | `(ram, 0x5a4032, 4)` | `(ram, 0x5a4032, 4)` | Direct copy/assignment of a value |
| 165 | `0x15611a1` | **COPY** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |
| 166 | `0x15611a1` | **COPY** | `(ram, 0x8e3f08, 4)` | `(ram, 0x8e3f08, 4)` | Direct copy/assignment of a value |
| 167 | `0x15611a1` | **COPY** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4)` | Direct copy/assignment of a value |
| 168 | `0x15611a1` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 169 | `0x15611a1` | **COPY** | `(ram, 0x156046c, 4)` | `(ram, 0x156046c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |