# P-code Listing: `FUN_0082d8f3`

> **Function:** `FUN_0082d8f3` | **Entry:** `0x82d8f3` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00833494` | `0x833494` | — | [method.md](../FUN_00833494_0x833494/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82d8f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9d430, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82d8fe` | **CBRANCH** | `` | `(ram, 0x82d905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82d900` | **CALL** | `` | `(ram, 0x833494, 8)` | Direct function call |
| 3 | `0x82d900` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82d900` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82d900` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x82d905` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x82d905` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x82d905` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x82d90b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x82d90d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac50, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x82d90f` | **CBRANCH** | `` | `(ram, 0x82d923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x82d90f` | **COPY** | `(unique, 0x100000b2, 4)` | `(ram, 0xc9ac50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x82d913` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x82d915` | **CBRANCH** | `` | `(ram, 0x82d918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x82d917` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x82d918` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82d919` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x18, 4)` | Direct function call |
| 18 | `0x82d919` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82d919` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82d919` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x82d91f` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100000a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0x82d91f` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x82d923` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x82d923` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b2, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x82d923` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x82d923` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x82d923` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x82d923` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x82d925` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x82d927` | **CBRANCH** | `` | `(ram, 0x82d913, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x82d929` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x82d929` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 33 | `0x82d931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x6f00, 4)` | Direct function call |
| 34 | `0x82d931` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82d931` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82d931` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x82d938` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x82d941` | **CBRANCH** | `` | `(ram, 0x82d948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x82d941` | **COPY** | `(unique, 0x100000ae, 4)` | `(ram, 0xc9ac50, 4)` | Direct copy/assignment of a value |
| 40 | `0x82d941` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x82d943` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x82d943` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(unique, 0x100000ba, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x82d943` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x82d943` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x82d952` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x18, 4)` | Direct function call |
| 46 | `0x82d952` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x82d952` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82d952` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x82d959` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x82d95a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 51 | `0x82d95a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x82d95e` | **CBRANCH** | `` | `(ram, 0x82d979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x82d961` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x14, 4)` | Direct function call |
| 54 | `0x82d961` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82d961` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82d961` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x82d966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x82d969` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x82d969` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x82d969` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x82d969` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x82d96b` | **CBRANCH** | `` | `(ram, 0x82d9a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x82d96f` | **CALL** | `` | `(ram, 0x826590, 8), (register, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| 64 | `0x82d96f` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x82d96f` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x82d96f` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x82d976` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x82d979` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x82d979` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x82d979` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x82d979` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x82d979` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x82d979` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 74 | `0x82d979` | **COPY** | `(unique, 0x100000b6, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x82d97b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 76 | `0x82d97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x82d97b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x82d97b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x82d97b` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x82d97b` | **MULTIEQUAL** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (ram, 0xc9ac50, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x82d97b` | **MULTIEQUAL** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (ram, 0xc9d430, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x82d97d` | **CBRANCH** | `` | `(ram, 0x82d951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x82d985` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0xc9ac50, 4)` | Direct function call |
| 84 | `0x82d985` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 85 | `0x82d985` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x82d985` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 87 | `0x82d985` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x82d985` | **COPY** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4)` | Direct copy/assignment of a value |
| 89 | `0x82d985` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x82d985` | **COPY** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x82d9a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x82d9a3` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 93 | `0x82d9a3` | **COPY** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4)` | Direct copy/assignment of a value |
| 94 | `0x82d9a3` | **COPY** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x82d9aa` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0xc9ac28, 4)` | Direct function call |
| 96 | `0x82d9aa` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 97 | `0x82d9aa` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x82d9aa` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 99 | `0x82d9aa` | **INDIRECT** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x82d9aa` | **COPY** | `(ram, 0xc9ac50, 4)` | `(ram, 0xc9ac50, 4)` | Direct copy/assignment of a value |
| 101 | `0x82d9aa` | **INDIRECT** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x82d9aa` | **COPY** | `(ram, 0xc9d430, 4)` | `(ram, 0xc9d430, 4)` | Direct copy/assignment of a value |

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