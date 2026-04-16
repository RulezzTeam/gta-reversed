# P-code Listing: `FUN_005b2090`

> **Function:** `FUN_005b2090` | **Entry:** `0x5b2090` | **Total ops:** 264

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b209b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x5b209b` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5b209b` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b209b` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b209b` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5b20a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x5b20a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x5b20a6` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x5b20a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x5b20a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5b20ab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 11 | `0x5b20ab` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x5b20ab` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 13 | `0x5b20ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x5b20ab` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x5b20ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5b20b2` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000100, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5b20b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 18 | `0x5b20b8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 19 | `0x5b20b8` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 20 | `0x5b20b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x5b20b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5b20bc` | **FLOAT_MULT** | `(unique, 0x10000019, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x5b20ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x10000019, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x5b20d3` | **CBRANCH** | `` | `(ram, 0x5b2128, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5b20d5` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x5b20dd` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned integer division |
| | | | | | |
| 27 | `0x5b20e5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 28 | `0x5b20e5` | **CBRANCH** | `` | `(ram, 0x5b20f3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5b20eb` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d0, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 30 | `0x5b20eb` | **INT_MULT** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x5b20f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 32 | `0x5b20f1` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b20f1` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b20f1` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b20f1` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5b20f3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000104, 4), (ram, 0x8d0f80, 4)` | Floating-point less-than |
| 37 | `0x5b20f3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000104, 4), (ram, 0x8d0f80, 4)` | Floating-point equality comparison |
| 38 | `0x5b20f3` | **MULTIEQUAL** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5b20f3` | **MULTIEQUAL** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (ram, 0xb6f8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b20f3` | **MULTIEQUAL** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (ram, 0xb6f8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b20f3` | **MULTIEQUAL** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (ram, 0xb6f8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5b20fb` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5b20fe` | **CBRANCH** | `` | `(ram, 0x5b2127, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5b2103` | **CBRANCH** | `` | `(ram, 0x5b2127, 1), (unique, 0x10000277, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5b2103` | **BOOL_NEGATE** | `(unique, 0x10000277, 1)` | `(unique, 0x17e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 46 | `0x5b2105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x5b2107` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5b210a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x5b210a` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b210a` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b210a` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b210a` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5b210c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5b2116` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xa, 4)` | Unsigned integer division |
| | | | | | |
| 55 | `0x5b211b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 56 | `0x5b211b` | **CBRANCH** | `` | `(ram, 0x5b2127, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5b2121` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d7, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 58 | `0x5b2121` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 59 | `0x5b2125` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 60 | `0x5b2125` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b2125` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b2125` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b2125` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5b2128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 65 | `0x5b2128` | **MULTIEQUAL** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5b2128` | **MULTIEQUAL** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (ram, 0xb6f8ac, 4), (ram, 0xb6f8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5b2128` | **MULTIEQUAL** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (ram, 0xb6f8b0, 4), (ram, 0xb6f8b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b2128` | **MULTIEQUAL** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (ram, 0xb6f8b4, 4), (ram, 0xb6f8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5b212a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 70 | `0x5b212a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x5b212a` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 72 | `0x5b212a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 73 | `0x5b212a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5b212e` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x5b2134` | **FLOAT_SUB** | `(unique, 0x10000254, 4)` | `(stack, 0xc, 4), (unique, 0x10000258, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x5b2138` | **FLOAT_DIV** | `(unique, 0x10000108, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000104, 4)` | Floating-point division |
| | | | | | |
| 77 | `0x5b2142` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000108, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x5b2145` | **CBRANCH** | `` | `(ram, 0x5b2151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5b2149` | **COPY** | `(unique, 0x1000024c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5b214f` | **BRANCH** | `` | `(ram, 0x5b2166, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x5b2151` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000108, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x5b215c` | **CBRANCH** | `` | `(ram, 0x5b2166, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5b2160` | **COPY** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5b2166` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000108, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x5b2170` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x5b2173` | **CBRANCH** | `` | `(ram, 0x5b217d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5b2177` | **COPY** | `(unique, 0x10000244, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5b217d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 89 | `0x5b217d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x5b217d` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 91 | `0x5b217d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 92 | `0x5b217d` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5b217d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5b2186` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 95 | `0x5b2186` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 96 | `0x5b2186` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 97 | `0x5b2186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 98 | `0x5b2186` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5b218e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 100 | `0x5b218e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x5b218e` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 102 | `0x5b218e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 103 | `0x5b218e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5b2196` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x5b2196` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x5b2196` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 107 | `0x5b2196` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x5b2196` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5b219e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x5b219e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x5b219e` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 112 | `0x5b219e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 113 | `0x5b219e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5b21a6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 115 | `0x5b21a6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 116 | `0x5b21a6` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 117 | `0x5b21a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 118 | `0x5b21a6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5b21ae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 120 | `0x5b21ae` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x5b21ae` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 122 | `0x5b21ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 123 | `0x5b21ae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5b21b6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 125 | `0x5b21b6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x5b21b6` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 127 | `0x5b21b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 128 | `0x5b21b6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5b21be` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 130 | `0x5b21be` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x5b21be` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 132 | `0x5b21be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 133 | `0x5b21be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5b21c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 135 | `0x5b21c6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 136 | `0x5b21c6` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 137 | `0x5b21c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 138 | `0x5b21c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5b21ce` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x5b21ce` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x5b21ce` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 142 | `0x5b21ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 143 | `0x5b21ce` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x5b21d6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 145 | `0x5b21d6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 146 | `0x5b21d6` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 147 | `0x5b21d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 148 | `0x5b21d6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5b21df` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 150 | `0x5b21e8` | **CBRANCH** | `` | `(ram, 0x5b220c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5b21ee` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 152 | `0x5b21f7` | **CBRANCH** | `` | `(ram, 0x5b220c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5b21fd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 154 | `0x5b2206` | **CBRANCH** | `` | `(ram, 0x5b22c4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x5b2212` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x5b2216` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x5b2222` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000114, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x5b2226` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x5b222c` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x5b2232` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x5b223a` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000114, 4), (unique, 0x100001f8, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x5b2242` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x10000200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x5b2248` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x5b224c` | **FLOAT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000134, 4), (unique, 0x100001e4, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x5b224e` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x5b2258` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x5b225c` | **FLOAT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x5b2262` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x5b2266` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x5b2268` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100001c4, 4)` | Store value to memory address |
| 171 | `0x5b2268` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b2268` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b2268` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b2268` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5b226e` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x5b2274` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x5b2278` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000138, 4), (unique, 0x100001a8, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x5b227a` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x5b2284` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x5b2288` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000198, 4), (unique, 0x10000180, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x5b228e` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x5b2292` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000184, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x5b2294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 184 | `0x5b2294` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b2294` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b2294` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b2294` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b2294` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x5b2297` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000130, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x5b229f` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x5b22a3` | **FLOAT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x1000016c, 4), (unique, 0x1000013c, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x5b22a5` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x5b22af` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x5b22b3` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000144, 4)` | Floating-point addition |
| | | | | | |
| 195 | `0x5b22b9` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x100001fc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x5b22bd` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000148, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x5b22bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 198 | `0x5b22bf` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b22bf` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b22bf` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b22bf` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b22bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x5b22c2` | **BRANCH** | `` | `(ram, 0x5b22fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x5b22cc` | **FLOAT_SUB** | `(unique, 0x10000238, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 205 | `0x5b22d0` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000238, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x5b22d2` | **FLOAT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x10000118, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x5b22d6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000230, 4)` | Store value to memory address |
| 208 | `0x5b22d6` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b22d6` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b22d6` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b22d6` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x5b22dc` | **FLOAT_SUB** | `(unique, 0x10000224, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x5b22e0` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x5b22e2` | **FLOAT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000011c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x5b22e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 216 | `0x5b22e6` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b22e6` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b22e6` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b22e6` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b22e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5b22ed` | **FLOAT_SUB** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 222 | `0x5b22f1` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x5b22f3` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000120, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x5b22f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 225 | `0x5b22f7` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b22f7` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b22f7` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5b22f7` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b22f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x5b22fc` | **MULTIEQUAL** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (ram, 0x8d0f80, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5b22fc` | **MULTIEQUAL** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (ram, 0xb6f8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5b22fc` | **MULTIEQUAL** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (ram, 0xb6f8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b22fc` | **MULTIEQUAL** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (ram, 0xb6f8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x5b2302` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 235 | `0x5b2302` | **FLOAT_ADD** | `(unique, 0x10000280, 4)` | `(ram, 0xb6f8ac, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 236 | `0x5b2304` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000280, 4)` | Store value to memory address |
| 237 | `0x5b2304` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b2304` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b2304` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b2304` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x5b230c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x5b230c` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(ram, 0xb6f8b0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 243 | `0x5b230c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x5b230f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 245 | `0x5b230f` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b230f` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5b230f` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5b230f` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b230f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x5b2318` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x5b2318` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(ram, 0xb6f8b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 252 | `0x5b2318` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x5b231b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 254 | `0x5b231b` | **INDIRECT** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b231b` | **INDIRECT** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b231b` | **INDIRECT** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b231b` | **INDIRECT** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5b231b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x5b2321` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 260 | `0x5b2321` | **COPY** | `(ram, 0x8d0f80, 4)` | `(ram, 0x8d0f80, 4)` | Direct copy/assignment of a value |
| 261 | `0x5b2321` | **COPY** | `(ram, 0xb6f8ac, 4)` | `(ram, 0xb6f8ac, 4)` | Direct copy/assignment of a value |
| 262 | `0x5b2321` | **COPY** | `(ram, 0xb6f8b0, 4)` | `(ram, 0xb6f8b0, 4)` | Direct copy/assignment of a value |
| 263 | `0x5b2321` | **COPY** | `(ram, 0xb6f8b4, 4)` | `(ram, 0xb6f8b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |