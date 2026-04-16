# P-code Listing: `FUN_005fa290`

> **Function:** `FUN_005fa290` | **Entry:** `0x5fa290` | **Total ops:** 240

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00684190` | `0x684190` | — | [method.md](../FUN_00684190_0x684190/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f7540` | `0x5f7540` | — | [method.md](../FUN_005f7540_0x5f7540/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_005f6190` | `0x5f6190` | — | [method.md](../FUN_005f6190_0x5f6190/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_005f6200` | `0x5f6200` | — | [method.md](../FUN_005f6200_0x5f6200/method.md) | No |
| `FUN_00684200` | `0x684200` | — | [method.md](../FUN_00684200_0x684200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa296` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fa298` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e38e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fa29d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fa29d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5fa2b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5fa2b8` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5fa2cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x390, 4)` | Direct function call |
| 7 | `0x5fa2cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e6, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5fa2cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5fa2cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5fa2cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5fa2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5fa2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5fa2cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5fa2cc` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5fa2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x5fa2d3` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5fa2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5fa2e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5fa2e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5fa2e5` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5fa2eb` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x534, 4)` | Integer addition |
| 22 | `0x5fa2eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5fa2eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5fa2f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5fa2f4` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5fa2fa` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 27 | `0x5fa2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5fa2fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5fa300` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5fa302` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5fa308` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5fa30b` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5fa314` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5fa31c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5fa31e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5fa321` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5fa330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 38 | `0x5fa330` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5fa330` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5fa330` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5fa330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x5fa332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x5fa334` | **CBRANCH** | `` | `(ram, 0x5fa399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5fa334` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 52 | `0x5fa334` | **COPY** | `(unique, 0x100001ea, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5fa336` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x5fa336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5fa336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5fa339` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5fa33b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5fa33e` | **CBRANCH** | `` | `(ram, 0x5fa343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5fa340` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5fa343` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5fa34a` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x5fa34a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5fa34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5fa34d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5fa34f` | **CBRANCH** | `` | `(ram, 0x5fa356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5fa351` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5fa354` | **BRANCH** | `` | `(ram, 0x5fa359, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x5fa356` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x5fa359` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5fa35b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x5fa360` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 72 | `0x5fa360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5fa360` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5fa360` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5fa360` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5fa360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5fa360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5fa360` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x5fa369` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | Floating-point multiplication |
| | | | | | |
| 80 | `0x5fa374` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | Floating-point multiplication |
| | | | | | |
| 81 | `0x5fa378` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x5fa37e` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | Floating-point multiplication |
| | | | | | |
| 83 | `0x5fa382` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x5fa384` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000094, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x5fa38d` | **CBRANCH** | `` | `(ram, 0x5fa397, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5fa395` | **BRANCH** | `` | `(ram, 0x5fa399, 1)` | Unconditional jump to target address |
| 87 | `0x5fa395` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 88 | `0x5fa395` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5fa399` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5fa399` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5fa399` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x5fa39d` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x5fa3a0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x5fa3a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x5fa3a5` | **CBRANCH** | `` | `(ram, 0x5fa330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5fa3a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x5fa3a9` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5fa3b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41800000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 105 | `0x5fa3be` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5fa3d0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 107 | `0x5fa3d3` | **CBRANCH** | `` | `(ram, 0x5fa531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5fa3e7` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5fa3f5` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5fa406` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5fa41f` | **CALL** | `` | `(ram, 0x684190, 8), (unique, 0x100001ad, 4), (stack, 0x8,...` | Direct function call |
| 112 | `0x5fa41f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5fa41f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5fa41f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5fa41f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5fa41f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5fa41f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5fa41f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5fa41f` | **COPY** | `(unique, 0x100001ad, 4)` | `(const, 0x86c828, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5fa428` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5fa433` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 122 | `0x5fa433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5fa433` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5fa433` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5fa433` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5fa433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5fa433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5fa433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x5fa445` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x5fa449` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x5fa451` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 132 | `0x5fa451` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5fa459` | **CALL** | `` | `(ram, 0x5f7540, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 134 | `0x5fa459` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5fa459` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5fa459` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5fa459` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5fa459` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5fa459` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5fa459` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5fa459` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x5fa462` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5fa46e` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 144 | `0x5fa46e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5fa46e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5fa46e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5fa46e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5fa46e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5fa46e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5fa46e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5fa46e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x5fa47e` | **CALL** | `` | `(ram, 0x5f6190, 8), (const, 0x0, 4), (register, 0x1c, 4),...` | Direct function call |
| 153 | `0x5fa47e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5fa47e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5fa47e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5fa47e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5fa47e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5fa47e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5fa47e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5fa47e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x5fa48b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x5fa493` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 163 | `0x5fa49b` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 164 | `0x5fa49b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5fa49b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5fa49b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5fa49b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5fa49b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5fa49b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5fa49b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5fa4a7` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5fa4aa` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x5fa4b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 174 | `0x5fa4b2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5fa4b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5fa4b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x5fa4b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x5fa4b7` | **CBRANCH** | `` | `(ram, 0x5fa4f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5fa4b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x5fa4bb` | **CBRANCH** | `` | `(ram, 0x5fa4f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x5fa4c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xbb8, 4), (const, 0x1770, 4)` | Direct function call |
| 188 | `0x5fa4c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5fa4c7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5fa4c7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5fa4c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5fa4c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5fa4c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5fa4c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5fa4f0` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100001b1, 4), (unique, 0x1...` | Direct function call |
| 196 | `0x5fa4f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5fa4f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5fa4f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5fa4f0` | **COPY** | `(unique, 0x100001b1, 4)` | `(const, 0x86c828, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x5fa4f5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5fa4f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5fa4f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5fa4f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5fa4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5fa4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5fa4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x5fa4f9` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x5fa4fc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 213 | `0x5fa4fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x5fa501` | **CBRANCH** | `` | `(ram, 0x5fa4b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x5fa50e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| 216 | `0x5fa50e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x5fa510` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x5fa518` | **CALL** | `` | `(ram, 0x5f6200, 8)` | Direct function call |
| 219 | `0x5fa518` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5fa518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5fa518` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5fa518` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5fa518` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5fa518` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5fa518` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x5fa521` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x5fa52c` | **CALL** | `` | `(ram, 0x684200, 8)` | Direct function call |
| 228 | `0x5fa52c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5fa52c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5fa52c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5fa52c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5fa52c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5fa52c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5fa52c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x5fa531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x5fa53b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5fa53d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5fa54b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x5fa54b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |