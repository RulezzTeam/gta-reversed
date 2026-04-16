# P-code Listing: `FUN_007d1f60`

> **Function:** `FUN_007d1f60` | **Entry:** `0x7d1f60` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1f65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1f68` | **CBRANCH** | `` | `(ram, 0x7d20a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1f72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1f74` | **CBRANCH** | `` | `(ram, 0x7d20a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1f80` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7d1f83` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7d1f85` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7d1f85` | **CBRANCH** | `` | `(ram, 0x7d1f87, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7d1f85` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 9 | `0x7d1f85` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7d1f85` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x7d1f85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7d1f85` | **CBRANCH** | `` | `(ram, 0x7d1f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7d1f85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7d1f85` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000156, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7d1f85` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7d1f87` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 17 | `0x7d1f87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7d1f8f` | **CALL** | `(unique, 0x1000015a, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 19 | `0x7d1f8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7d1f9a` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 21 | `0x7d1f9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 22 | `0x7d1f9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7d1fa8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x7d1fa8` | **COPY** | `(unique, 0x1000010a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 25 | `0x7d1fa8` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7d1fab` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7d1fab` | **CBRANCH** | `` | `(ram, 0x7d1fad, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7d1fab` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x7d1fab` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7d1fab` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7d1fab` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4)` | Load value from memory address |
| 32 | `0x7d1fab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4), (unique, 0x14...` | Store value to memory address |
| 33 | `0x7d1fab` | **BRANCH** | `` | `(ram, 0x7d1fab, 1)` | Unconditional jump to target address |
| 34 | `0x7d1fab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7d1fab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7d1fab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014e, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7d1fab` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 38 | `0x7d1fab` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 39 | `0x7d1fab` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 40 | `0x7d1fab` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7d1fb3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 42 | `0x7d1fb3` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 43 | `0x7d1fb3` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7d1fb6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7d1fb6` | **CBRANCH** | `` | `(ram, 0x7d1fb8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7d1fb6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x7d1fb6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7d1fb6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7d1fb6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 50 | `0x7d1fb6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 51 | `0x7d1fb6` | **BRANCH** | `` | `(ram, 0x7d1fb6, 1)` | Unconditional jump to target address |
| 52 | `0x7d1fb6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7d1fb6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7d1fb6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7d1fb6` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 56 | `0x7d1fb6` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7d1fc0` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x8, 4), (const, 0xa4, 4)` | Integer addition |
| 58 | `0x7d1fc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 59 | `0x7d1fc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7d1fc6` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x7d1fca` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x8, 4), (const, 0xb4, 4)` | Integer addition |
| 62 | `0x7d1fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 63 | `0x7d1fca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7d1fd0` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(stack, 0x8, 4), (const, 0xb5, 4)` | Integer addition |
| 65 | `0x7d1fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 66 | `0x7d1fd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d1fd6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7d1fdb` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(stack, 0x8, 4), (const, 0xa8, 4)` | Integer addition |
| 69 | `0x7d1fdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 70 | `0x7d1fdb` | **COPY** | `(unique, 0x1000013a, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 71 | `0x7d1fdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d1fe1` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x7d1fe1` | **CBRANCH** | `` | `(ram, 0x7d1fe3, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7d1fe1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x7d1fe1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7d1fe1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 77 | `0x7d1fe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x7d1fe1` | **CBRANCH** | `` | `(ram, 0x7d1fe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7d1fe1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7d1fe1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7d1fe1` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7d1fe3` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 83 | `0x7d1fe3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7d1feb` | **CALL** | `(unique, 0x10000172, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 85 | `0x7d1feb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7d1ffa` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x7d1ffd` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Integer addition |
| 88 | `0x7d1ffd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 89 | `0x7d1ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d2003` | **COPY** | `(unique, 0x100000fa, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 91 | `0x7d2003` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7d2007` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x7d2007` | **CBRANCH** | `` | `(ram, 0x7d2009, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7d2007` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 95 | `0x7d2007` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7d2007` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7d2007` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c2, 4)` | Load value from memory address |
| 98 | `0x7d2007` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c6, 4), (unique, 0x14...` | Store value to memory address |
| 99 | `0x7d2007` | **BRANCH** | `` | `(ram, 0x7d2007, 1)` | Unconditional jump to target address |
| 100 | `0x7d2007` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7d2007` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7d2007` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7d2007` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 104 | `0x7d2007` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 105 | `0x7d2007` | **CAST** | `(unique, 0x100001c2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 106 | `0x7d2007` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7d200b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 108 | `0x7d200b` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 109 | `0x7d200b` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7d200e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x7d200e` | **CBRANCH** | `` | `(ram, 0x7d2010, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7d200e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 113 | `0x7d200e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7d200e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7d200e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 116 | `0x7d200e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 117 | `0x7d200e` | **BRANCH** | `` | `(ram, 0x7d200e, 1)` | Unconditional jump to target address |
| 118 | `0x7d200e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7d200e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7d200e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7d200e` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 122 | `0x7d200e` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7d2010` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x7d2010` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 125 | `0x7d2019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 126 | `0x7d2022` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 127 | `0x7d2022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 128 | `0x7d2022` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7d202b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7d202d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x7d202d` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 132 | `0x7d202d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x7d202d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7d2038` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 135 | `0x7d2038` | **CBRANCH** | `` | `(ram, 0x7d208a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7d203a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x7d203e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7d2043` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 139 | `0x7d2043` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 140 | `0x7d2043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 141 | `0x7d2043` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 142 | `0x7d2043` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7d2046` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x7d2046` | **CBRANCH** | `` | `(ram, 0x7d2048, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7d2046` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 146 | `0x7d2046` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7d2046` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 148 | `0x7d2046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x7d2046` | **CBRANCH** | `` | `(ram, 0x7d2046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7d2046` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7d2046` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7d2046` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x7d2048` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x7d204c` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 155 | `0x7d2054` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 156 | `0x7d2059` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 157 | `0x7d2059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x7d2059` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7d2062` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 160 | `0x7d2062` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 161 | `0x7d2062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 162 | `0x7d2062` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7d2065` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(stack, 0x8, 4), (const, 0xb0, 4)` | Integer addition |
| 164 | `0x7d2065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x7d2065` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7d206b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 167 | `0x7d206b` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 168 | `0x7d206b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 169 | `0x7d206b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7d2070` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x7d2070` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 172 | `0x7d2070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 173 | `0x7d2070` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7d2075` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x7d2075` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 176 | `0x7d2075` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7d2078` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x7d2078` | **CBRANCH** | `` | `(ram, 0x7d207a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7d2078` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 180 | `0x7d2078` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 181 | `0x7d2078` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 182 | `0x7d2078` | **BRANCH** | `` | `(ram, 0x7d2078, 1)` | Unconditional jump to target address |
| 183 | `0x7d2078` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7d2078` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7d2078` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7d2078` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7d2078` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7d2078` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 189 | `0x7d2078` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7d2080` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x7d2083` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x7d2084` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 193 | `0x7d2084` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7d2086` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x7d2086` | **CBRANCH** | `` | `(ram, 0x7d2088, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7d2086` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 197 | `0x7d2086` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x7d2086` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x7d2086` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ba, 4)` | Load value from memory address |
| 200 | `0x7d2086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001be, 4), (unique, 0x12...` | Store value to memory address |
| 201 | `0x7d2086` | **BRANCH** | `` | `(ram, 0x7d2086, 1)` | Unconditional jump to target address |
| 202 | `0x7d2086` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7d2086` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7d2086` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7d2086` | **COPY** | `(unique, 0x100000e6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 206 | `0x7d2086` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 207 | `0x7d2086` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 208 | `0x7d2086` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| 209 | `0x7d2086` | **CAST** | `(unique, 0x100001b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 210 | `0x7d2086` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| 211 | `0x7d2086` | **CAST** | `(unique, 0x100001ba, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 212 | `0x7d2086` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7d2088` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 214 | `0x7d2088` | **CBRANCH** | `` | `(ram, 0x7d203a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x7d208a` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x7d208a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x7d208a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7d208d` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 219 | `0x7d208d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x7d208d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7d2093` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 222 | `0x7d2096` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 223 | `0x7d2099` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 224 | `0x7d2099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 225 | `0x7d2099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7d209c` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 227 | `0x7d209c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 228 | `0x7d209c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7d20a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |