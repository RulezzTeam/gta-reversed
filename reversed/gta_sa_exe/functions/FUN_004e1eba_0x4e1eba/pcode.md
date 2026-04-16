# P-code Listing: `FUN_004e1eba`

> **Function:** `FUN_004e1eba` | **Entry:** `0x4e1eba` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1eba` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0x4e1eba` | **CBRANCH** | `` | `(ram, 0x4e2164, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e1ec0` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 3 | `0x4e1ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x4e1ec0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4e1ec6` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x4e1ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4e1ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4e1ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4e1ecd` | **CBRANCH** | `` | `(ram, 0x4e20bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e1ed3` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x4e1ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e1ed6` | **BRANCH** | `` | `(ram, 0x4e20c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x4e20bd` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x4e20bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4e20c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4e20c8` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x20, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x4e20ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x4e20f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4e20f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x4e20f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4e20f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4e20ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 23 | `0x4e2109` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (stack, 0x34, 4), (r...` | Direct function call |
| 24 | `0x4e2109` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4e210e` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 26 | `0x4e210e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x4e210e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e2117` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 29 | `0x4e2117` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4e2122` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4e2122` | **CBRANCH** | `` | `(ram, 0x4e2159, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4e2124` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 33 | `0x4e2124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x4e2124` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e2124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e2127` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x4e2127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4e2127` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e2127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4e2130` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x38, 4)` | Integer addition |
| | | | | | |
| 41 | `0x4e2132` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 42 | `0x4e2138` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 43 | `0x4e213c` | **CBRANCH** | `` | `(ram, 0x4e2144, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4e213e` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000080, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x4e2144` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4e214a` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x4e214a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x4e214a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e214a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4e2151` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x4e2151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 52 | `0x4e2151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e2151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e2154` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 55 | `0x4e2154` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4e2159` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4e215f` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 58 | `0x4e215f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4e2164` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 60 | `0x4e2164` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x4e2164` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x4e2167` | **CBRANCH** | `` | `(ram, 0x4e2227, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4e216d` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 64 | `0x4e216d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x4e216d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4e2173` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x4e2173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4e2173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4e2178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x4e217a` | **CBRANCH** | `` | `(ram, 0x4e2181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4e217c` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 72 | `0x4e217c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4e217f` | **BRANCH** | `` | `(ram, 0x4e2184, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x4e2181` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x4e2181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4e2184` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4e2188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x4e218a` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x20, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x4e21b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4e21b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4e21b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4e21b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4e21c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 84 | `0x4e21cc` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x18, 4), (register, 0xc, 4),...` | Direct function call |
| 85 | `0x4e21cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4e21d1` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 87 | `0x4e21d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x4e21d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4e21da` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 90 | `0x4e21da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x4e21e5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4e21e5` | **CBRANCH** | `` | `(ram, 0x4e221c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4e21e7` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 94 | `0x4e21e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x4e21e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e21e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4e21ea` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 98 | `0x4e21ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x4e21ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e21ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4e21f3` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x38, 4)` | Integer addition |
| | | | | | |
| 102 | `0x4e21f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 103 | `0x4e21fb` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 104 | `0x4e21ff` | **CBRANCH** | `` | `(ram, 0x4e2207, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4e2201` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000f0, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x4e2207` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x4e220d` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 108 | `0x4e220d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 109 | `0x4e220d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4e220d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4e2214` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x4e2214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 113 | `0x4e2214` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e2214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4e2217` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 116 | `0x4e2217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4e221c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x4e2222` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 119 | `0x4e2222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4e2227` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x4e222e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 122 | `0x4e222e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |