# P-code Listing: `FUN_00730900`

> **Function:** `FUN_00730900` | **Entry:** `0x730900` | **Total ops:** 214

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73090a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73090f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 2 | `0x73090f` | **CBRANCH** | `` | `(ram, 0x730958, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x730911` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc87c7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x730916` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x730916` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x730916` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x730916` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x730916` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x730916` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x730916` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x730916` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x73091c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 13 | `0x73091c` | **CBRANCH** | `` | `(ram, 0x730933, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x73091e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x730920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x730920` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x730920` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x730920` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x730920` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x730920` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x730920` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x730920` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x730923` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x730923` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x730923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x730923` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x730926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x730929` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x730929` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x730929` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x730929` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x730929` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x730929` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x730929` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x730929` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x730929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x73092c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x73092e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x730931` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 40 | `0x730931` | **CBRANCH** | `` | `(ram, 0x730920, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x730933` | **LOAD** | `(unique, 0x100000c9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x730933` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x730933` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x730933` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x730933` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x730933` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x730933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x730933` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x730936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x730938` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x730938` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x730938` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x730938` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x730938` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x730938` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x73093a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x73093a` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73093a` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73093a` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73093a` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73093a` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73093a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x73093d` | **CBRANCH** | `` | `(ram, 0x73094b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x730940` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 65 | `0x730940` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 66 | `0x730940` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x730940` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 68 | `0x730940` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x730940` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 70 | `0x730940` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x730940` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 72 | `0x730940` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x730940` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 74 | `0x730940` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x730940` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x730950` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x730951` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x730956` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 79 | `0x730956` | **CBRANCH** | `` | `(ram, 0x730916, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x730958` | **COPY** | `(ram, 0xc87c60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x730958` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x730958` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x730958` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x730958` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x73095e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x730963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 87 | `0x730963` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x730963` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x730963` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x730963` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x730963` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x730963` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x730965` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x730969` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 95 | `0x730969` | **CBRANCH** | `` | `(ram, 0x730983, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x730970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x730970` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x730970` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x730970` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x730970` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x730970` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x730970` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x730970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x730973` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x730973` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 106 | `0x730973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x730973` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x730976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x730979` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x730979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x730979` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x730979` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x730979` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x730979` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x730979` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x730979` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x730979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x73097c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x73097e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x730981` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 121 | `0x730981` | **CBRANCH** | `` | `(ram, 0x730970, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x730983` | **LOAD** | `(unique, 0x100000d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x730983` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x730983` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x730983` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x730983` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x730983` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x730983` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x730983` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x730986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x730988` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x730988` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x730988` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x730988` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x730988` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x730988` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x73098a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x73098a` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73098a` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73098a` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73098a` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73098a` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73098a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x73098d` | **CBRANCH** | `` | `(ram, 0x73099b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x730990` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 146 | `0x730990` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 147 | `0x730990` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x730990` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 149 | `0x730990` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x730990` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 151 | `0x730990` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x730990` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 153 | `0x730990` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x730990` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 155 | `0x730990` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x730990` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x73099b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7309a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000d9, 4), (const, 0xc87fd8, 4)` | Signed integer less-than (<) |
| 159 | `0x7309a4` | **CBRANCH** | `` | `(ram, 0x730963, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7309a4` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7309ab` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7309af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87fd8, 4)` | Signed integer less-than (<) |
| 163 | `0x7309af` | **CBRANCH** | `` | `(ram, 0x7309ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7309b1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7309b1` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7309b1` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7309b1` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7309b1` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7309b1` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x7309b7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x7309b7` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x6a00, 4)` | Integer addition |
| 172 | `0x7309b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 173 | `0x7309b7` | **CAST** | `(unique, 0x100000dd, 4)` | `(ram, 0xc87fdc, 4)` | Type cast without changing bit representation |
| 174 | `0x7309b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7309ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x7309bd` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x7309bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7309bd` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 179 | `0x7309bd` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7309bd` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7309bd` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7309bd` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7309bd` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7309bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7309c5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x7309c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc87fd8, 4)` | Signed integer less-than (<) |
| 187 | `0x7309c8` | **CBRANCH** | `` | `(ram, 0x7309b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7309ca` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7309ca` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7309ca` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x7309cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc87fdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x7309d1` | **COPY** | `(ram, 0xc87fd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x7309d7` | **COPY** | `(ram, 0xc87fd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7309dd` | **CBRANCH** | `` | `(ram, 0x7309ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x7309e0` | **CALL** | `` | `(ram, 0x8214bd, 8), (ram, 0xc87fdc, 4)` | Direct function call |
| 196 | `0x7309e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 197 | `0x7309e0` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7309e0` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 199 | `0x7309e0` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7309e0` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 201 | `0x7309e0` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7309e0` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 203 | `0x7309e0` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7309e0` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 205 | `0x7309e0` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7309e0` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x7309f1` | **COPY** | `(ram, 0x8d6084, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7309f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 209 | `0x7309f8` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 210 | `0x7309f8` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 211 | `0x7309f8` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 212 | `0x7309f8` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 213 | `0x7309f8` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |