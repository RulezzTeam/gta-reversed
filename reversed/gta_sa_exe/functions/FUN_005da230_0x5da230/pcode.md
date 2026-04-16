# P-code Listing: `FUN_005da230`

> **Function:** `FUN_005da230` | **Entry:** `0x5da230` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d9110` | `0x5d9110` | — | [method.md](../FUN_005d9110_0x5d9110/method.md) | No |
| `FUN_005d9180` | `0x5d9180` | — | [method.md](../FUN_005d9180_0x5d9180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da23b` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(ram, 0x8d12c4, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x5da23b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x5da23b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5da23e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000003d, 4)` | Integer equality comparison (==) |
| 4 | `0x5da23e` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xc02d18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5da244` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(ram, 0x8d12c4, 4), (stack, 0x4, 4)` | Integer addition |
| 6 | `0x5da244` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5da247` | **CBRANCH** | `` | `(ram, 0x5da279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5da24f` | **CALL** | `(unique, 0x10000065, 4)` | `(ram, 0x5d9110, 8)` | Direct function call |
| 9 | `0x5da24f` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5da24f` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5da24f` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5da24f` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5da24f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5da24f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5da254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5da256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x5da256` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5da256` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5da256` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5da256` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5da256` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5da258` | **CBRANCH** | `` | `(ram, 0x5da2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5da267` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (ram, 0xc02d18, 4)` | Store value to memory address |
| 24 | `0x5da267` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5da267` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5da267` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5da267` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5da267` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5da26e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc02d1c, 4)` | Store value to memory address |
| 30 | `0x5da26e` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5da26e` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5da26e` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5da26e` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5da26e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5da26e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5da276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc02d20, 4)` | Store value to memory address |
| 37 | `0x5da276` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5da276` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5da276` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5da276` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5da276` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5da276` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5da279` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5da279` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5da279` | **MULTIEQUAL** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5da279` | **MULTIEQUAL** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (ram, 0xc02d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5da279` | **MULTIEQUAL** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (ram, 0xc02d1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5da279` | **MULTIEQUAL** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (ram, 0xc02d20, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5da279` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5da27b` | **CBRANCH** | `` | `(ram, 0x5da2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5da281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5da283` | **CBRANCH** | `` | `(ram, 0x5da2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5da285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x5da287` | **CBRANCH** | `` | `(ram, 0x5da295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5da287` | **COPY** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5da28f` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(ram, 0xc9ab74, 4), (stack, 0x4, 4)` | Integer addition |
| 57 | `0x5da28f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 58 | `0x5da28f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5da292` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x5da292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5da292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5da295` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x5da295` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000039, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5da297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x5da297` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5da297` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5da297` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5da297` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5da297` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5da297` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5da29a` | **CBRANCH** | `` | `(ram, 0x5da2bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5da29c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000071, 4)` | Load value from memory address |
| 73 | `0x5da29c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x5da29c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5da29c` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5da2a4` | **INT2FLOAT** | `(unique, 0x10000026, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 77 | `0x5da2a8` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000026, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x5da2ae` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 79 | `0x5da2b9` | **CBRANCH** | `` | `(ram, 0x5da2dd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5da2c2` | **CALL** | `` | `(ram, 0x5d9180, 8), (register, 0x4, 4)` | Direct function call |
| 81 | `0x5da2c2` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5da2c2` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5da2c2` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5da2c2` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5da2c2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5da2cc` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(ram, 0x8d12c4, 4), (stack, 0x4, 4)` | Integer addition |
| 87 | `0x5da2cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 88 | `0x5da2cc` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5da2cc` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5da2cc` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5da2cc` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5da2cc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5da2cc` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xc02d18, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x5da2cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5da2d3` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc02d18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5da2d8` | **BRANCH** | `` | `(ram, 0x5da2dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x5da2da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 98 | `0x5da2da` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5da2da` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5da2da` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5da2da` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5da2da` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5da2da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5da2dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5da2dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5da2dd` | **MULTIEQUAL** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5da2dd` | **MULTIEQUAL** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (ram, 0xc02d18, 4), (ram, 0xc02d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5da2dd` | **MULTIEQUAL** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (ram, 0xc02d1c, 4), (ram, 0xc02d1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5da2dd` | **MULTIEQUAL** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (ram, 0xc02d20, 4), (ram, 0xc02d20, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5da2dd` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5da2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5da2e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x5da2e2` | **CBRANCH** | `` | `(ram, 0x5da2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5da2e4` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Integer addition |
| 115 | `0x5da2e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| 116 | `0x5da2e4` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5da2e4` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5da2e4` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5da2e4` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5da2e4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5da2e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5da2e8` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 123 | `0x5da2e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 124 | `0x5da2e8` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5da2e8` | **INDIRECT** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5da2e8` | **INDIRECT** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5da2e8` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5da2e8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5da2e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4), (ram, 0xc02d18, 4), (ram, 0xc02d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4), (ram, 0xc02d1c, 4), (ram, 0xc02d1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (ram, 0xc02d20, 4), (ram, 0xc02d20, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x5da2ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x5da2ee` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 137 | `0x5da2ee` | **COPY** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4)` | Direct copy/assignment of a value |
| 138 | `0x5da2ee` | **COPY** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4)` | Direct copy/assignment of a value |
| 139 | `0x5da2ee` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |
| 140 | `0x5da2ee` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 141 | `0x5da2ee` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 142 | `0x5da2ee` | **COPY** | `(ram, 0xc02d18, 4)` | `(ram, 0xc02d18, 4)` | Direct copy/assignment of a value |
| 143 | `0x5da2ee` | **COPY** | `(ram, 0xc02d1c, 4)` | `(ram, 0xc02d1c, 4)` | Direct copy/assignment of a value |
| 144 | `0x5da2ee` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |
| 145 | `0x5da2ee` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 146 | `0x5da2ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |