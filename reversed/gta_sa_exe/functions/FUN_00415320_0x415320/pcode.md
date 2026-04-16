# P-code Listing: `FUN_00415320`

> **Function:** `FUN_00415320` | **Entry:** `0x415320` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_0050d590` | `0x50d590` | — | [method.md](../FUN_0050d590_0x50d590/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00600ff0` | `0x600ff0` | — | [method.md](../FUN_00600ff0_0x600ff0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float * | float | — |
| int * | int | — |
| char | char | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415331` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(ram, 0x8ccb8c, 4), (ram, 0x8ccb8c, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x41533b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x41533e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x415345` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x415348` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x41534e` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x41534e` | **INT_MULT** | `(unique, 0x100000eb, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 7 | `0x41534e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x415356` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x415356` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x41536c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x41537a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 12 | `0x41537a` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x41537a` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x41537a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x41537a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x41537f` | **INT_NOTEQUAL** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x415381` | **CBRANCH** | `` | `(ram, 0x415494, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 18 | `0x415381` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x415381` | **MULTIEQUAL** | `(unique, 0x10000114, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x415381` | **MULTIEQUAL** | `(unique, 0x10000116, 4)` | `(ram, 0x8ccb8c, 4), (ram, 0x8ccb8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x415381` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(ram, 0x9655dc, 4), (ram, 0x9655dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x415381` | **MULTIEQUAL** | `(unique, 0x1000011e, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x415381` | **MULTIEQUAL** | `(unique, 0x10000122, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x415390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010b, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x415398` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 26 | `0x415398` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x415398` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000122, 2)` | Integer inequality comparison (!=) |
| 28 | `0x415398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x41539c` | **CBRANCH** | `` | `(ram, 0x415488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4153a2` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 31 | `0x4153a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 32 | `0x4153a2` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(unique, 0x10000116, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4153a2` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(unique, 0x1000011a, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4153a2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000011e, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4153a2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000122, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4153a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4153a6` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x4153a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4153a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4153a9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x4153ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000041, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x4153ac` | **INT_AND** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x4153ae` | **CBRANCH** | `` | `(ram, 0x415488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4153b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4153ba` | **CBRANCH** | `` | `(ram, 0x415488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4153c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 47 | `0x4153c2` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4153c2` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4153c2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4153c2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4153c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4153c9` | **CBRANCH** | `` | `(ram, 0x415488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4153cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x4153d6` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 55 | `0x4153d6` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4153d6` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4153d6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4153d6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4153d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4153df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x4153e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x4153e1` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x4153e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4153e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4153e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4153e6` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 67 | `0x4153e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4153eb` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000089, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x4153ef` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000059, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x4153f1` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000081, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x4153f3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (unique, 0x100000cd, 4)` | Floating-point less-than |
| | | | | | |
| 72 | `0x415400` | **CBRANCH** | `` | `(ram, 0x415488, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x415407` | **CALL** | `(unique, 0x10000138, 10)` | `(ram, 0x50d590, 8), (unique, 0x17200, 4)` | Direct function call |
| 74 | `0x415407` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x415407` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x415407` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x415407` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x415407` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000138, 10)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x41540c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 80 | `0x41540c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 81 | `0x41540c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 82 | `0x415417` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x41541a` | **CBRANCH** | `` | `(ram, 0x415488, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x415421` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x9655a0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x415421` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000df, 4), (ram, 0x9655dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x41542b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 87 | `0x41542b` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x41542b` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x41542b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x41542b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x41542d` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6f00, 4)` | Direct function call |
| 92 | `0x41542d` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x41542d` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x41542d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x41542d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x415432` | **INT_ADD** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x415440` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ff0, 8), (const, 0x0, 4)` | Direct function call |
| 98 | `0x415440` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x415440` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x415440` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x415440` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x415445` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x415447` | **CBRANCH** | `` | `(ram, 0x41547f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x415449` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x415449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x415449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x41544c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x41544e` | **CBRANCH** | `` | `(ram, 0x41547f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x415450` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 110 | `0x415450` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x415450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x415455` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 113 | `0x415458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x415458` | **INT_AND** | `(unique, 0x100000bd, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x41545b` | **CBRANCH** | `` | `(ram, 0x41547f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x41545d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x415462` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 118 | `0x415462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 119 | `0x415462` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x415462` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x415462` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x415462` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x415462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x41546a` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0x9655a0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x41546a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e3, 4), (ram, 0x9655dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x415472` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 127 | `0x415472` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x415472` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x415472` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x415472` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x415474` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6f00, 4)` | Direct function call |
| 132 | `0x415474` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x415474` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x415474` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x415474` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x415479` | **INT_ADD** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 137 | `0x41547f` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 138 | `0x41547f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x41547f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 140 | `0x41547f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 141 | `0x41547f` | **INDIRECT** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x41547f` | **MULTIEQUAL** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4), (ram, 0x8ccb8c, 4), (ram, 0x8ccb8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x41547f` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x41547f` | **MULTIEQUAL** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (ram, 0x9655dc, 4), (ram, 0x9655dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x41547f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x41547f` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x41547f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x41547f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x41547f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x415486` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x415488` | **LOAD** | `(unique, 0x10000152, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x415488` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000114, 1), (unique, 0x10000114, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x415488` | **MULTIEQUAL** | `(ram, 0x8ccb8c, 4)` | `(unique, 0x10000116, 4), (ram, 0x8ccb8c, 4), (ram, 0x8ccb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x415488` | **MULTIEQUAL** | `(ram, 0x9655dc, 4)` | `(unique, 0x1000011a, 4), (ram, 0x9655dc, 4), (ram, 0x9655...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x415488` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000011e, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x415488` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000122, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x415488` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x415488` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x415494` | **COPY** | `(ram, 0x8ccb8c, 4)` | `(unique, 0x10000116, 4)` | Direct copy/assignment of a value |
| 160 | `0x415494` | **COPY** | `(ram, 0x9655dc, 4)` | `(unique, 0x1000011a, 4)` | Direct copy/assignment of a value |
| 161 | `0x415494` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000011e, 4)` | Direct copy/assignment of a value |
| 162 | `0x415494` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000122, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x415495` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x10000114, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x41549b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 165 | `0x41549b` | **COPY** | `(ram, 0x8ccb8c, 4)` | `(ram, 0x8ccb8c, 4)` | Direct copy/assignment of a value |
| 166 | `0x41549b` | **COPY** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4)` | Direct copy/assignment of a value |
| 167 | `0x41549b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 168 | `0x41549b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |