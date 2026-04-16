# P-code Listing: `__Gettnames`

> **Function:** `__Gettnames` | **Entry:** `0x82ee29` | **Total ops:** 251

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| undefined * | undefined | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ee29` | **COPY** | `(unique, 0x10000220, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82ee38` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82ee3a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82ee3d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x82ee3d` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x82ee3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x82ee40` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x10000224, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x82ee40` | **CAST** | `(unique, 0x10000224, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x82ee43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x82ee43` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000220, 4), (unique, 0x7100, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x82ee43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000228, 4)` | Load value from memory address |
| 11 | `0x82ee43` | **CAST** | `(unique, 0x10000228, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x82ee47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x82ee47` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x82ee4c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000220, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x82ee4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 16 | `0x82ee4c` | **CAST** | `(unique, 0x1000022c, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x82ee52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x82ee52` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x82ee57` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 20 | `0x82ee59` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x82ee59` | **CAST** | `(unique, 0x10000230, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 22 | `0x82ee59` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x82ee5c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x82ee65` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 25 | `0x82ee65` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 26 | `0x82ee69` | **CBRANCH** | `` | `(ram, 0x82ee3d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82ee6b` | **PTRADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000220, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x82ee6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x82ee71` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82ee78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x82ee78` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x82ee78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x82ee78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x82ee7b` | **LOAD** | `(unique, 0x1000023c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x82ee7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 36 | `0x82ee7b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x82ee7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x82ee7e` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x82ee83` | **LOAD** | `(unique, 0x10000240, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 40 | `0x82ee83` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x82ee88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x82ee88` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x82ee8d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x82ee96` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 45 | `0x82ee98` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x82ee98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x82ee98` | **CAST** | `(unique, 0x10000244, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 48 | `0x82ee98` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x82ee9b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 50 | `0x82ee9b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 51 | `0x82ee9f` | **CBRANCH** | `` | `(ram, 0x82ee78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x82eea1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x82eea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024c, 4)` | Load value from memory address |
| 54 | `0x82eea1` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x82eea7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 56 | `0x82eea7` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x82eeac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0x9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x82eeac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000250, 4)` | Load value from memory address |
| 59 | `0x82eeac` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x82eeb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 61 | `0x82eeb4` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x82eeb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x82eeb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 64 | `0x82eeb9` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x82eebf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | Integer addition |
| | | | | | |
| 66 | `0x82eec1` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 67 | `0x82eec5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 68 | `0x82eec5` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x82eeca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0xa4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x82eeca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000258, 4)` | Load value from memory address |
| 71 | `0x82eeca` | **CAST** | `(unique, 0x10000258, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x82eed0` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 73 | `0x82eed4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 74 | `0x82eed4` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x82eed9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0xa8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x82eed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4)` | Load value from memory address |
| 77 | `0x82eed9` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x82eedf` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 79 | `0x82eee3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 80 | `0x82eee3` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x82eee8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 82 | `0x82eeec` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0xbd, 4)` | Integer addition |
| | | | | | |
| 83 | `0x82eef2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x82eef2` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x82eefc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x82eefe` | **CBRANCH** | `` | `(ram, 0x82f055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x82ef0f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4), (const, 0xb8, 4)` | Integer addition |
| 88 | `0x82ef0f` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x82ef16` | **CALL** | `` | `(ram, 0x8266f0, 8), (register, 0x0, 4), (ram, 0x8e36c0, 4...` | Direct function call |
| 90 | `0x82ef16` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x82ef1b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x82ef1f` | **PTRADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000220, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x82ef1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x82ef28` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4)` | Integer subtraction |
| 95 | `0x82ef28` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 96 | `0x82ef28` | **CAST** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x82ef2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x82ef2e` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x82ef2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x82ef2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x82ef31` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000270, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x82ef31` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000274, 4), (unique, 0x6a00, 4)` | Integer addition |
| 103 | `0x82ef31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 104 | `0x82ef31` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x82ef31` | **CAST** | `(unique, 0x10000270, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 106 | `0x82ef31` | **CAST** | `(unique, 0x10000274, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 107 | `0x82ef31` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x82ef37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x82ef37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff9, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x82ef3b` | **CALL** | `(unique, 0x1000027c, 4)` | `(ram, 0x826590, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| 111 | `0x82ef3b` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x82ef3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x82ef41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 114 | `0x82ef41` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x82ef49` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x82ef49` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 117 | `0x82ef50` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0xa300, 4), (unique, 0x10000280, 4)` | Integer addition |
| 118 | `0x82ef50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 119 | `0x82ef50` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x82ef50` | **CAST** | `(unique, 0x10000280, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 121 | `0x82ef50` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x82ef53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x82ef56` | **CALL** | `(unique, 0x10000288, 4)` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 124 | `0x82ef56` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82ef56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x82ef5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 127 | `0x82ef5c` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x82ef61` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x82ef68` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x82ef68` | **CAST** | `(unique, 0x1000028c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 131 | `0x82ef68` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x82ef6b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 133 | `0x82ef6f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x82ef6f` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 135 | `0x82ef73` | **CBRANCH** | `` | `(ram, 0x82ef2e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x82ef75` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (const, 0x68, 4)` | Integer addition |
| 137 | `0x82ef75` | **CAST** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 138 | `0x82ef75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x82ef7b` | **PTRADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000220, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x82ef7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x82ef81` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x82ef88` | **BRANCH** | `` | `(ram, 0x82ef8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x82ef8d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x82ef8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x82ef8d` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x82ef8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x82ef8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x82ef90` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4), (unique, 0xa300, 4)` | Integer addition |
| 149 | `0x82ef90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 150 | `0x82ef90` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x82ef90` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 152 | `0x82ef90` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x82ef93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x82ef96` | **CALL** | `(unique, 0x100002a8, 4)` | `(ram, 0x826590, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| 155 | `0x82ef96` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82ef96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x82ef9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 158 | `0x82ef9c` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x82efa1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x82efa1` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 161 | `0x82efa8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (uniqu...` | Store value to memory address |
| 162 | `0x82efa8` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x82efad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x82efad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x82efb1` | **CALL** | `(unique, 0x100002ac, 4)` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 166 | `0x82efb1` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x82efb1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x82efb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 169 | `0x82efb7` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x82efbc` | **PTRADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x82efc0` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x82efc7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| 173 | `0x82efc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x82efca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x82efca` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 176 | `0x82efce` | **CBRANCH** | `` | `(ram, 0x82ef8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x82efd0` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002b0, 4), (const, 0x98, 4)` | Integer addition |
| 178 | `0x82efd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 179 | `0x82efd0` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x82efd0` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 181 | `0x82efd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x82efd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0x98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x82efd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b8, 4)` | Load value from memory address |
| 184 | `0x82efd6` | **CAST** | `(unique, 0x100002b8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x82efdd` | **CALL** | `(unique, 0x100002bc, 4)` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 186 | `0x82efdd` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x82efdd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x82efe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 189 | `0x82efe3` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x82efe8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x82efe8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 192 | `0x82efec` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002c0, 4), (const, 0x9c, 4)` | Integer addition |
| 193 | `0x82efec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 194 | `0x82efec` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x82efec` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 196 | `0x82efec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x82eff2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0x9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x82eff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c8, 4)` | Load value from memory address |
| 199 | `0x82eff2` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x82eff9` | **CALL** | `(unique, 0x100002cc, 4)` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 201 | `0x82eff9` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82eff9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x82efff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 204 | `0x82efff` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x82f004` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x82f004` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 207 | `0x82f008` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (const, 0xa0, 4)` | Integer addition |
| 208 | `0x82f008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 209 | `0x82f008` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x82f008` | **CAST** | `(unique, 0x100002d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 211 | `0x82f008` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x82f00e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x82f00e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d8, 4)` | Load value from memory address |
| 214 | `0x82f00e` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x82f015` | **CALL** | `(unique, 0x100002dc, 4)` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 216 | `0x82f015` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82f015` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x82f01b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 219 | `0x82f01b` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x82f020` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x82f020` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 222 | `0x82f024` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0xa4, 4)` | Integer addition |
| 223 | `0x82f024` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 224 | `0x82f024` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x82f024` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 226 | `0x82f024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x82f02a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0xa4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x82f02a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 229 | `0x82f02a` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x82f031` | **CALL** | `(unique, 0x100002ec, 4)` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 231 | `0x82f031` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x82f031` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x82f037` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (register, 0x0, 4)` | Direct function call |
| 234 | `0x82f037` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x82f03c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x82f03c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 237 | `0x82f040` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f0, 4), (const, 0xa8, 4)` | Integer addition |
| 238 | `0x82f040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 239 | `0x82f040` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x82f040` | **CAST** | `(unique, 0x100002f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 241 | `0x82f040` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x82f046` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (const, 0xa8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x82f046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4)` | Load value from memory address |
| 244 | `0x82f046` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x82f04d` | **CALL** | `` | `(ram, 0x826590, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 246 | `0x82f04d` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x82f055` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x82f057` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x82f05b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x82f05b` | **COPY** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |