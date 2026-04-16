# P-code Listing: `FUN_012aa110`

> **Function:** `FUN_012aa110` | **Entry:** `0x12aa110` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_012a91b0` | `0x12a91b0` | — | [method.md](../FUN_012a91b0_0x12a91b0/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_00e3c090` | `0xe3c090` | — | [method.md](../FUN_00e3c090_0xe3c090/method.md) | No |
| `FUN_012aa260` | `0x12aa260` | — | [method.md](../FUN_012aa260_0x12aa260/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa119` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| 1 | `0x12aa119` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x12aa11e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12aa125` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12aa12c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12aa133` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12aa13a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x12aa141` | **CALL** | `(unique, 0x100000df, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0x12aa141` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12aa141` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12aa141` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12aa141` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12aa141` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12aa141` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12aa146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x12aa14b` | **BRANCH** | `` | `(ram, 0x12aa15b, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x12aa14d` | **MULTIEQUAL** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (ram, 0x154f160, 4), (ram, 0x154f160...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12aa14d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12aa14d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x12aa14d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12aa14d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x12aa14d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x12aa14f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x12aa156` | **CALL** | `` | `(ram, 0x12a91b0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x12aa156` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12aa156` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12aa156` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12aa156` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12aa156` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12aa156` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x12aa15b` | **MULTIEQUAL** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (ram, 0x154f160, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x12aa15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x12aa15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x12aa15b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x12aa15b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x12aa15b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x12aa15b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x12aa162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 38 | `0x12aa162` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12aa162` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12aa162` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12aa162` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12aa162` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12aa162` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x12aa16b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (register, 0x0, 4)` | Direct function call |
| 45 | `0x12aa16b` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12aa16b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12aa16b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12aa16b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12aa16b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12aa16b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x12aa173` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x12aa175` | **CBRANCH** | `` | `(ram, 0x12aa1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x12aa17a` | **CALL** | `(unique, 0x100000e3, 4)` | `(ram, 0xe3c090, 8)` | Direct function call |
| 54 | `0x12aa17a` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12aa17a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12aa17a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12aa17a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12aa17a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12aa17a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12aa17a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x12aa17f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x12aa17f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x12aa182` | **CBRANCH** | `` | `(ram, 0x12aa18d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x12aa187` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x12aa18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x12aa190` | **CALL** | `(unique, 0x100000e7, 4)` | `(ram, 0xe3c090, 8)` | Direct function call |
| 67 | `0x12aa190` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12aa190` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12aa190` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x12aa190` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x12aa190` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12aa190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12aa190` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x12aa195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 75 | `0x12aa195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x12aa198` | **CBRANCH** | `` | `(ram, 0x12aa1a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x12aa19d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x12aa1a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x12aa1a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c090, 8)` | Direct function call |
| 80 | `0x12aa1a6` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12aa1a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12aa1a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12aa1a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12aa1a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12aa1a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x12aa1ab` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x12aa1ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x12aa1ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x12aa1b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa260, 8), (unique, 0x17200, 4)` | Direct function call |
| 90 | `0x12aa1b2` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12aa1b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x12aa1b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12aa1b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12aa1b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12aa1b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x12aa1b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x12aa1b9` | **CBRANCH** | `` | `(ram, 0x12aa1dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x12aa1be` | **CALL** | `(unique, 0x100000ef, 4)` | `(ram, 0xe3c090, 8)` | Direct function call |
| 99 | `0x12aa1be` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x12aa1be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x12aa1be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12aa1be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12aa1be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12aa1be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12aa1be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x12aa1c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 107 | `0x12aa1c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x12aa1c6` | **CBRANCH** | `` | `(ram, 0x12aa1d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x12aa1cb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x12aa1d1` | **BRANCH** | `` | `(ram, 0x12aa1dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x12aa1d6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x12aa1e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x12aa1e5` | **CBRANCH** | `` | `(ram, 0x12aa215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x12aa1e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x12aa1eb` | **CBRANCH** | `` | `(ram, 0x12aa1f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x12aa1f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x12aa1f0` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x12aa1f6` | **BRANCH** | `` | `(ram, 0x12aa215, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x12aa1f8` | **INT2FLOAT** | `(unique, 0x1000008e, 4)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 120 | `0x12aa201` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000008e, 4), (ram, 0x154f160, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x12aa207` | **INT2FLOAT** | `(unique, 0x10000092, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 122 | `0x12aa20d` | **FLOAT_DIV** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (unique, 0x10000092, 4)` | Floating-point division |
| | | | | | |
| 123 | `0x12aa213` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100000b2, 4)` | Store value to memory address |
| 124 | `0x12aa213` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x12aa215` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x12aa215` | **MULTIEQUAL** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (ram, 0x154f160, 4), (ram, 0x154f160...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x12aa219` | **CBRANCH** | `` | `(ram, 0x12aa249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x12aa21b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x12aa21f` | **CBRANCH** | `` | `(ram, 0x12aa22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x12aa224` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x12aa224` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x12aa22a` | **BRANCH** | `` | `(ram, 0x12aa249, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x12aa22c` | **INT2FLOAT** | `(unique, 0x1000009e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| | | | | | |
| 134 | `0x12aa235` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x1000009e, 4), (ram, 0x154f160, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x12aa23b` | **INT2FLOAT** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 136 | `0x12aa241` | **FLOAT_DIV** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000a2, 4)` | Floating-point division |
| | | | | | |
| 137 | `0x12aa247` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000c7, 4)` | Store value to memory address |
| 138 | `0x12aa247` | **INDIRECT** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x12aa249` | **MULTIEQUAL** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4), (ram, 0x154f160, 4), (ram, 0x154f160...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x12aa24c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 141 | `0x12aa252` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x12aa252` | **COPY** | `(ram, 0x154f160, 4)` | `(ram, 0x154f160, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |