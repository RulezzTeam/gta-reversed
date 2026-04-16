# P-code Listing: `FUN_0060259d`

> **Function:** `FUN_0060259d` | **Entry:** `0x60259d` | **Total ops:** 470

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| int * | int | — |
| bool | bool | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60259d` | **CBRANCH** | `` | `(ram, 0x602896, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 1 | `0x60259d` | **BOOL_NEGATE** | `(unique, 0x10000335, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 2 | `0x60259d` | **COPY** | `(unique, 0x1000033e, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6025a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6025ac` | **CBRANCH** | `` | `(ram, 0x602893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6025b2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x6025b9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x6025bf` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000259, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6025bf` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6025c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000346, 4)` | Load value from memory address |
| 10 | `0x6025c4` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6025c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6025c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000034a, 4)` | Load value from memory address |
| 13 | `0x6025c6` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6025c6` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6025c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6025c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000034e, 4)` | Load value from memory address |
| 17 | `0x6025c9` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6025c9` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6025d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6025d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6025df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cb4c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6025e5` | **CBRANCH** | `` | `(ram, 0x6026dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6025ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 24 | `0x6025ed` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6025ed` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6025ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6025ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6025f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x6025f3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6025f3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6025f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6025f3` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6025f3` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6025f3` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6025f3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6025f3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6025f3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6025f3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6025f3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6025f3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6025f3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6025fa` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x6025fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6025fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x602600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x602602` | **CBRANCH** | `` | `(ram, 0x602609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x602604` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 48 | `0x602604` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x602607` | **BRANCH** | `` | `(ram, 0x60260c, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x602609` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x602609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x60260c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x60260c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x60260e` | **PTRADD** | `(unique, 0x1000035e, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x60260e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x602614` | **FLOAT_SUB** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x602622` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x602622` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x602625` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x60262d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x60262d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x602634` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x602638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x602638` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x602638` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x602638` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x60263a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 68 | `0x60263a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x60263a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x60263a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x60263a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x60263a` | **CAST** | `(unique, 0x10000362, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x602645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 74 | `0x602645` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x602645` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x602645` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x602645` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x602645` | **CAST** | `(unique, 0x10000366, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x602648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x602648` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x602648` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x602648` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x602648` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x602652` | **CALL** | `(unique, 0x1000036a, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 85 | `0x602652` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x602652` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x602652` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x602652` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x602652` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x602652` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x602652` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x1000003d, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x602652` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000049, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x602652` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000055, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x602652` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x602652` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x602652` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x602652` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x602652` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000036a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x602657` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 100 | `0x602657` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 101 | `0x602662` | **CBRANCH** | `` | `(ram, 0x60267c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x602664` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x602664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x602664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x602667` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 106 | `0x602667` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x60266a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x60266e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x60266e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60266e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60266e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x602670` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x602670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x602670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x602673` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 116 | `0x602673` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x602673` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x602673` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x602673` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x602676` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 121 | `0x602676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x602676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x602679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 124 | `0x602679` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x602679` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x602679` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x602679` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x60267c` | **LOAD** | `(unique, 0x10000384, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x60267c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x60267c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x60267c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x60267c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x60267c` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x602682` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x602682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x602682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x602685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x602689` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x602689` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x602691` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x602691` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0x1000038c, 4)` | Floating-point multiplication |
| 142 | `0x602691` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x602691` | **CAST** | `(unique, 0x1000038c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x602698` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x602698` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000390, 4)` | Floating-point multiplication |
| 146 | `0x602698` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x602698` | **CAST** | `(unique, 0x10000390, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x60269b` | **CBRANCH** | `` | `(ram, 0x6026a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x60269d` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 150 | `0x60269d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6026a0` | **BRANCH** | `` | `(ram, 0x6026a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x6026a2` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x6026a2` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6026a5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x6026a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x6026af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 157 | `0x6026af` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000ad, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x6026be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6026be` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 160 | `0x6026be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x6026c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6026c9` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x1000007d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 163 | `0x6026c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6026cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 165 | `0x6026cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6026cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6026cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6026cc` | **CAST** | `(unique, 0x1000039c, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x6026ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 170 | `0x6026ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6026ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6026ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6026ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6026ce` | **CAST** | `(unique, 0x100003a0, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6026d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 176 | `0x6026d9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6026d9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6026d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6026d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6026d9` | **CAST** | `(unique, 0x100003a4, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6026dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x6026dc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6026dc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6026dc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x100000ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6026dc` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6026dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x6026e2` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x1000033e, 4), (const, 0x14, 4)` | Integer addition |
| 197 | `0x6026e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x6026e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6026e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x6026e9` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4)` | Floating-point multiplication |
| 201 | `0x6026e9` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 202 | `0x6026e9` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6026eb` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 204 | `0x6026eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6026ee` | **CBRANCH** | `` | `(ram, 0x6026f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x6026f0` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x1000033e, 4), (const, 0x4, 4)` | Integer addition |
| 207 | `0x6026f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6026f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x6026f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6026f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x6026f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 212 | `0x6026f9` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0x100003bc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 213 | `0x6026f9` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6026fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x6026fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x602701` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x602701` | **FLOAT_SUB** | `(unique, 0x10000109, 4)` | `(unique, 0x100003c0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 218 | `0x602701` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x602701` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x602706` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x10000109, 4), (unique, 0x10000109, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x60270a` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x60270c` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000101, 4)` | Floating-point addition |
| | | | | | |
| 223 | `0x602716` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f9, 4), (unique, 0x100000d9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 224 | `0x60271b` | **CBRANCH** | `` | `(ram, 0x602893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x602721` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003c4, 4)` | Load value from memory address |
| 226 | `0x602721` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 227 | `0x602721` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x602721` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x602721` | **CAST** | `(unique, 0x100003c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x602728` | **CBRANCH** | `` | `(ram, 0x60278b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x60272a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x602730` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x602730` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(stack, 0x10, 4), (unique, 0x100003c8, 4)` | Floating-point multiplication |
| 234 | `0x602730` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x602730` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x602736` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 237 | `0x602736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x60273d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x60273d` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(stack, 0x14, 4), (unique, 0x100003d0, 4)` | Floating-point multiplication |
| 240 | `0x60273d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x60273d` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x602743` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x100001d1, 4), (unique, 0x1000014d, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x602749` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x602749` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(stack, 0xc, 4), (unique, 0x100003d4, 4)` | Floating-point multiplication |
| 245 | `0x602749` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x602749` | **CAST** | `(unique, 0x100003d4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x60274f` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x100001c5, 4), (unique, 0x10000155, 4)` | Floating-point addition |
| | | | | | |
| 248 | `0x602751` | **FLOAT_NEG** | `(unique, 0x10000169, 4)` | `(unique, 0x10000161, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 249 | `0x602753` | **CBRANCH** | `` | `(ram, 0x602758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x602755` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x1000033e, 4), (const, 0x4, 4)` | Integer addition |
| 251 | `0x602755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x602758` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x602758` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x602758` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x60275e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x60275e` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100003dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 257 | `0x60275e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x60275e` | **CAST** | `(unique, 0x100003dc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x602761` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x602761` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x602767` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x602767` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x100003e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 263 | `0x602767` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x602767` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x60276a` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001a1, 4)` | Floating-point addition |
| | | | | | |
| 266 | `0x60276c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x60276c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x602772` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 269 | `0x602772` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100003e4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 270 | `0x602772` | **CAST** | `(unique, 0x100003e4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x602774` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001b9, 4), (unique, 0x10000199, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x602776` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000169, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x602778` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 274 | `0x602785` | **CBRANCH** | `` | `(ram, 0x602893, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x60278b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x60278d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 277 | `0x602790` | **CBRANCH** | `` | `(ram, 0x602795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x602792` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 279 | `0x602795` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x6027a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x6027a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 282 | `0x6027a9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6027a9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6027a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6027a9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6027a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6027a9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6027a9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6027a9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6027a9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6027a9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6027a9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6027a9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6027a9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6027a9` | **COPY** | `(unique, 0x1000033a, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x6027b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x6027b3` | **CBRANCH** | `` | `(ram, 0x602893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x6027bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x34, 4), (const, 0x60, 4)` | Integer addition |
| 299 | `0x6027bd` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x7100, 4), (unique, 0x100003e8, 4)` | Integer addition |
| 300 | `0x6027bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 301 | `0x6027bd` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 302 | `0x6027bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6027cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 304 | `0x6027cc` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0x34, 4), (const, 0x2e, 4)` | Integer addition |
| 305 | `0x6027cc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x100002e9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6027d3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x100003f0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 307 | `0x6027d3` | **CAST** | `(unique, 0x100003f0, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6027d8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x6027dc` | **COPY** | `(unique, 0x10000342, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x6027e0` | **LOAD** | `(unique, 0x10000336, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x6027e0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 312 | `0x6027e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6027e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000342, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6027e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x6027e0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000336, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 316 | `0x6027e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x6027e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x6027eb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 319 | `0x6027eb` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100002f5, 4)` | Integer addition |
| 320 | `0x6027eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 321 | `0x6027eb` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 322 | `0x6027eb` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x7200, 4), (const, 0x7e, 4)` | Integer addition |
| 323 | `0x6027eb` | **CAST** | `(unique, 0x100003f4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 324 | `0x6027eb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6027f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x6027f3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 327 | `0x6027f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x6027f8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0xc, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 329 | `0x6027fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x6027fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 331 | `0x6027fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x6027ff` | **CBRANCH** | `` | `(ram, 0x602833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x602801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x602803` | **CBRANCH** | `` | `(ram, 0x602840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x602805` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 336 | `0x602805` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x7100, 4), (unique, 0x100003fc, 4)` | Integer addition |
| 337 | `0x602805` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 338 | `0x602805` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 339 | `0x602805` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x60280e` | **INT_LESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 341 | `0x60280e` | **CBRANCH** | `` | `(ram, 0x602814, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x602812` | **CBRANCH** | `` | `(ram, 0x602820, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x60281a` | **CBRANCH** | `` | `(ram, 0x602820, 1), (unique, 0x10000404, 1)` | Conditional branch based on boolean condition |
| 344 | `0x60281a` | **CAST** | `(unique, 0x10000404, 1)` | `(unique, 0x17f00, 1)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x60281e` | **CBRANCH** | `` | `(ram, 0x602840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x602820` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 347 | `0x602821` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x602827` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 349 | `0x602827` | **CBRANCH** | `` | `(ram, 0x6027e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x602830` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 351 | `0x602830` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 352 | `0x602830` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 353 | `0x602830` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x602833` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 355 | `0x602833` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x602833` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x602833` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x602839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 359 | `0x602839` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x602839` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x602839` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x602839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x602840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x602840` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x602840` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x602840` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x602840` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x602843` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x602845` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x602848` | **CBRANCH** | `` | `(ram, 0x602850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x60284b` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 372 | `0x60284b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x60284b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x60284b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x60284b` | **INDIRECT** | `(stack, 0x7, 1)` | `(unique, 0x17f00, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x60284b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x60284b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x60284b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x60284b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x60284b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x60284b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x60284b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x60284b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x60284b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x60284b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x602850` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x602850` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x602850` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x602850` | **MULTIEQUAL** | `(stack, 0x7, 1)` | `(unique, 0x17f00, 1), (stack, 0x7, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x602850` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x602850` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x602850` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x602850` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x602850` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x602850` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x602850` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x602850` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x602850` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x602850` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x602854` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0x34, 4)` | Store value to memory address |
| 401 | `0x602854` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x602854` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x602854` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x60285b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x38, 4)` | Store value to memory address |
| 405 | `0x60285b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x60285b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x60285b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x60285d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 409 | `0x60285d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x60285d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x60285d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x60285d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x602860` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 414 | `0x602860` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x602860` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x602860` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x602860` | **INDIRECT** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x602860` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x602860` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x602860` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x602860` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x602860` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x602860` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x602860` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x602860` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x602860` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x602860` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x602865` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000405, 4)` | Load value from memory address |
| 429 | `0x602865` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 430 | `0x602865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 431 | `0x602865` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x602865` | **CAST** | `(unique, 0x10000405, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x602870` | **CBRANCH** | `` | `(ram, 0x60288c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x602872` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x34, 4), (const, 0x2, 4)` | Integer multiplication |
| 435 | `0x602872` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (unique, 0x10000319, 4)` | Integer addition |
| 436 | `0x602872` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 437 | `0x602872` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x7200, 4), (const, 0x7e, 4)` | Integer addition |
| 438 | `0x602872` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 439 | `0x602872` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x602878` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000231, 2)` | Zero-extend integer to a larger bit-width |
| 441 | `0x602878` | **INT_RIGHT** | `(unique, 0x10000231, 2)` | `(unique, 0x17100, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 442 | `0x60287a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000033a, 4)` | Integer addition |
| | | | | | |
| 443 | `0x60287e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 4)` | Store value to memory address |
| 444 | `0x60287e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x60287e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x60287e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x60287e` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(stack, 0x34, 4), (const, 0x2e, 4)` | Integer addition |
| 448 | `0x60287e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x10000321, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x602889` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 450 | `0x602889` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 451 | `0x602889` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 452 | `0x602889` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x60288c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100003...` | Store value to memory address |
| 454 | `0x60288c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x60288c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x60288c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x60288c` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x34, 4), (const, 0x2e, 4)` | Integer addition |
| 458 | `0x60288c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x1000032d, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x602896` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x602896` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x602896` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x60289a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 463 | `0x60289a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 464 | `0x60289a` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 465 | `0x60289a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 466 | `0x60289a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 467 | `0x60289a` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 468 | `0x60289a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 469 | `0x60289a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |