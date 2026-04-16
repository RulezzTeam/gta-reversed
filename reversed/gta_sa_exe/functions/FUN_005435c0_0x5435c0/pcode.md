# P-code Listing: `FUN_005435c0`

> **Function:** `FUN_005435c0` | **Entry:** `0x5435c0` | **Total ops:** 278

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float * | float | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5435c8` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x5435c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5435c8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 3 | `0x5435c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5435c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5435d1` | **CBRANCH** | `` | `(ram, 0x543695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5435d7` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 7 | `0x5435d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5435d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5435da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5435dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5435dd` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12 | `0x5435dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5435e0` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x5435e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5435e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5435e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5435e3` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x5435e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5435e6` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x100000b6, 4), (unique, 0x10000036, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x5435e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x5435ea` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x5435ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5435ea` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x5435ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5435ed` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x100000aa, 4), (unique, 0x1000003e, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x5435ef` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000004a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x5435fa` | **CBRANCH** | `` | `(ram, 0x543687, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x543600` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 29 | `0x543600` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x543600` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x543600` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x54360f` | **FLOAT_NEG** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 33 | `0x543613` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000056, 4)` | Store value to memory address |
| 34 | `0x543613` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x543617` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x543617` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x10000056, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x543625` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x543625` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000056, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x543625` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x543630` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x543630` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000056, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x543630` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x543643` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000096, 4), (unique, 0x1...` | Direct function call |
| 44 | `0x543643` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x543643` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000096, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000008a, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x543643` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000007e, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x543648` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x54364a` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 57 | `0x54364a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x54364a` | **FLOAT_DIV** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 59 | `0x54364a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x54365d` | **COPY** | `(unique, 0x1000034f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x54365e` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000034f, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x54365e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x543664` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x100003a7, 4), (const, 0x23, 4)` | Integer addition |
| 74 | `0x543664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x543664` | **CAST** | `(unique, 0x100003a7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 76 | `0x543664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x543669` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003af, 4)` | Load value from memory address |
| 78 | `0x543669` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x543669` | **CAST** | `(unique, 0x100003af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x543676` | **CALL** | `` | `(ram, 0x506eb0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 81 | `0x543676` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x543676` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x54367b` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x543684` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 93 | `0x543684` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x543689` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x54368c` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 96 | `0x54368c` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x543692` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 98 | `0x543692` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 99 | `0x543692` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 100 | `0x543692` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 101 | `0x543695` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x543695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x543695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x543698` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x54369a` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 106 | `0x54369a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x54369a` | **FLOAT_SUB** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 108 | `0x54369a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5436ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5436ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x5436b2` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 112 | `0x5436b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5436b2` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 114 | `0x5436b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5436b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5436b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5436bc` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 118 | `0x5436bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5436bc` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 120 | `0x5436bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5436d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x5436d8` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 123 | `0x5436d8` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000353, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000122, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000012e, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5436d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5436d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5436d8` | **COPY** | `(unique, 0x10000353, 4)` | `(unique, 0x10000112, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5436dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x5436e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x5436e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5436e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x5436e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x5436e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x5436f2` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x543702` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x543706` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x54370c` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x543710` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000162, 4), (unique, 0x1000014a, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x543716` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000156, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 146 | `0x543721` | **CBRANCH** | `` | `(ram, 0x543689, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x543727` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 148 | `0x543727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x543727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x54372a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 151 | `0x543732` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x543737` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 153 | `0x543737` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x543737` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x543737` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x543740` | **FLOAT_SUB** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 164 | `0x543744` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x543749` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x543756` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x54375a` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 168 | `0x543767` | **FLOAT_SUB** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 169 | `0x54376f` | **CALL** | `(unique, 0x1000036f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 170 | `0x54376f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000192, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001a6, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x54376f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001b6, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x54376f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x543774` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x543774` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x543777` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x543777` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x54377e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x543785` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x543789` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x54378b` | **FLOAT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x10000226, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x54378f` | **FLOAT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x543791` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4), (unique, 0x1000021e, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x543793` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 192 | `0x543793` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x543793` | **FLOAT_DIV** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001e6, 4), (unique, 0xa900, 4)` | Floating-point division |
| 194 | `0x543793` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x54379f` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 196 | `0x54379f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x54379f` | **FLOAT_DIV** | `(unique, 0x10000206, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 198 | `0x54379f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5437a5` | **FLOAT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000206, 4), (unique, 0x100001ee, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x5437a7` | **FLOAT_DIV** | `(unique, 0x100001fe, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001f6, 4)` | Floating-point division |
| | | | | | |
| 201 | `0x5437b7` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 202 | `0x5437b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x5437b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5437bd` | **FLOAT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x5437c3` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (unique, 0x100001fe, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x5437c7` | **FLOAT_MULT** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x5437cb` | **FLOAT_NEG** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 208 | `0x5437cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000026a, 4)` | Store value to memory address |
| 209 | `0x5437cf` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x5437d1` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 211 | `0x5437d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x5437d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5437d8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 214 | `0x5437db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x5437de` | **FLOAT_MULT** | `(unique, 0x1000027e, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000026a, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x5437e8` | **FLOAT_MULT** | `(unique, 0x1000028a, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000026a, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x5437ee` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(unique, 0x1000026a, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x5437f6` | **CBRANCH** | `` | `(ram, 0x543817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x5437fc` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffffcc, 4)` | Test whether floating-point value is NaN |
| 220 | `0x5437fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f333333, 4)` | Floating-point less-than |
| 221 | `0x5437fc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f333333, 4)` | Floating-point equality comparison |
| 222 | `0x5437fc` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x5437fc` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 224 | `0x5437fc` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x5437fc` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 226 | `0x5437fc` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 227 | `0x5437fc` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x5437fc` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 229 | `0x5437fc` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 230 | `0x543802` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000034b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 231 | `0x543802` | **PIECE** | `(unique, 0x10000387, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 232 | `0x543802` | **INT_RIGHT** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000383, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x543802` | **CAST** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 234 | `0x543802` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x543807` | **CBRANCH** | `` | `(ram, 0x543817, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x54380d` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000292, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x543817` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 238 | `0x543817` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x543817` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 240 | `0x543817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 241 | `0x543817` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x543817` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000292, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x543817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x54381b` | **CBRANCH** | `` | `(ram, 0x543869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x54381d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x543820` | **CBRANCH** | `` | `(ram, 0x54382f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x543827` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd72, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x543829` | **CBRANCH** | `` | `(ram, 0x54382f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x54382b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000038f, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 250 | `0x54382b` | **CAST** | `(unique, 0x1000038f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x54382d` | **BRANCH** | `` | `(ram, 0x543833, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x543831` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x543833` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x543864` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x1000027e, 4), (unique, 0x1...` | Direct function call |
| 255 | `0x543864` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000027e, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000028a, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x543864` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x543869` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000027e, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000028a, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x543869` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x54386d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x543871` | **FLOAT_DIV** | `(unique, 0x100002dc, 4)` | `(unique, 0xa900, 4), (unique, 0x100001fe, 4)` | Floating-point division |
| | | | | | |
| 277 | `0x543881` | **BRANCH** | `` | `(ram, 0x54365e, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |