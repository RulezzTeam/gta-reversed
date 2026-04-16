# P-code Listing: `FUN_007e2600`

> **Function:** `FUN_007e2600` | **Entry:** `0x7e2600` | **Total ops:** 158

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
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2609` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e2609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e2609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e260c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e260c` | **INT_AND** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e260e` | **CBRANCH** | `` | `(ram, 0x7e2614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e2610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7e2610` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7e2612` | **CBRANCH** | `` | `(ram, 0x7e2622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7e261a` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000012e, 4)` | Direct function call |
| 10 | `0x7e261a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e261a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e261a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7e261a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e261a` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x8e0474, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7e2622` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 16 | `0x7e2622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7e2622` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7e2622` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7e2622` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7e2622` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7e2622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7e2629` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x7e262c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7e262e` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 25 | `0x7e262e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 26 | `0x7e262e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e2631` | **CBRANCH** | `` | `(ram, 0x7e2641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7e2639` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000012a, 4)` | Direct function call |
| 29 | `0x7e2639` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7e2639` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7e2639` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7e2639` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7e2639` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x8e0458, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7e2641` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 35 | `0x7e2641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7e2641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7e2641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7e2641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7e2641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7e2641` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7e264e` | **INT_LESS** | `(unique, 0x10000136, 1)` | `(unique, 0x17200, 4), (unique, 0x1000013b, 4)` | Unsigned integer less-than (<) |
| 42 | `0x7e264e` | **CBRANCH** | `` | `(ram, 0x7e267b, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7e264e` | **MULTIEQUAL** | `(unique, 0x10000137, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7e264e` | **MULTIEQUAL** | `(unique, 0x10000138, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7e264e` | **MULTIEQUAL** | `(unique, 0x10000139, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7e264e` | **MULTIEQUAL** | `(unique, 0x1000013a, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7e264e` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7e2651` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 49 | `0x7e2651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x7e2651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7e2657` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 52 | `0x7e2657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x7e2657` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7e2660` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 55 | `0x7e2660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000137, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7e2660` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000138, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7e2660` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000139, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7e2660` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000013a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x7e2668` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 60 | `0x7e2668` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7e2668` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7e2668` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7e2668` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7e2674` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000013b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x7e267b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x7e267d` | **CBRANCH** | `` | `(ram, 0x7e2698, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7e267f` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 68 | `0x7e267f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7e267f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7e2688` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 71 | `0x7e2688` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000137, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7e2688` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000138, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7e2688` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000139, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7e2688` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000013a, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x7e2690` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 76 | `0x7e2690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7e2690` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7e2690` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7e2690` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7e2698` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 81 | `0x7e2698` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7e2698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000137, 1), (stack, 0xfffffffffffffff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7e2698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000138, 1), (stack, 0xfffffffffffffff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7e2698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000139, 1), (stack, 0xfffffffffffffffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7e2698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000013a, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7e2698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7e269e` | **COPY** | `(unique, 0x100000c9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7e26a3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 89 | `0x7e26a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7e26a5` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 91 | `0x7e26a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7e26a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7e26a9` | **CBRANCH** | `` | `(ram, 0x7e26b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7e26ab` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x7e26b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7e26b5` | **CBRANCH** | `` | `(ram, 0x7e26c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7e26b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x7e26b9` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x7e26bc` | **CBRANCH** | `` | `(ram, 0x7e26c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7e26be` | **COPY** | `(unique, 0x100000c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7e26c0` | **MULTIEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000c8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7e26c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x7e26c8` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 104 | `0x7e26c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7e26c8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7e26c8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7e26c8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x7e26d2` | **CBRANCH** | `` | `(ram, 0x7e275e, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7e26d8` | **PIECE** | `(unique, 0x100000f5, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 110 | `0x7e26d8` | **PIECE** | `(unique, 0x100000f7, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100000f5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 111 | `0x7e26dc` | **PIECE** | `(unique, 0x100000fe, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 112 | `0x7e26dc` | **PIECE** | `(unique, 0x10000100, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x100000fe, 2)` | Concatenate two values into a larger one |
| 113 | `0x7e26dc` | **INT_ZEXT** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000100, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x7e26e0` | **PIECE** | `(unique, 0x10000107, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 115 | `0x7e26e0` | **INT_ZEXT** | `(unique, 0x10000103, 4)` | `(unique, 0x10000107, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x7e26e4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000011e, 4), (const, 0xff, 4)` | Bitwise AND |
| 117 | `0x7e26e4` | **INT_ZEXT** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000f7, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x7e26ea` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x7e26ed` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000fa, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7e26f2` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 121 | `0x7e26f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7e26f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7e26f8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7e26fa` | **INT_ZEXT** | `(unique, 0x1000010c, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x7e26fe` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x7e2701` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000103, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x7e270c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 128 | `0x7e270e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 129 | `0x7e2711` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000010c, 4)` | Integer addition |
| | | | | | |
| 130 | `0x7e2715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x7e271c` | **CBRANCH** | `` | `(ram, 0x7e275e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7e271e` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 133 | `0x7e271e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x7e271e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7e2724` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 136 | `0x7e2724` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7e2726` | **CBRANCH** | `` | `(ram, 0x7e2730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7e2728` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 139 | `0x7e2728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7e2728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7e272b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x7e272b` | **INT_AND** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x7e272e` | **CBRANCH** | `` | `(ram, 0x7e273c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7e2730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x7e2732` | **CBRANCH** | `` | `(ram, 0x7e2750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7e2734` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 147 | `0x7e2734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7e2734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7e2737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x7e2737` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x7e273a` | **CBRANCH** | `` | `(ram, 0x7e2750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x7e2742` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000122, 4)` | Direct function call |
| 153 | `0x7e2742` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x7e274f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 155 | `0x7e2756` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000126, 4)` | Direct function call |
| 156 | `0x7e2756` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x7e2763` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |