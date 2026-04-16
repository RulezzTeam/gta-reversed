# P-code Listing: `FUN_00742ab0`

> **Function:** `FUN_00742ab0` | **Entry:** `0x742ab0` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742ada` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc8a840, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x742adf` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x742ae1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x742ae1` | **MULTIEQUAL** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (ram, 0xc8a810, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x742ae1` | **MULTIEQUAL** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (ram, 0xc8a814, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x742ae1` | **MULTIEQUAL** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (ram, 0xc8a818, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x742ae3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x742ae3` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x742ae3` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x742ae3` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x742ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x742ae5` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x742ae5` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x742ae5` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x742ae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x742ae5` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x742ae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4), (const, 0xff, 1)` | Store value to memory address |
| 17 | `0x742ae8` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x742ae8` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x742ae8` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x742ae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x742ae8` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x742aec` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (const, 0xd, 4)` | Integer addition |
| 23 | `0x742aec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x742aec` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x742aec` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x742aec` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x742aec` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 28 | `0x742aec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x742aef` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000cb, 4), (const, 0xe, 4)` | Integer addition |
| 30 | `0x742aef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x742aef` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x742aef` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x742aef` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x742aef` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 35 | `0x742aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x742af2` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0xf, 4)` | Integer addition |
| 37 | `0x742af2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7f, 1)` | Store value to memory address |
| 38 | `0x742af2` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x742af2` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x742af2` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x742af2` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 42 | `0x742af2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x742af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 44 | `0x742af6` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x742af6` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x742af6` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x742af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x742afd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x742afd` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x742afd` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x742afd` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x742afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x742b00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x742b00` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x742b00` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x742b00` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x742b00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x742b03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000db, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x742b03` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x742b03` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x742b03` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x742b03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x742b03` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x742b06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x742b06` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x742b06` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x742b06` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x742b06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x742b09` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x742b11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x742b11` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x742b11` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x742b11` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x742b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x742b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x742b14` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x742b14` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x742b14` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x742b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x742b17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000df, 4), (const, 0xc8a898, 4)` | Signed integer less-than (<) |
| 81 | `0x742b17` | **CBRANCH** | `` | `(ram, 0x742ae1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 82 | `0x742b17` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x742b17` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x742b19` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 85 | `0x742b19` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x742b19` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x742b19` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x742b23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000006f, 4)` | Direct function call |
| 89 | `0x742b23` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x742b23` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x742b23` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x742b23` | **COPY** | `(unique, 0x1000006f, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x742b29` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x742b29` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x742b29` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x742b29` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x742b38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000083, 4), (unique, 0x1...` | Direct function call |
| 98 | `0x742b38` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x742b38` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x742b38` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x742b38` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x872cc4, 4)` | Direct copy/assignment of a value |
| 102 | `0x742b38` | **COPY** | `(unique, 0x10000087, 4)` | `(const, 0x872cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x742b4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000007b, 4), (unique, 0x1...` | Direct function call |
| 104 | `0x742b4c` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x742b4c` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x742b4c` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x742b4c` | **COPY** | `(unique, 0x1000007b, 4)` | `(const, 0x872cb4, 4)` | Direct copy/assignment of a value |
| 108 | `0x742b4c` | **COPY** | `(unique, 0x1000007f, 4)` | `(const, 0x872cbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x742b60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000073, 4), (unique, 0x1...` | Direct function call |
| 110 | `0x742b60` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x742b60` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x742b60` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x742b60` | **COPY** | `(unique, 0x10000073, 4)` | `(const, 0x872c9c, 4)` | Direct copy/assignment of a value |
| 114 | `0x742b60` | **COPY** | `(unique, 0x10000077, 4)` | `(const, 0x872ca8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x742b73` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 116 | `0x742b73` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x742b73` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x742b73` | **COPY** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4)` | Direct copy/assignment of a value |
| 119 | `0x742b73` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(register, 0x0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x742b73` | **COPY** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4)` | Direct copy/assignment of a value |
| 121 | `0x742b73` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x742b73` | **COPY** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |