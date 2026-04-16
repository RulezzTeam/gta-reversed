# P-code Listing: `FUN_00730740`

> **Function:** `FUN_00730740` | **Entry:** `0x730740` | **Total ops:** 135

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730746` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x730748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x73074a` | **CBRANCH** | `` | `(ram, 0x7307ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x730750` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x730750` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x730750` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x730750` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x730750` | **MULTIEQUAL** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4), (ram, 0xc87fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x730755` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc87fd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x730757` | **CBRANCH** | `` | `(ram, 0x730785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x730757` | **COPY** | `(unique, 0x100000b0, 4)` | `(ram, 0xc87fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x73075f` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 12 | `0x730760` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc87fd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 13 | `0x730772` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x730772` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(ram, 0xc87fdc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x730772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x730772` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x730775` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x730777` | **CBRANCH** | `` | `(ram, 0x730785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x730779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x73077c` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x73077c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x73077c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x73077c` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(register, 0x4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73077c` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(register, 0x0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73077c` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73077c` | **INDIRECT** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73077c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x73077f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x73077f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x730780` | **CBRANCH** | `` | `(ram, 0x730750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x730784` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x730784` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 33 | `0x730784` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 34 | `0x730784` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| 35 | `0x730784` | **COPY** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x730785` | **INT_EQUAL** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x730787` | **CBRANCH** | `` | `(ram, 0x7307ea, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 38 | `0x730787` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x730787` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x730787` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(ram, 0xc87fd4, 4), (register, 0x4, 4), (ram, 0xc87fd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x730787` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(ram, 0xc87fd8, 4), (register, 0x0, 4), (ram, 0xc87fd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x730787` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x730787` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b0, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x730793` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (unique, 0x1000008b, 4)` | Signed integer less-than (<) |
| 45 | `0x730793` | **CBRANCH** | `` | `(ram, 0x7307e9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x730798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x730798` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x730798` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0x100000a0, 4), (const, 0x6, 4)` | Integer multiplication |
| 49 | `0x730798` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000063, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x73079f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x7307a8` | **CBRANCH** | `` | `(ram, 0x7307d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7307aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7307aa` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7307aa` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x100000a0, 4), (const, 0x6, 4)` | Integer multiplication |
| 55 | `0x7307aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000006b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7307ad` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 57 | `0x7307ae` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 58 | `0x7307af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 59 | `0x7307af` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(unique, 0x10000094, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7307af` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(unique, 0x10000098, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7307af` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(unique, 0x1000009c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7307af` | **INDIRECT** | `(ram, 0xc87fe4, 4)` | `(unique, 0x100000ac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7307af` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7307af` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x100000a0, 4), (const, 0x6, 4)` | Integer multiplication |
| 65 | `0x7307af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 66 | `0x7307af` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7307b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 68 | `0x7307b2` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7307b2` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7307b2` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7307b2` | **INDIRECT** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7307b2` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x7307b2` | **INT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x100000a0, 4), (const, 0x6, 4)` | Integer multiplication |
| 74 | `0x7307b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000007b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7307b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7307b5` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xc87e5c, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x7307b5` | **INT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0x100000a0, 4), (const, 0x6, 4)` | Integer multiplication |
| 78 | `0x7307b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7307b8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x7307b8` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 81 | `0x7307b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x7307b8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7307bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x7307bd` | **CBRANCH** | `` | `(ram, 0x7307d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7307bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x7307c2` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x7307c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7307c2` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x7307c2` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7307c2` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7307c2` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7307c2` | **INDIRECT** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7307c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7307cb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7307cd` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000090, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 96 | `0x7307ce` | **BRANCH** | `` | `(ram, 0x7307d1, 1)` | Unconditional jump to target address |
| 97 | `0x7307ce` | **COPY** | `(unique, 0x100000a8, 4)` | `(ram, 0xc87fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7307d0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000008b, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x7307d0` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(unique, 0x10000094, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7307d0` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(unique, 0x10000098, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7307d0` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(unique, 0x1000009c, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7307d1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x7307d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7307d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7307d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7307d1` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7307d1` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7307d1` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7307d2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8000000f, 4)` | Bitwise AND |
| 110 | `0x7307d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 111 | `0x7307d2` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7307d8` | **CBRANCH** | `` | `(ram, 0x7307df, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7307da` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 114 | `0x7307db` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffff0, 4)` | Bitwise OR |
| | | | | | |
| 115 | `0x7307de` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x7307ea` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 117 | `0x7307ea` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 118 | `0x7307ea` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| 119 | `0x7307ea` | **COPY** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7307ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 121 | `0x7307ec` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 122 | `0x7307ec` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 123 | `0x7307ec` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| 124 | `0x7307ec` | **COPY** | `(ram, 0xc87fe4, 4)` | `(ram, 0xc87fe4, 4)` | Direct copy/assignment of a value |
| 125 | `0x7307ec` | **COPY** | `(ram, 0xc87fd4, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 126 | `0x7307ec` | **COPY** | `(ram, 0xc87fd8, 4)` | `(unique, 0x10000098, 4)` | Direct copy/assignment of a value |
| 127 | `0x7307ec` | **COPY** | `(ram, 0xc87fdc, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 128 | `0x7307ec` | **COPY** | `(ram, 0xc87fe4, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| 129 | `0x7307ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x7307ec` | **COPY** | `(ram, 0xc87fd4, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 131 | `0x7307ec` | **COPY** | `(ram, 0xc87fd8, 4)` | `(unique, 0x10000098, 4)` | Direct copy/assignment of a value |
| 132 | `0x7307ec` | **COPY** | `(ram, 0xc87fdc, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 133 | `0x7307ec` | **COPY** | `(ram, 0xc87fe4, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| 134 | `0x7307ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |