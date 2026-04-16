# P-code Listing: `FUN_0060c840`

> **Function:** `FUN_0060c840` | **Entry:** `0x60c840` | **Total ops:** 760

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_004e3ed0` | `0x4e3ed0` | — | [method.md](../FUN_004e3ed0_0x4e3ed0/method.md) | No |
| `FUN_00559a50` | `0x559a50` | — | [method.md](../FUN_00559a50_0x559a50/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00609380` | `0x609380` | — | [method.md](../FUN_00609380_0x609380/method.md) | No |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005fb210` | `0x5fb210` | — | [method.md](../FUN_005fb210_0x5fb210/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00632e50` | `0x632e50` | — | [method.md](../FUN_00632e50_0x632e50/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005f8020` | `0x5f8020` | — | [method.md](../FUN_005f8020_0x5f8020/method.md) | No |
| `FUN_005fc7e0` | `0x5fc7e0` | — | [method.md](../FUN_005fc7e0_0x5fc7e0/method.md) | No |
| `FUN_005e8be0` | `0x5e8be0` | — | [method.md](../FUN_005e8be0_0x5e8be0/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_00608f70` | `0x608f70` | — | [method.md](../FUN_00608f70_0x608f70/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |
| `thunk_FUN_0156cd40` | `0x4442d0` | — | [method.md](../thunk_FUN_0156cd40_0x4442d0/method.md) | No |
| `FUN_005839a0` | `0x5839a0` | — | [method.md](../FUN_005839a0_0x5839a0/method.md) | No |
| `FUN_00583cc0` | `0x583cc0` | — | [method.md](../FUN_00583cc0_0x583cc0/method.md) | No |
| `FUN_00583ab0` | `0x583ab0` | — | [method.md](../FUN_00583ab0_0x583ab0/method.md) | No |
| `FUN_00583eb0` | `0x583eb0` | — | [method.md](../FUN_00583eb0_0x583eb0/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_006090e0` | `0x6090e0` | — | [method.md](../FUN_006090e0_0x6090e0/method.md) | No |
| `FUN_00609140` | `0x609140` | — | [method.md](../FUN_00609140_0x609140/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60c846` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60c848` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ecfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60c84d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x60c84d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x60c84d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x60c85e` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 6 | `0x60c85e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x60c85e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x60c864` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x60c864` | **INT_AND** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x60c869` | **CBRANCH** | `` | `(ram, 0x60c892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x60c87a` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x52, 4), (const, 0x0, 4), (c...` | Direct function call |
| 12 | `0x60c87a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60c87a` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60c87a` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60c87a` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60c87a` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60c87a` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60c87a` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60c87a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002fd, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60c87a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60c87a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60c87a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60c87a` | **COPY** | `(unique, 0x100002fd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x60c885` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x60c88f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x60c88f` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 27 | `0x60c88f` | **COPY** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1)` | Direct copy/assignment of a value |
| 28 | `0x60c88f` | **COPY** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1)` | Direct copy/assignment of a value |
| 29 | `0x60c88f` | **COPY** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1)` | Direct copy/assignment of a value |
| 30 | `0x60c88f` | **COPY** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1)` | Direct copy/assignment of a value |
| 31 | `0x60c88f` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 32 | `0x60c88f` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |
| 33 | `0x60c88f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x60c8a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x3e8, 4)` | Direct function call |
| 35 | `0x60c8a0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60c8a0` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60c8a0` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60c8a0` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60c8a0` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x60c8a0` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x60c8a0` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x60c8a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002f9, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x60c8a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x60c8a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60c8a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x60c8a0` | **COPY** | `(unique, 0x100002f9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x60c8a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x60c8a7` | **CBRANCH** | `` | `(ram, 0x60cc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x60c8ad` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 50 | `0x60c8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x60c8ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 52 | `0x60c8ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x60c8b4` | **CBRANCH** | `` | `(ram, 0x60c8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x60c8bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x60c8bd` | **CBRANCH** | `` | `(ram, 0x60c8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x60c8c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x60c8c6` | **CBRANCH** | `` | `(ram, 0x60c8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x60c8cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x60c8cf` | **CBRANCH** | `` | `(ram, 0x60cc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x60c8eb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (stack, 0x4, 4)` | Direct function call |
| 61 | `0x60c8eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x60c8eb` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x60c8eb` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x60c8eb` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60c8eb` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60c8eb` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60c8eb` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60c8eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x60c8eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x60c8eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x60c8eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x60c8f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x60c8f2` | **CBRANCH** | `` | `(ram, 0x60cc32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x60c907` | **CALL** | `` | `(ram, 0x4e3ed0, 8), (const, 0xffffffff, 4), (const, 0x271...` | Direct function call |
| 75 | `0x60c907` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x60c907` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x60c907` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x60c907` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x60c907` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x60c907` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x60c907` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x60c907` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x60c907` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x60c907` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x60c907` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x60c920` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x7f, 4), (const, 0x0, 4), (c...` | Direct function call |
| 87 | `0x60c920` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x60c920` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x60c920` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x60c920` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60c920` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60c920` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x60c920` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x60c920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x60c920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x60c920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60c920` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x60c925` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559a50, 8)` | Direct function call |
| 99 | `0x60c925` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60c925` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60c925` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x60c925` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60c925` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60c925` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60c925` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60c925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60c925` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60c925` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60c925` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x60c92c` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 111 | `0x60c92c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x60c92c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x60c932` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 114 | `0x60c932` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x60c932` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x60c932` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x60c938` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4)` | Signed integer less-than-or-equal (<=) |
| 118 | `0x60c938` | **CBRANCH** | `` | `(ram, 0x60c93e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 119 | `0x60c938` | **CAST** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 120 | `0x60c938` | **CAST** | `(unique, 0x10000319, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x60c93a` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 122 | `0x60c93a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x60c93a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x60c93a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x60c93e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x60c943` | **CALL** | `(unique, 0x10000321, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 127 | `0x60c943` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x60c943` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x60c943` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x60c943` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x60c943` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x60c943` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x60c943` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x60c943` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x60c943` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x60c943` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x60c943` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x60c943` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000321, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x60c948` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 140 | `0x60c948` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 141 | `0x60c956` | **CBRANCH** | `` | `(ram, 0x60c972, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x60c95d` | **CALL** | `(unique, 0x1000032b, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 143 | `0x60c95d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60c95d` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x60c95d` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60c95d` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x60c95d` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x60c95d` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x60c95d` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x60c95d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x60c95d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x60c95d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x60c95d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x60c95d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000032b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x60c962` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 156 | `0x60c962` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 157 | `0x60c970` | **CBRANCH** | `` | `(ram, 0x60c974, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x60c972` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x60c972` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x60c972` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x60c972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x60c972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x60c972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x60c974` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609380, 8)` | Direct function call |
| 171 | `0x60c974` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x60c974` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x60c974` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x60c974` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x60c974` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x60c974` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x60c974` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x60c974` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x60c974` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x60c974` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x60c974` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x60c974` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x60c974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x60c974` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60c974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x60c974` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x60c974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x60c979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x60c97b` | **CBRANCH** | `` | `(ram, 0x60c99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x60c992` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 197 | `0x60c992` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x60c992` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x60c992` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x60c992` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x60c992` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x60c992` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x60c992` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x60c992` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x60c992` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x60c992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60c992` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x60c99a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 209 | `0x60c99a` | **CBRANCH** | `` | `(ram, 0x60c9e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x60c99c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x60c99c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x60c99c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x60c99c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x60c9b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 222 | `0x60c9b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x60c9b1` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60c9b1` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x60c9b1` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x60c9b1` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x60c9b1` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x60c9b1` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x60c9b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x60c9b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x60c9b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x60c9b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x60c9b8` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000335, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 234 | `0x60c9b8` | **CBRANCH** | `` | `(ram, 0x60cbe3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 235 | `0x60c9b8` | **CAST** | `(unique, 0x10000335, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x60c9d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 237 | `0x60c9d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x60c9d3` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x60c9d3` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x60c9d3` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x60c9d3` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x60c9d3` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x60c9d3` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x60c9d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x60c9d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x60c9d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x60c9d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x60c9da` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000339, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 249 | `0x60c9da` | **CBRANCH** | `` | `(ram, 0x60cbe3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 250 | `0x60c9da` | **CAST** | `(unique, 0x10000339, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x60c9e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x60c9e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x60c9e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x60c9e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x60c9e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 263 | `0x60c9e1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x60c9e1` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x60c9e1` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x60c9e1` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x60c9e1` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x60c9e1` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x60c9e1` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x60c9e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x60c9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x60c9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x60c9e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x60c9e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x60c9eb` | **CBRANCH** | `` | `(ram, 0x60c9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x60c9f1` | **CALL** | `` | `(ram, 0x5fb210, 8), (stack, 0x4, 4)` | Direct function call |
| 277 | `0x60c9f1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x60c9f1` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x60c9f1` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x60c9f1` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x60c9f1` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x60c9f1` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x60c9f1` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x60c9f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x60c9f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x60c9f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x60c9f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x60c9f6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x60c9f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x60c9f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x60c9f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x60c9f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 300 | `0x60c9f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x60c9f8` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x60c9f8` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x60c9f8` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x60c9f8` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x60c9f8` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x60c9f8` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x60c9f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x60c9f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x60c9f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x60c9f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x60ca06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x60ca08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x60ca0a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x60ca0e` | **CBRANCH** | `` | `(ram, 0x60ca2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x60ca11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 316 | `0x60ca11` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x60ca11` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x60ca11` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x60ca11` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x60ca11` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x60ca11` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x60ca11` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x60ca11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x60ca11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x60ca11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x60ca11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x60ca16` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 328 | `0x60ca16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x60ca16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x60ca1c` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 331 | `0x60ca1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x60ca1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x60ca27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632e50, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 334 | `0x60ca27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x60ca27` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x60ca27` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x60ca27` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x60ca27` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x60ca27` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x60ca27` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x60ca27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x60ca27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x60ca27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x60ca27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x60ca2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x60ca2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x60ca2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x60ca2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x60ca35` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x60ca39` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 358 | `0x60ca39` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x60ca39` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x60ca39` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x60ca39` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x60ca39` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x60ca39` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x60ca39` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x60ca39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x60ca39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x60ca39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x60ca39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x60ca46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x60ca4e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x60ca56` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 372 | `0x60ca56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x60ca56` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x60ca56` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x60ca56` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x60ca56` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x60ca56` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x60ca56` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x60ca56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x60ca56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x60ca56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x60ca56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x60ca71` | **CALL** | `` | `(ram, 0x5f8020, 8), (stack, 0x4, 4)` | Direct function call |
| 384 | `0x60ca71` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x60ca71` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x60ca71` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x60ca71` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x60ca71` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x60ca71` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x60ca71` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x60ca71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x60ca71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x60ca71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x60ca71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x60ca8b` | **CALL** | `` | `(ram, 0x5fc7e0, 8)` | Direct function call |
| 396 | `0x60ca8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x60ca8b` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x60ca8b` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x60ca8b` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x60ca8b` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x60ca8b` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x60ca8b` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x60ca8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x60ca8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x60ca8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x60ca8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x60ca92` | **CALL** | `` | `(ram, 0x5e8be0, 8)` | Direct function call |
| 408 | `0x60ca92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x60ca92` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x60ca92` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x60ca92` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x60ca92` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x60ca92` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x60ca92` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x60ca92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x60ca92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x60ca92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x60ca92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x60ca99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x10, 4)` | Direct function call |
| 420 | `0x60ca99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x60ca99` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x60ca99` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x60ca99` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x60ca99` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x60ca99` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x60ca99` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x60ca99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x60ca99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x60ca99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x60ca99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x60caa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x60caa7` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 433 | `0x60caa7` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x60caac` | **CBRANCH** | `` | `(ram, 0x60cab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x60cab1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608f70, 8), (stack, 0x4, 4)` | Direct function call |
| 436 | `0x60cab1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x60cab1` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x60cab1` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x60cab1` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x60cab1` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x60cab1` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x60cab1` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x60cab1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x60cab1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x60cab1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x60cab1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x60cab1` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x60cab6` | **BRANCH** | `` | `(ram, 0x60caba, 1)` | Unconditional jump to target address |
| | | | | | |
| 449 | `0x60cab8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x60caba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x60caba` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x60caba` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x60caba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x60caba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x60caba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x60cac0` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x60cac5` | **CALL** | `` | `(ram, 0x4adfd0, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 464 | `0x60cac5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x60cac5` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x60cac5` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x60cac5` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x60cac5` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x60cac5` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x60cac5` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x60cac5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x60cac5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x60cac5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x60cac5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x60cac5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x60cad9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x60cae4` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x60cae9` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 479 | `0x60cae9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x60cae9` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x60cae9` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x60cae9` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x60cae9` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x60cae9` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x60cae9` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x60cae9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x60cae9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x60cae9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x60cae9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x60cae9` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x60caee` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 492 | `0x60caee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x60caee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x60caf4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| | | | | | |
| 495 | `0x60cb03` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 496 | `0x60cb03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 497 | `0x60cb03` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x60cb03` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x60cb03` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x60cb03` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x60cb03` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x60cb03` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x60cb03` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x60cb03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x60cb03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x60cb09` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xee, 4), (const, 0x3f800000, 4)` | Direct function call |
| 507 | `0x60cb09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x60cb09` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x60cb09` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x60cb09` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x60cb09` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x60cb09` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x60cb09` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x60cb09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x60cb09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x60cb09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x60cb09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x60cb09` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x60cb1a` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (const, 0x150, 4), (...` | Direct function call |
| 520 | `0x60cb1a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x60cb1a` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x60cb1a` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x60cb1a` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x60cb1a` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x60cb1a` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x60cb1a` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x60cb1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x60cb1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x60cb1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x60cb1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x60cb1a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x60cb37` | **PIECE** | `(unique, 0x100002d3, 2)` | `(ram, 0x8d1345, 1), (ram, 0x8d1351, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 533 | `0x60cb3f` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100002d5, 3)` | Zero-extend integer to a larger bit-width |
| 534 | `0x60cb3f` | **PIECE** | `(unique, 0x100002d5, 3)` | `(unique, 0x100002d3, 2), (ram, 0x8d135d, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 535 | `0x60cb47` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x86d1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x60cb4c` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 537 | `0x60cb4f` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x60cb51` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 539 | `0x60cb59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4442d0, 8), (stack, 0x4, 4)` | Direct function call |
| 540 | `0x60cb59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x60cb59` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x60cb59` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x60cb59` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x60cb59` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x60cb59` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x60cb59` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x60cb59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x60cb59` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000301, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x60cb59` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x60cb59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x60cb59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x60cb59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x60cb59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x60cb59` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x60cb59` | **COPY** | `(unique, 0x10000301, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x60cb61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5839a0, 8), (const, 0x2, 4), (register, 0x0, 4), ...` | Direct function call |
| 557 | `0x60cb61` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x60cb61` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x60cb61` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x60cb61` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x60cb61` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x60cb61` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x60cb61` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x60cb61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x60cb61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x60cb61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x60cb61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x60cb61` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x60cb6b` | **CALL** | `` | `(ram, 0x583cc0, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 570 | `0x60cb6b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x60cb6b` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x60cb6b` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x60cb6b` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x60cb6b` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x60cb6b` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x60cb6b` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x60cb6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x60cb6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x60cb6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x60cb6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x60cb6b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x60cb72` | **CALL** | `` | `(ram, 0x583ab0, 8), (register, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| 583 | `0x60cb72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x60cb72` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x60cb72` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x60cb72` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x60cb72` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x60cb72` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x60cb72` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x60cb72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x60cb72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x60cb72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x60cb72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x60cb72` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x60cb7a` | **CALL** | `` | `(ram, 0x583eb0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 596 | `0x60cb7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x60cb7a` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x60cb7a` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x60cb7a` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x60cb7a` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x60cb7a` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x60cb7a` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x60cb7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x60cb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x60cb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x60cb7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x60cb7a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x60cb7f` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 609 | `0x60cb7f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x60cb7f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000, 4)` | Bitwise OR |
| 611 | `0x60cb7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 612 | `0x60cb7f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x60cb7f` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x60cb7f` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x60cb7f` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x60cb7f` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x60cb7f` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x60cb7f` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x60cb7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x60cb7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x60cb89` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 622 | `0x60cb89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x60cb89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x60cb8f` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 625 | `0x60cb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x60cb8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x60cb98` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 628 | `0x60cbba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x60cbba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000359, 4), (const, 0x42f...` | Store value to memory address |
| 630 | `0x60cbba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x60cbba` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x60cbba` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x60cbba` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x60cbba` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x60cbba` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x60cbba` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x60cbba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x60cbba` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(const, 0x0, 4), (const, 0xc0994c, 4)` | Pointer subtraction or struct field offset access |
| 639 | `0x60cbba` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x60cbbd` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x7e, 4), (const, 0x9c4, 4), ...` | Direct function call |
| 641 | `0x60cbbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x60cbbd` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x60cbbd` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x60cbbd` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x60cbbd` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x60cbbd` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x60cbbd` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x60cbbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x60cbbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x60cbbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x60cbbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x60cbbd` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x60cbc6` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 654 | `0x60cbcb` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 655 | `0x60cbcb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x60cbcb` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x60cbcb` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x60cbcb` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x60cbcb` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60cbcb` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60cbcb` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60cbcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x60cbcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x60cbcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x60cbcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x60cbd4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x60cbdc` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 668 | `0x60cbdc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x60cbdc` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x60cbdc` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x60cbdc` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x60cbdc` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x60cbdc` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x60cbdc` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x60cbdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x60cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x60cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x60cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x60cbe1` | **BRANCH** | `` | `(ram, 0x60cc30, 1)` | Unconditional jump to target address |
| | | | | | |
| 680 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x60cbe3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x60cbe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x60cbe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x60cbe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 691 | `0x60cbf7` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x7d, 4), (const, 0x9c4, 4), ...` | Direct function call |
| 692 | `0x60cbf7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x60cbf7` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x60cbf7` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x60cbf7` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x60cbf7` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x60cbf7` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x60cbf7` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x60cbf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x60cbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x60cbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x60cbf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x60cc01` | **CALL** | `` | `(ram, 0x6090e0, 8), (register, 0x4, 4)` | Direct function call |
| 704 | `0x60cc01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x60cc01` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x60cc01` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x60cc01` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x60cc01` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x60cc01` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x60cc01` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x60cc01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x60cc01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x60cc01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x60cc01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x60cc0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x60cc16` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x60cc1e` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 718 | `0x60cc1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x60cc1e` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x60cc1e` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x60cc1e` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x60cc1e` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x60cc1e` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x60cc1e` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x60cc1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x60cc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x60cc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x60cc1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 729 | `0x60cc27` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x60cc2b` | **CALL** | `` | `(ram, 0x609140, 8)` | Direct function call |
| 731 | `0x60cc2b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x60cc2b` | **INDIRECT** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x60cc2b` | **INDIRECT** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x60cc2b` | **INDIRECT** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x60cc2b` | **INDIRECT** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x60cc2b` | **INDIRECT** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x60cc2b` | **INDIRECT** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x60cc2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x60cc2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x60cc2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x60cc2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 742 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1), (ram, 0x8d1345, 1), (ram, 0x8d1345, 1...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1), (ram, 0x8d1351, 1), (ram, 0x8d1351, 1...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1), (ram, 0x8d135d, 1), (ram, 0x8d135d, 1...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1), (ram, 0x96917c, 1), (ram, 0x96917c, 1...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1), (ram, 0x96917d, 1), (ram, 0x96917d, 1...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x60cc32` | **MULTIEQUAL** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1), (ram, 0x96917e, 1), (ram, 0x96917e, 1...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x60cc32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 750 | `0x60cc38` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x60cc42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 752 | `0x60cc42` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 753 | `0x60cc42` | **COPY** | `(ram, 0x8d1345, 1)` | `(ram, 0x8d1345, 1)` | Direct copy/assignment of a value |
| 754 | `0x60cc42` | **COPY** | `(ram, 0x8d1351, 1)` | `(ram, 0x8d1351, 1)` | Direct copy/assignment of a value |
| 755 | `0x60cc42` | **COPY** | `(ram, 0x8d135d, 1)` | `(ram, 0x8d135d, 1)` | Direct copy/assignment of a value |
| 756 | `0x60cc42` | **COPY** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1)` | Direct copy/assignment of a value |
| 757 | `0x60cc42` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 758 | `0x60cc42` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |
| 759 | `0x60cc42` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |