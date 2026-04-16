# P-code Listing: `FUN_005965e0`

> **Function:** `FUN_005965e0` | **Entry:** `0x5965e0` | **Total ops:** 402

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040bbb0` | `0x40bbb0` | — | [method.md](../FUN_0040bbb0_0x40bbb0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0060f8d0` | `0x60f8d0` | — | [method.md](../FUN_0060f8d0_0x60f8d0/method.md) | No |
| `thunk_FUN_005de5a0` | `0x611550` | — | [method.md](../thunk_FUN_005de5a0_0x611550/method.md) | No |
| `FUN_00407fb0` | `0x407fb0` | — | [method.md](../FUN_00407fb0_0x407fb0/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `thunk_FUN_01562360` | `0x46ced0` | — | [method.md](../thunk_FUN_01562360_0x46ced0/method.md) | No |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00674fc0` | `0x674fc0` | — | [method.md](../FUN_00674fc0_0x674fc0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00594e30` | `0x594e30` | — | [method.md](../FUN_00594e30_0x594e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5965e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5965e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d0cb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5965ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5965ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x596601` | **CALL** | `` | `(ram, 0x40bbb0, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x596601` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x596601` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x596601` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x596601` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x596601` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x596601` | **COPY** | `(unique, 0x100001c4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x596607` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x596607` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x596607` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x596607` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x596607` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x596607` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x59660c` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x59660c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x59660c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x59660f` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 21 | `0x59660f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x59660f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x59660f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x59660f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x596612` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x596616` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x59661a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x59661e` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x59661e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x59661e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x596624` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x596626` | **CBRANCH** | `` | `(ram, 0x59663b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x59662a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 34 | `0x59662a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x59662a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x59662a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x59662a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x59662a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x59662a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59662a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59662a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x59662f` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x59662f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x59662f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x596636` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x596636` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x596636` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x596636` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x596636` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x596636` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x596636` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x596636` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x596636` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x59663b` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x59663b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x59663b` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x59663b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x59663b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x59663b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x59663b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x59663b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x59663b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x59663b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x59663b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x59663e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x596644` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x596649` | **CALL** | `(unique, 0x100001e8, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 68 | `0x596649` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x596649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x596649` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x596649` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x596649` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x596649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x596649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x596649` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x596649` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x59664e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x596654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x596654` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x59665b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x59665b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x596665` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 83 | `0x596665` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x596665` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x596665` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x596665` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x596665` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x596665` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x596665` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x596665` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x59666a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x596683` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 93 | `0x596683` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x596683` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x596683` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x596683` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x596683` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x596683` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x596683` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x596683` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x596692` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 102 | `0x596692` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 103 | `0x596695` | **COPY** | `(unique, 0x10000198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x596699` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x59669a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5966a0` | **CBRANCH** | `` | `(ram, 0x59670d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5966a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x60f8d0, 8)` | Direct function call |
| 108 | `0x5966a2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5966a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5966a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5966a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5966a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5966a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5966a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5966a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5966a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x5966af` | **CBRANCH** | `` | `(ram, 0x596711, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5966b1` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 119 | `0x5966b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611550, 8), (unique, 0x6600, 4)` | Direct function call |
| 120 | `0x5966b5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5966b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5966b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5966b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5966b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5966b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5966b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5966b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5966c0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 129 | `0x5966c0` | **CBRANCH** | `` | `(ram, 0x596711, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5966c2` | **COPY** | `(unique, 0x10000196, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5966c7` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 132 | `0x5966c7` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5966c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5966c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5966c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5966c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5966c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5966c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5966c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5966e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 141 | `0x5966e5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5966e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5966e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5966e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5966e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5966e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5966e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5966e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x5966ed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 150 | `0x5966ed` | **CBRANCH** | `` | `(ram, 0x5966f5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5966ef` | **COPY** | `(unique, 0x10000197, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5966f3` | **BRANCH** | `` | `(ram, 0x596711, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x5966f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 154 | `0x5966f5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5966f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5966f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5966f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5966f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5966f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5966f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5966f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x596701` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3ffe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 163 | `0x596701` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18900, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 164 | `0x596704` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 165 | `0x59670b` | **BRANCH** | `` | `(ram, 0x596711, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x596711` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x596711` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x596711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x596711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x596711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x596711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x596711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x596711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x596711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x596711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x596711` | **MULTIEQUAL** | `(unique, 0x10000194, 1)` | `(unique, 0x10000198, 1), (unique, 0x10000198, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x596715` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x596719` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x596719` | **CBRANCH** | `` | `(ram, 0x596815, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x596725` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x596725` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x596725` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x596725` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x596725` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x596725` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x596725` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x596725` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x596725` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x596729` | **CBRANCH** | `` | `(ram, 0x596736, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x59672b` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 191 | `0x59672f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611550, 8), (register, 0x1c, 4)` | Direct function call |
| 192 | `0x59672f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x59672f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x59672f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x59672f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x59672f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x59672f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x59672f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x59672f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x596734` | **BRANCH** | `` | `(ram, 0x596756, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x596736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x59673b` | **CBRANCH** | `` | `(ram, 0x596750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 203 | `0x59673b` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x59673d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 205 | `0x59673d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x59673d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x59673d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x59673d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x59673d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x59673d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x59673d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x59673d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x596747` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 214 | `0x596747` | **CBRANCH** | `` | `(ram, 0x59674c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x596749` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x59674a` | **BRANCH** | `` | `(ram, 0x596751, 1)` | Unconditional jump to target address |
| 217 | `0x59674a` | **COPY** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x59674c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x59674e` | **BRANCH** | `` | `(ram, 0x596751, 1)` | Unconditional jump to target address |
| 220 | `0x59674e` | **COPY** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x596751` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407fb0, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 222 | `0x596751` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x596751` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x596751` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x596751` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x596751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x596751` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x596751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x596751` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x596751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x596751` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x596751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x596751` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x596751` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x596751` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x596751` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x596751` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x596751` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x596756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 240 | `0x596756` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x596756` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x596756` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x596756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x596756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x596756` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x596756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x596756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x596756` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x596756` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x596756` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x59675d` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 252 | `0x59675d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x59675d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x596760` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 255 | `0x596760` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x596760` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 257 | `0x596760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x596768` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x59676f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 260 | `0x59676f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x59676f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x59676f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x59676f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x59676f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x59676f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x59676f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x59676f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x596777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x596779` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 270 | `0x596779` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 271 | `0x596779` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 272 | `0x596779` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 273 | `0x596779` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x596779` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x596779` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x59677d` | **CBRANCH** | `` | `(ram, 0x5967f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x59677f` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 278 | `0x59677f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x59677f` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 280 | `0x59677f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 281 | `0x59677f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x59677f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x59677f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x596782` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 285 | `0x596782` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 286 | `0x596782` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 287 | `0x596782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 288 | `0x596782` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x596793` | **CALL** | `` | `(ram, 0x46ced0, 8), (unique, 0x10000199, 4), (unique, 0x1...` | Direct function call |
| 290 | `0x596793` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x596793` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x596793` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x596793` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x596793` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x596793` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x596793` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x596793` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x596793` | **COPY** | `(unique, 0x10000199, 4)` | `(const, 0x866d4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x59679e` | **CALL** | `` | `(ram, 0x5e47e0, 8), (const, 0x2, 4)` | Direct function call |
| 300 | `0x59679e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x59679e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x59679e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59679e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x59679e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x59679e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x59679e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59679e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x5967af` | **CALL** | `` | `(ram, 0x600b50, 8), (const, 0x7, 4)` | Direct function call |
| 309 | `0x5967af` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5967af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5967af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5967af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5967af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5967af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5967af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5967af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x5967b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 318 | `0x5967b6` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5967b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5967b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5967b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5967b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5967b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5967b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5967b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x5967c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x5967c4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x5967c8` | **CBRANCH** | `` | `(ram, 0x5967d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x5967cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x674fc0, 8), (register, 0x4, 4)` | Direct function call |
| 330 | `0x5967cd` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5967cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5967cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5967cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5967cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5967cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5967cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5967cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x5967d2` | **BRANCH** | `` | `(ram, 0x5967d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x5967d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5967d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5967d6` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5967d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5967d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5967d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5967d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5967d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5967d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x5967e7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x5967ef` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 350 | `0x5967ef` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5967ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5967ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5967ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5967ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5967ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5967ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5967ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x5967f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 359 | `0x5967f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x5967f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 361 | `0x5967f4` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5967f4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5967f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5967f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5967f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5967f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5967f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5967f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5967f4` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xbb3d9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x5967fa` | **CBRANCH** | `` | `(ram, 0x596808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x5967fc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 372 | `0x5967fc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 373 | `0x5967fc` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 374 | `0x5967fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 375 | `0x5967fc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x596803` | **CALL** | `` | `(ram, 0x594e30, 8), (unique, 0x17200, 4)` | Direct function call |
| 377 | `0x596803` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x596803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x596803` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x596803` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x596803` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x596803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x596803` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x596803` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x596808` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x596808` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x596808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x596808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x596808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x596808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x596808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x596808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x59680c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 394 | `0x59680f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffd0, 4)` | Signed integer less-than (<) |
| 395 | `0x59680f` | **CBRANCH** | `` | `(ram, 0x596721, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x596815` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x596815` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x59681d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x596827` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 400 | `0x596827` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 401 | `0x596827` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |