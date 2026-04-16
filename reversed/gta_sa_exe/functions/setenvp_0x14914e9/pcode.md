# P-code Listing: `__setenvp`

> **Function:** `__setenvp` | **Entry:** `0x14914e9` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___initmbctable` | `0x1492ceb` | — | [method.md](../initmbctable_0x1492ceb/method.md) | No |
| `_strlen` | `0x148f01c` | — | [method.md](../strlen_0x148f01c/method.md) | No |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |
| `FUN_0148e90c` | `0x148e90c` | — | [method.md](../FUN_0148e90c_0x148e90c/method.md) | No |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14914ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14914f4` | **CBRANCH** | `` | `(ram, 0x14914fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14914f6` | **CALL** | `` | `(ram, 0x1492ceb, 8)` | Direct function call |
| 3 | `0x14914f6` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14914f6` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14914f6` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14914f6` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14914fb` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14914fb` | **MULTIEQUAL** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (ram, 0x100149b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14914fb` | **MULTIEQUAL** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (ram, 0x10015f64, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x14914fb` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1491501` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1491503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014970, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1491505` | **CBRANCH** | `` | `(ram, 0x1491519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x1491505` | **COPY** | `(unique, 0x100000b2, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1491509` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x149150b` | **CBRANCH** | `` | `(ram, 0x149150e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x149150d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x149150e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x149150f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (register, 0x18, 4)` | Direct function call |
| 20 | `0x149150f` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x149150f` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x149150f` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x149150f` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1491515` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100000a1, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x1491515` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x1491519` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x1491519` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b2, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1491519` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1491519` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1491519` | **MULTIEQUAL** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (ram, 0x100149b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1491519` | **MULTIEQUAL** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (ram, 0x10015f64, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1491519` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x149151b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x149151d` | **CBRANCH** | `` | `(ram, 0x1491509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x149151f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x149151f` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 37 | `0x1491527` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (unique, 0x6f00, 4)` | Direct function call |
| 38 | `0x1491527` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1491527` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1491527` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1491527` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x149152e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x1491537` | **CBRANCH** | `` | `(ram, 0x149153e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x1491537` | **COPY** | `(unique, 0x100000ae, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| 45 | `0x1491537` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1491539` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1491539` | **MULTIEQUAL** | `(ram, 0x100149b8, 4)` | `(unique, 0x100000ba, 4), (ram, 0x100149b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1491539` | **MULTIEQUAL** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (ram, 0x10015f64, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1491539` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x1491548` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (register, 0x18, 4)` | Direct function call |
| 51 | `0x1491548` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1491548` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1491548` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1491548` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x149154f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x1491550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x1491550` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x1491554` | **CBRANCH** | `` | `(ram, 0x149156f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1491557` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (register, 0x14, 4)` | Direct function call |
| 60 | `0x1491557` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1491557` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1491557` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1491557` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x149155c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x149155f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x149155f` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x149155f` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x149155f` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x149155f` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1491561` | **CBRANCH** | `` | `(ram, 0x149159a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1491565` | **CALL** | `` | `(ram, 0x148e90c, 8), (register, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| 72 | `0x1491565` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1491565` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1491565` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1491565` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x149156c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x149156f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x149156f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x149156f` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x149156f` | **MULTIEQUAL** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (ram, 0x100149b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x149156f` | **MULTIEQUAL** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (ram, 0x10015f64, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x149156f` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x149156f` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 84 | `0x149156f` | **COPY** | `(unique, 0x100000b6, 4)` | `(ram, 0x100149b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1491571` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x1491571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x1491571` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1491571` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1491571` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1491571` | **MULTIEQUAL** | `(ram, 0x100149b8, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1491571` | **MULTIEQUAL** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (ram, 0x10015f64, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1491571` | **MULTIEQUAL** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (ram, 0x10015f70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x1491573` | **CBRANCH** | `` | `(ram, 0x1491547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x149157b` | **CALL** | `` | `(ram, 0x148eb48, 8), (ram, 0x10014970, 4)` | Direct function call |
| 95 | `0x149157b` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x149157b` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x149157b` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x149157b` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x1491580` | **COPY** | `(ram, 0x10014970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1491586` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x1491586` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1491586` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1491586` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x1491596` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 105 | `0x1491596` | **COPY** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| 106 | `0x1491596` | **COPY** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4)` | Direct copy/assignment of a value |
| 107 | `0x1491596` | **COPY** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4)` | Direct copy/assignment of a value |
| 108 | `0x1491596` | **COPY** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4)` | Direct copy/assignment of a value |
| 109 | `0x1491596` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 110 | `0x1491596` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x1491599` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x1491599` | **COPY** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| 113 | `0x1491599` | **COPY** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4)` | Direct copy/assignment of a value |
| 114 | `0x1491599` | **COPY** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4)` | Direct copy/assignment of a value |
| 115 | `0x1491599` | **COPY** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4)` | Direct copy/assignment of a value |
| 116 | `0x1491599` | **COPY** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| 117 | `0x1491599` | **COPY** | `(ram, 0x100149b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x1491599` | **COPY** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4)` | Direct copy/assignment of a value |
| 119 | `0x1491599` | **COPY** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4)` | Direct copy/assignment of a value |
| 120 | `0x1491599` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x1491599` | **COPY** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| 122 | `0x1491599` | **COPY** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4)` | Direct copy/assignment of a value |
| 123 | `0x1491599` | **COPY** | `(ram, 0x10015f64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 124 | `0x1491599` | **COPY** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4)` | Direct copy/assignment of a value |
| 125 | `0x1491599` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 126 | `0x14915a0` | **CALL** | `` | `(ram, 0x148eb48, 8), (ram, 0x100149b8, 4)` | Direct function call |
| 127 | `0x14915a0` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14915a0` | **INDIRECT** | `(ram, 0x100149b8, 4)` | `(ram, 0x100149b8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14915a0` | **INDIRECT** | `(ram, 0x10015f64, 4)` | `(ram, 0x10015f64, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14915a0` | **INDIRECT** | `(ram, 0x10015f70, 4)` | `(ram, 0x10015f70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |