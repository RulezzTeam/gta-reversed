# P-code Listing: `FUN_007e1f70`

> **Function:** `FUN_007e1f70` | **Entry:** `0x7e1f70` | **Total ops:** 344

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d1d60` | `0x7d1d60` | — | [method.md](../FUN_007d1d60_0x7d1d60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1f7b` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e1f7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e1f7b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7e1f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7e1f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e1f7f` | **CBRANCH** | `` | `(ram, 0x7e1f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e1f87` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001c5, 4)` | Direct function call |
| 7 | `0x7e1f87` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e1f87` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e1f87` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e1f87` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e1f87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7e1f87` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x8e0364, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7e1f8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 26 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7e1f8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x7e1f94` | **CBRANCH** | `` | `(ram, 0x7e1fa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7e1f9c` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100001c1, 4)` | Direct function call |
| 45 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7e1f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7e1f9c` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0x8e0350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x7e1fa4` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 64 | `0x7e1fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7e1fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7e1fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7e1fa7` | **COPY** | `(unique, 0x100000ee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7e1fac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x7e1fb2` | **INT_OR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x7e1fb6` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 87 | `0x7e1fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 88 | `0x7e1fb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e1fb9` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 90 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7e1fb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x7e1fbe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x7e1fc6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 109 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7e1fc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x7e1fcb` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 127 | `0x7e1fcb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x7e1fcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7e1fd4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 130 | `0x7e1fd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x7e1fd6` | **CBRANCH** | `` | `(ram, 0x7e1feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7e1fd8` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 133 | `0x7e1fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7e1fd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7e1fdb` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x7e1fe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7e1fe7` | **CBRANCH** | `` | `(ram, 0x7e1ff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7e1feb` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 139 | `0x7e1feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7e1feb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7e1fee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x7e1fee` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x7e1ff1` | **CBRANCH** | `` | `(ram, 0x7e1ff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7e1ff3` | **COPY** | `(unique, 0x100000ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7e1ff5` | **MULTIEQUAL** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ee, 1), (unique, 0x100000ed, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7e1ff5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x7e1ffd` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 148 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7e1ffd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7e2007` | **CBRANCH** | `` | `(ram, 0x7e208d, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7e200d` | **PIECE** | `(unique, 0x100000f3, 2)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 167 | `0x7e200d` | **PIECE** | `(unique, 0x100000f5, 3)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x100000f3, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 168 | `0x7e2011` | **PIECE** | `(unique, 0x100000fc, 2)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 169 | `0x7e2011` | **PIECE** | `(unique, 0x100000fe, 3)` | `(stack, 0xffffffffffffffeb, 1), (unique, 0x100000fc, 2)` | Concatenate two values into a larger one |
| 170 | `0x7e2011` | **INT_ZEXT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000fe, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 171 | `0x7e2015` | **PIECE** | `(unique, 0x10000105, 2)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 172 | `0x7e2015` | **INT_ZEXT** | `(unique, 0x10000101, 4)` | `(unique, 0x10000105, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 173 | `0x7e2019` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000190, 4), (const, 0xff, 4)` | Bitwise AND |
| 174 | `0x7e2019` | **INT_ZEXT** | `(unique, 0x10000190, 4)` | `(unique, 0x100000f5, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x7e201f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x7e2022` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000f8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 177 | `0x7e2028` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x7e202d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 179 | `0x7e202f` | **INT_ZEXT** | `(unique, 0x1000010a, 4)` | `(stack, 0xffffffffffffffeb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 180 | `0x7e2033` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 181 | `0x7e2036` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 182 | `0x7e203e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x7e2041` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000010a, 4)` | Integer addition |
| | | | | | |
| 184 | `0x7e2043` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 185 | `0x7e2043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x7e2043` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7e204b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x7e2052` | **CBRANCH** | `` | `(ram, 0x7e208d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7e2054` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 190 | `0x7e2054` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x7e2054` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7e205a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 193 | `0x7e205a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x7e205c` | **CBRANCH** | `` | `(ram, 0x7e2066, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7e205e` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 196 | `0x7e205e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7e205e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7e2061` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x7e2061` | **INT_AND** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x7e2064` | **CBRANCH** | `` | `(ram, 0x7e2072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7e2066` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x7e2068` | **CBRANCH** | `` | `(ram, 0x7e207f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7e206a` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 204 | `0x7e206a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7e206a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7e206d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 207 | `0x7e206d` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x7e2070` | **CBRANCH** | `` | `(ram, 0x7e207f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7e2078` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100001b9, 4)` | Direct function call |
| 210 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7e2078` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7e2078` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x7e207d` | **BRANCH** | `` | `(ram, 0x7e208a, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x7e2085` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100001bd, 4)` | Direct function call |
| 226 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7e2085` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7e2085` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x7e208d` | **PIECE** | `(unique, 0x10000117, 2)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 241 | `0x7e208d` | **PIECE** | `(unique, 0x10000119, 3)` | `(stack, 0xfffffffffffffff2, 1), (unique, 0x10000117, 2)` | Concatenate two values into a larger one |
| 242 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7e208d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x7e2091` | **PIECE** | `(unique, 0x10000120, 2)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 256 | `0x7e2091` | **PIECE** | `(unique, 0x10000122, 3)` | `(stack, 0xfffffffffffffff3, 1), (unique, 0x10000120, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 257 | `0x7e2095` | **PIECE** | `(unique, 0x10000129, 2)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 258 | `0x7e2095` | **PIECE** | `(unique, 0x1000012b, 3)` | `(stack, 0xfffffffffffffff4, 1), (unique, 0x10000129, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 259 | `0x7e2099` | **PIECE** | `(unique, 0x1000013b, 2)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 260 | `0x7e2099` | **PIECE** | `(unique, 0x1000013d, 3)` | `(stack, 0xfffffffffffffff6, 1), (unique, 0x1000013b, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 261 | `0x7e209d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000194, 4), (const, 0xff, 4)` | Bitwise AND |
| 262 | `0x7e209d` | **INT_ZEXT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000119, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x7e20a3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4), (const, 0xff, 4)` | Bitwise AND |
| 264 | `0x7e20a3` | **INT_ZEXT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000122, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 265 | `0x7e20a8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x7e20ab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 267 | `0x7e20ad` | **PIECE** | `(unique, 0x10000132, 2)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 268 | `0x7e20ad` | **PIECE** | `(unique, 0x10000134, 3)` | `(stack, 0xfffffffffffffff5, 1), (unique, 0x10000132, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 269 | `0x7e20b1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 270 | `0x7e20b4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000019c, 4), (const, 0xff, 4)` | Bitwise AND |
| 271 | `0x7e20b4` | **INT_ZEXT** | `(unique, 0x1000019c, 4)` | `(unique, 0x1000012b, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x7e20ba` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100001a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 273 | `0x7e20ba` | **INT_ZEXT** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000013d, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 274 | `0x7e20c0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 275 | `0x7e20c2` | **PIECE** | `(unique, 0x10000144, 2)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 276 | `0x7e20c2` | **PIECE** | `(unique, 0x10000146, 3)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x10000144, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 277 | `0x7e20c6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 278 | `0x7e20c9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001a4, 4), (const, 0xff, 4)` | Bitwise AND |
| 279 | `0x7e20c9` | **INT_ZEXT** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000134, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 280 | `0x7e20ce` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 281 | `0x7e20ce` | **INT_ZEXT** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000146, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 282 | `0x7e20d4` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 283 | `0x7e20d7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 284 | `0x7e20d9` | **PIECE** | `(unique, 0x1000014d, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 285 | `0x7e20d9` | **PIECE** | `(unique, 0x1000014f, 3)` | `(stack, 0xfffffffffffffff8, 1), (unique, 0x1000014d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 286 | `0x7e20dd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 287 | `0x7e20df` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 288 | `0x7e20df` | **INT_ZEXT** | `(unique, 0x100001ac, 4)` | `(unique, 0x1000014f, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 289 | `0x7e20e4` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x7e20e7` | **PIECE** | `(unique, 0x10000156, 2)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 291 | `0x7e20e7` | **PIECE** | `(unique, 0x10000158, 3)` | `(stack, 0xfffffffffffffff9, 1), (unique, 0x10000156, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 292 | `0x7e20ef` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 293 | `0x7e210b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 294 | `0x7e210b` | **INT_ZEXT** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000158, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 295 | `0x7e2111` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 296 | `0x7e211e` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 297 | `0x7e211e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 298 | `0x7e211e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7e2124` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 300 | `0x7e2140` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 301 | `0x7e2140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 302 | `0x7e2140` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7e2146` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 304 | `0x7e2146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 305 | `0x7e2146` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7e214c` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 307 | `0x7e214c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 308 | `0x7e214c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7e2152` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 310 | `0x7e2152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 311 | `0x7e2152` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7e215a` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff9, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 313 | `0x7e2161` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 314 | `0x7e2161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 315 | `0x7e2161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7e2168` | **BRANCH** | `` | `(ram, 0x7e2183, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x7e216a` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 318 | `0x7e216a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 319 | `0x7e216a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7e2171` | **BRANCH** | `` | `(ram, 0x7e2183, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x7e2173` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 322 | `0x7e2173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 323 | `0x7e2173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7e217a` | **BRANCH** | `` | `(ram, 0x7e2183, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x7e217c` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 326 | `0x7e217c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 327 | `0x7e217c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7e2183` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(stack, 0x4, 4), (const, 0x12a, 4)` | Integer addition |
| 329 | `0x7e2183` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x7e2183` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7e2189` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (stack, 0xfffffffffffffff8, 1)` | Integer multiplication |
| | | | | | |
| 332 | `0x7e218b` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0x4, 4), (const, 0x129, 4)` | Integer addition |
| 333 | `0x7e218b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 334 | `0x7e218b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7e2191` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 336 | `0x7e2196` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 337 | `0x7e2199` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 338 | `0x7e219c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 339 | `0x7e219f` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 340 | `0x7e219f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 341 | `0x7e219f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7e21ba` | **CALL** | `` | `(ram, 0x7d1d60, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 343 | `0x7e21c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |