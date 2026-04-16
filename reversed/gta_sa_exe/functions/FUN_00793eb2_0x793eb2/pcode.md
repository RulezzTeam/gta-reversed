# P-code Listing: `FUN_00793eb2`

> **Function:** `FUN_00793eb2` | **Entry:** `0x793eb2` | **Total ops:** 421

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00782811` | `0x782811` | — | [method.md](../FUN_00782811_0x782811/method.md) | No |
| `FUN_0079280e` | `0x79280e` | — | [method.md](../FUN_0079280e_0x79280e/method.md) | No |
| `FUN_0079279c` | `0x79279c` | — | [method.md](../FUN_0079279c_0x79279c/method.md) | No |
| `FUN_00782878` | `0x782878` | — | [method.md](../FUN_00782878_0x782878/method.md) | No |
| `FUN_00792c08` | `0x792c08` | — | [method.md](../FUN_00792c08_0x792c08/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_00792897` | `0x792897` | — | [method.md](../FUN_00792897_0x792897/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793eba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x793ec4` | **CBRANCH** | `` | `(ram, 0x793edb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x793ec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x793ec8` | **CBRANCH** | `` | `(ram, 0x793ecf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x793ecf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x793ed2` | **CBRANCH** | `` | `(ram, 0x793ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x793ed6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x793ed6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 8 | `0x793ed6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x793ed6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x793ed6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x793ed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x793ed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x793ed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x793ed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x793ed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x793edb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x793edd` | **CBRANCH** | `` | `(ram, 0x793ecf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x793edf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x793ee2` | **CBRANCH** | `` | `(ram, 0x793ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x793eeb` | **CALL** | `` | `(ram, 0x782811, 8)` | Direct function call |
| 21 | `0x793eeb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x793eeb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x793eeb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x793eeb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x793eeb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x793eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x793ef3` | **CALL** | `` | `(ram, 0x782811, 8)` | Direct function call |
| 28 | `0x793ef3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x793ef3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x793ef3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x793ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x793ef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x793ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x793ef8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x793ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025d, 4)` | Load value from memory address |
| 36 | `0x793ef8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 37 | `0x793ef8` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x793eff` | **CBRANCH** | `` | `(ram, 0x793f05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x793eff` | **COPY** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x793f09` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x793f0c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x793f0f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x793f16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (stack, 0x4, 4)` | Direct function call |
| 44 | `0x793f16` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x793f16` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x793f16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x793f16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x793f16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x793f1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x793f1f` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x793f22` | **CBRANCH** | `` | `(ram, 0x793f38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x793f22` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x793f28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (stack, 0x4, 4)` | Direct function call |
| 54 | `0x793f28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x793f28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x793f28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x793f28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x793f28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x793f28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x793f2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x793f2f` | **CBRANCH** | `` | `(ram, 0x793f38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x793f31` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x793f38` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4), (unique, 0x1000024d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x793f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x793f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x793f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x793f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x793f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x793f38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x793f3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x793f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000261, 4)` | Load value from memory address |
| 72 | `0x793f3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 73 | `0x793f3b` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x793f3f` | **CBRANCH** | `` | `(ram, 0x793f45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x793f3f` | **COPY** | `(unique, 0x10000249, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x793f4b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x793f4e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x793f51` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x793f58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (stack, 0x8, 4)` | Direct function call |
| 80 | `0x793f58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x793f58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x793f58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x793f58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x793f58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x793f5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x793f61` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x793f64` | **CBRANCH** | `` | `(ram, 0x793f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 88 | `0x793f64` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x793f6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (stack, 0x8, 4)` | Direct function call |
| 90 | `0x793f6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x793f6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x793f6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x793f6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x793f6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x793f6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x793f71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x793f73` | **CBRANCH** | `` | `(ram, 0x793f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x793f75` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x793f7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x793f7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000265, 4)` | Load value from memory address |
| 101 | `0x793f7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023d, 4), (unique, 0x1000023d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x793f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x793f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x793f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x793f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x793f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x793f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x793f7c` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x793f7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x793f81` | **CBRANCH** | `` | `(ram, 0x794112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x793f87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x793f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000269, 4)` | Load value from memory address |
| 113 | `0x793f87` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x793f8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x793f8c` | **CBRANCH** | `` | `(ram, 0x794112, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x793f92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x793f94` | **CBRANCH** | `` | `(ram, 0x793fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x793fa2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x793fa4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x793fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x793fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x793fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x793fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x793fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x793fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x793fa7` | **CALL** | `` | `(ram, 0x782878, 8)` | Direct function call |
| 127 | `0x793fa7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x793fa7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x793fa7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x793fa7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x793fa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x793fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x793faf` | **CALL** | `` | `(ram, 0x782878, 8)` | Direct function call |
| 134 | `0x793faf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x793faf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x793faf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x793faf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x793faf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x793faf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x793fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x793fc2` | **CBRANCH** | `` | `(ram, 0x79400f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x793fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x793fc6` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x793fc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x793fca` | **CBRANCH** | `` | `(ram, 0x79406b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x793fd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x793fd3` | **CBRANCH** | `` | `(ram, 0x79407c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x793fd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x793fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4)` | Load value from memory address |
| 150 | `0x793fd9` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x793fdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x793fde` | **CBRANCH** | `` | `(ram, 0x793fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x793fe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x793fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a9, 4)` | Load value from memory address |
| 155 | `0x793fe0` | **CAST** | `(unique, 0x100002a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x793fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x793fe3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ad, 4)` | Load value from memory address |
| 158 | `0x793fe3` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x793fe6` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 160 | `0x793fe6` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x793fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x793fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b1, 4)` | Load value from memory address |
| 163 | `0x793fec` | **CAST** | `(unique, 0x100002b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x793fef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x793ff1` | **CBRANCH** | `` | `(ram, 0x793ffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x793ff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x793ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b5, 4)` | Load value from memory address |
| 168 | `0x793ff3` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x793ff6` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 170 | `0x793ff6` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x793ffc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x793ffe` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x794000` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x794002` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x794004` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x794007` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x794007` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4)` | Load value from memory address |
| 178 | `0x794007` | **INT_SUB** | `(unique, 0x67800, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer subtraction |
| 179 | `0x794007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x794007` | **CAST** | `(unique, 0x100002b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x79400a` | **BRANCH** | `` | `(ram, 0x79410a, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x79400f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x794012` | **CBRANCH** | `` | `(ram, 0x79408a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x794014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x794016` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x794018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x79401a` | **CBRANCH** | `` | `(ram, 0x79405a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x79401c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x79401c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000285, 4)` | Load value from memory address |
| 190 | `0x79401c` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x79401f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x794021` | **CBRANCH** | `` | `(ram, 0x79402f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x794023` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x794023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000289, 4)` | Load value from memory address |
| 195 | `0x794023` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x794026` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x794026` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028d, 4)` | Load value from memory address |
| 198 | `0x794026` | **CAST** | `(unique, 0x1000028d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x794029` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 200 | `0x794029` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x79402f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x79402f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000291, 4)` | Load value from memory address |
| 203 | `0x79402f` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x794032` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x794034` | **CBRANCH** | `` | `(ram, 0x79403f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x794036` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x794036` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000295, 4)` | Load value from memory address |
| 208 | `0x794036` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x794039` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 210 | `0x794039` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x79403f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x794041` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x794047` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x794049` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x79404f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 216 | `0x794052` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x794052` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000299, 4)` | Load value from memory address |
| 218 | `0x794052` | **INT_SUB** | `(unique, 0x67800, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer subtraction |
| 219 | `0x794052` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x794052` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x794055` | **BRANCH** | `` | `(ram, 0x79410a, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x79405a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x79405d` | **CBRANCH** | `` | `(ram, 0x79407c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x79405f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x79405f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000027d, 4)` | Load value from memory address |
| 226 | `0x79405f` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x794062` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x794062` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000281, 4)` | Load value from memory address |
| 229 | `0x794062` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x794065` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 231 | `0x794065` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x79406b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x79406b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4)` | Load value from memory address |
| 234 | `0x79406b` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x79406e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x79406e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4)` | Load value from memory address |
| 237 | `0x79406e` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x794071` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 239 | `0x794071` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x79407c` | **INT_EQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x79407f` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x79408a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x79408d` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x794093` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x794095` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x79409b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x79409b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000026d, 4)` | Load value from memory address |
| 248 | `0x79409b` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x79409e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x7940a1` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7940a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x7940aa` | **CBRANCH** | `` | `(ram, 0x7940d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7940ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x7940ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000279, 4)` | Load value from memory address |
| 255 | `0x7940ac` | **CAST** | `(unique, 0x10000279, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7940af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x7940b1` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x7940b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x7940ba` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7940c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x7940c3` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7940c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x7940cc` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7940d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x7940d5` | **BRANCH** | `` | `(ram, 0x79410a, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x7940d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x7940da` | **CBRANCH** | `` | `(ram, 0x794107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x7940dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7940dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000275, 4)` | Load value from memory address |
| 270 | `0x7940dc` | **CAST** | `(unique, 0x10000275, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7940df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x7940e1` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x7940e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x7940ea` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7940f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x7940f3` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7940f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x7940fc` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x794102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x794105` | **BRANCH** | `` | `(ram, 0x79410a, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x794107` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x794107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000271, 4)` | Load value from memory address |
| 283 | `0x794107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 284 | `0x794107` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x79410a` | **CBRANCH** | `` | `(ram, 0x793fa2, 1), (unique, 0x10000205, 1)` | Conditional branch based on boolean condition |
| 286 | `0x79410a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x79410a` | **BOOL_NEGATE** | `(unique, 0x10000205, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 288 | `0x794112` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x794112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bd, 4)` | Load value from memory address |
| 290 | `0x794112` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x794115` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x794115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c1, 4)` | Load value from memory address |
| 293 | `0x794115` | **CAST** | `(unique, 0x100002c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x794118` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x794118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4)` | Load value from memory address |
| 296 | `0x794118` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 297 | `0x794118` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x79411c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x79411c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c9, 4)` | Load value from memory address |
| 300 | `0x79411c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 301 | `0x79411c` | **CAST** | `(unique, 0x100002c9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x794120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 303 | `0x794124` | **CBRANCH** | `` | `(ram, 0x794180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x794126` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 305 | `0x794126` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| 306 | `0x794126` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x794128` | **BOOL_OR** | `(unique, 0x17e00, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| 308 | `0x794128` | **CBRANCH** | `` | `(ram, 0x794131, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x79412a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x79412a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x79412a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x79412a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x79412a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x79412a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x79412a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x79412c` | **BRANCH** | `` | `(ram, 0x793fa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x794131` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x794133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x794135` | **CBRANCH** | `` | `(ram, 0x7941d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x79413b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x79413b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x79413b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x79413b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x79413b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x79413b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x79413b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x79413e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x794146` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792c08, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 329 | `0x794146` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x794146` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x794146` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x794146` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x794146` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x794146` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x79414b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 336 | `0x79414d` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x794152` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x79415a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792c08, 8), (stack, 0x8, 4), (register, 0x18, 4),...` | Direct function call |
| 339 | `0x79415a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x79415a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x79415a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x79415a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x79415a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x79415a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x79415f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 346 | `0x794161` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x794168` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x79416c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x794170` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 350 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x794170` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x794170` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x794175` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x794177` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x794179` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 359 | `0x79417a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 360 | `0x79417c` | **CBRANCH** | `` | `(ram, 0x79413b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x794180` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x794180` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cd, 4)` | Load value from memory address |
| 363 | `0x794180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 364 | `0x794180` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x794183` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x794185` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| 367 | `0x794185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x794187` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x794189` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x79418b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x79418d` | **CBRANCH** | `` | `(ram, 0x7941d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x79418f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x79418f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x79418f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x79418f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x79418f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x79418f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x79418f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x794192` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x79419a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792c08, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 381 | `0x79419a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x79419a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x79419a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x79419a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x79419a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x79419a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x79419f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 388 | `0x7941a1` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x7941a6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x7941ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792c08, 8), (stack, 0x8, 4), (register, 0x18, 4),...` | Direct function call |
| 391 | `0x7941ae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7941ae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7941ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7941ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7941ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7941ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x7941b3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 398 | `0x7941b5` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x7941be` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x7941c2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x7941c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792897, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 402 | `0x7941c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7941c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7941c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7941c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7941c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7941c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x7941cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x7941cd` | **CBRANCH** | `` | `(ram, 0x79412a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x7941d3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 411 | `0x7941d4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 412 | `0x7941d6` | **CBRANCH** | `` | `(ram, 0x79418f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x7941d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7941d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7941d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7941d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7941d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7941d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x7941da` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x7941db` | **BRANCH** | `` | `(ram, 0x793fa4, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_OR** | Boolean OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |