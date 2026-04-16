# P-code Listing: `FUN_007db410`

> **Function:** `FUN_007db410` | **Entry:** `0x7db410` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `0x7dcab0` | — | [method.md](../FUN_007dcab0_0x7dcab0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007db570` | `0x7db570` | — | [method.md](../FUN_007db570_0x7db570/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007db810` | `0x7db810` | — | [method.md](../FUN_007db810_0x7db810/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db410` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7db417` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7db41f` | **CBRANCH** | `` | `(ram, 0x7db558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7db425` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7db42c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dcab0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 5 | `0x7db42c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7db42c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7db42c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7db42c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7db42c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7db436` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7db438` | **CBRANCH** | `` | `(ram, 0x7db558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7db442` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7db444` | **CBRANCH** | `` | `(ram, 0x7db454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7db44c` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000162, 4), (unique, 0x1...` | Direct function call |
| 15 | `0x7db44c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7db44c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7db44c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7db44c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7db44c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7db44c` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x8dfe30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7db454` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7db454` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7db454` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7db454` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7db454` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7db459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7db45c` | **CBRANCH** | `` | `(ram, 0x7db462, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7db45e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7db460` | **BRANCH** | `` | `(ram, 0x7db47e, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7db466` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7db468` | **CBRANCH** | `` | `(ram, 0x7db47e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7db468` | **COPY** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7db46a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7db474` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7db570, 8), (unique, 0x10000162, 4), (stack, 0x10...` | Direct function call |
| 35 | `0x7db474` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7db474` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7db474` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7db474` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7db474` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7db47e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 41 | `0x7db47e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 42 | `0x7db47e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x10000122, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7db47e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7db47e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7db47e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7db47e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7db48e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000014a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7db48e` | **INT_RIGHT** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000016a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7db48e` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7db492` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000014e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x7db492` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 52 | `0x7db492` | **INT_RIGHT** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000016e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x7db492` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7db498` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7db4a1` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000152, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7db4a1` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x4, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 57 | `0x7db4a1` | **INT_RIGHT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000172, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7db4a1` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7db4a5` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x7db4a5` | **PIECE** | `(stack, 0x8, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x7db4a9` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000162, 4), (unique, 0x7...` | Direct function call |
| 62 | `0x7db4a9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7db4a9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7db4a9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7db4a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7db4a9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7db4b6` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000162, 4), (unique, 0x1...` | Direct function call |
| 68 | `0x7db4b6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7db4b6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7db4b6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7db4b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7db4b6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7db4b6` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x883124, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x7db4bc` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000162, 4)` | Direct function call |
| 75 | `0x7db4bc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7db4bc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7db4bc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7db4bc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7db4bc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7db4c9` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000162, 4), (unique, 0x1...` | Direct function call |
| 81 | `0x7db4c9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7db4c9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7db4c9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7db4c9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7db4c9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7db4c9` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x883124, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7db4c9` | **COPY** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7db4d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x7db4d5` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 90 | `0x7db4d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x7db4d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7db4de` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7db4e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x7db4e5` | **CBRANCH** | `` | `(ram, 0x7db4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7db4e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x7db4e9` | **CBRANCH** | `` | `(ram, 0x7db4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7db4ee` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000162, 4), (stack, 0x4,...` | Direct function call |
| 98 | `0x7db4ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7db4ee` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7db4ee` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7db4ee` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7db4ee` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x7db4f6` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000162, 4), (unique, 0x1...` | Direct function call |
| 104 | `0x7db4f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7db4f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7db4f6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7db4f6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7db4f6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x7db4fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7db4fe` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7db4fe` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7db4fe` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7db4fe` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7db4fe` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7db502` | **CBRANCH** | `` | `(ram, 0x7db512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7db504` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x7db50a` | **CALL** | `` | `(ram, 0x7db810, 8), (unique, 0x10000162, 4), (unique, 0x7...` | Direct function call |
| 118 | `0x7db50a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7db50a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7db50a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7db50a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7db50a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x7db512` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000162, 4), (const, 0x110, 4)` | Integer addition |
| 124 | `0x7db512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x7db512` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7db512` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7db512` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7db512` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7db512` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7db521` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000156, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x7db521` | **INT_RIGHT** | `(unique, 0x10000156, 4)` | `(unique, 0x1000017e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x7db521` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7db527` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x7db52b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x7db537` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 136 | `0x7db537` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 137 | `0x7db537` | **INT_RIGHT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000182, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x7db537` | **CAST** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7db53b` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000015e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x7db53b` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x8, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 141 | `0x7db53b` | **PIECE** | `(stack, 0x8, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 142 | `0x7db53b` | **INT_RIGHT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000186, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x7db53b` | **CAST** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7db53f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000162, 4), (unique, 0x7...` | Direct function call |
| 145 | `0x7db53f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7db53f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7db53f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7db53f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7db53f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x7db54a` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000162, 4), (stack, 0x4, 4)` | Direct function call |
| 151 | `0x7db54a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7db54a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7db54a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7db54a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7db54a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x7db557` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 157 | `0x7db558` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7db558` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7db558` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7db558` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7db558` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x7db55e` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000162, 4), (unique, 0x1...` | Direct function call |
| 163 | `0x7db55e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7db55e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7db55e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7db55e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7db55e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7db55e` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x8dfe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x7db56b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |