# P-code Listing: `FUN_0078c614`

> **Function:** `FUN_0078c614` | **Entry:** `0x78c614` | **Total ops:** 391

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0078937f` | `0x78937f` | — | [method.md](../FUN_0078937f_0x78937f/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |
| `FUN_007898e8` | `0x7898e8` | — | [method.md](../FUN_007898e8_0x7898e8/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_00789901` | `0x789901` | — | [method.md](../FUN_00789901_0x789901/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78c620` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x78c620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x78c620` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x78c624` | **COPY** | `(unique, 0x10000133, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x78c627` | **COPY** | `(unique, 0x1000012f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x78c62a` | **COPY** | `(unique, 0x10000127, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x78c62d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x78c630` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x78c630` | **CBRANCH** | `` | `(ram, 0x78c8f7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x78c63a` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x78c63a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x78c63a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x78c63a` | **MULTIEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x10000127, 1), (unique, 0x10000126, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x78c63a` | **MULTIEQUAL** | `(unique, 0x10000128, 1)` | `(unique, 0x1000012f, 1), (unique, 0x1000012e, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x78c63a` | **MULTIEQUAL** | `(unique, 0x10000132, 1)` | `(unique, 0x10000133, 1), (unique, 0x10000130, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x78c63a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x78c640` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x78c640` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x78c640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x78c640` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x78c643` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 21 | `0x78c643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x78c643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x78c646` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 24 | `0x78c646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x78c64b` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x78c651` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x78c654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 28 | `0x78c654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x78c65a` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x78c660` | **BOOL_NEGATE** | `(unique, 0x10000124, 1)` | `(unique, 0x10000122, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 31 | `0x78c663` | **CBRANCH** | `` | `(ram, 0x78c673, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x78c667` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| | | | | | |
| 33 | `0x78c66c` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x78c673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 35 | `0x78c673` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000122, 1), (unique, 0x10000125, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x78c675` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x78c675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x78c675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x78c678` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x78c678` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 41 | `0x78c678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x78c678` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x78c67e` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 44 | `0x78c67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x78c67e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x78c681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x78c684` | **CBRANCH** | `` | `(ram, 0x78c6bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x78c684` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x78c68c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| | | | | | |
| 50 | `0x78c691` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x78c693` | **CBRANCH** | `` | `(ram, 0x78c6bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x78c695` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x78c695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x78c695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x78c698` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 56 | `0x78c698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x78c698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x78c69b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x78c69b` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 60 | `0x78c69b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x78c69b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x78c69e` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 63 | `0x78c69e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x78c69e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x78c6a1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x78c6a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x78c6a5` | **CBRANCH** | `` | `(ram, 0x78c6b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x78c6a7` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x78c6a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x78c6a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x78c6aa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x78c6aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x78c6ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 74 | `0x78c6ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x78c6af` | **CBRANCH** | `` | `(ram, 0x78c6b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x78c6b1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x78c6b2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x78c6b5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x78c6b7` | **CBRANCH** | `` | `(ram, 0x78c6aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x78c6b9` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 81 | `0x78c6b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x78c6b9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x78c6b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x78c6bc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x78c6bc` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 86 | `0x78c6bc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x78c6bf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000019f, 4), (unique, 0x1000019f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x78c6c6` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x78c6c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x78c6c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x78c6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x78c6ce` | **LOAD** | `(unique, 0x100001e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 93 | `0x78c6ce` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x78c6ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x78c6e0` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 96 | `0x78c6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x78c6e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x78c6e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x78c6e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x78c6e8` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x78c6e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 102 | `0x78c6e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x78c6eb` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x78c6eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x78c6eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x78c6ee` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 107 | `0x78c6ee` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 108 | `0x78c6f0` | **CBRANCH** | `` | `(ram, 0x78c7b8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x78c6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x78c6f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 111 | `0x78c6f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x78c6fa` | **CBRANCH** | `` | `(ram, 0x78c7b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x78c706` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| | | | | | |
| 114 | `0x78c70b` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 115 | `0x78c70b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x78c70b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x78c70e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x78c717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x78c717` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 120 | `0x78c717` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x78c71a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x78c71c` | **CBRANCH** | `` | `(ram, 0x78c772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x78c721` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x78c721` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x78c724` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x78c727` | **CBRANCH** | `` | `(ram, 0x78c747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x78c72c` | **LOAD** | `(unique, 0x10000263, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 128 | `0x78c72c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x78c72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x78c730` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 131 | `0x78c730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x78c732` | **CBRANCH** | `` | `(ram, 0x78c747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x78c734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x78c734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 135 | `0x78c734` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x78c738` | **CBRANCH** | `` | `(ram, 0x78c747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x78c73a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x78c73a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 139 | `0x78c73a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x78c73d` | **CBRANCH** | `` | `(ram, 0x78c747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x78c73f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x78c73f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x78c742` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x78c742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 145 | `0x78c742` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x78c745` | **CBRANCH** | `` | `(ram, 0x78c755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x78c747` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x78c74a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x78c74e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 150 | `0x78c751` | **CBRANCH** | `` | `(ram, 0x78c721, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x78c755` | **BOOL_NEGATE** | `(unique, 0x1000012b, 1)` | `(unique, 0x10000128, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 152 | `0x78c759` | **CBRANCH** | `` | `(ram, 0x78c76c, 1), (unique, 0x1000012b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x78c75d` | **CALL** | `` | `(ram, 0x7898e8, 8)` | Direct function call |
| | | | | | |
| 154 | `0x78c765` | **COPY** | `(unique, 0x1000012d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x78c76c` | **MULTIEQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x10000128, 1), (unique, 0x1000012d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x78c76f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 157 | `0x78c76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x78c772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x78c772` | **MULTIEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x10000128, 1), (unique, 0x1000012a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x78c775` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 161 | `0x78c775` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x78c775` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 163 | `0x78c775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x78c778` | **CBRANCH** | `` | `(ram, 0x78c8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x78c781` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 166 | `0x78c784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x78c786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 168 | `0x78c786` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x78c789` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 170 | `0x78c789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x78c789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x78c78c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 173 | `0x78c78c` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 174 | `0x78c78c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 175 | `0x78c78c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x78c78f` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x78c78f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x78c78f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 179 | `0x78c78f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x78c792` | **CBRANCH** | `` | `(ram, 0x78c8db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x78c7a6` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 182 | `0x78c7b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x78c7b8` | **INT_AND** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x78c7bb` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x78c7c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x78c7c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x78c7c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x78c7c7` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x78c7cd` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 190 | `0x78c7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x78c7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x78c7d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 193 | `0x78c7d0` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 194 | `0x78c7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 195 | `0x78c7d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x78c7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x78c7d5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x78c7db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x78c7e1` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x78c7e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x78c7e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x78c7ea` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x78c7ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x78c7f1` | **CBRANCH** | `` | `(ram, 0x78c808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x78c7f3` | **LOAD** | `(unique, 0x100001fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x78c7f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x78c7f3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x78c7f6` | **BRANCH** | `` | `(ram, 0x78c7fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x78c7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 210 | `0x78c7fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 211 | `0x78c7fb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x78c7fb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x78c7fd` | **CBRANCH** | `` | `(ram, 0x78c808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x78c7ff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x78c800` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x78c803` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 217 | `0x78c806` | **CBRANCH** | `` | `(ram, 0x78c7f8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x78c808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x78c808` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x78c808` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x78c80b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0x78c80b` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 223 | `0x78c80b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 224 | `0x78c80b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x78c811` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 226 | `0x78c813` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 227 | `0x78c813` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 228 | `0x78c813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 229 | `0x78c813` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x78c816` | **LOAD** | `(unique, 0x10000207, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 231 | `0x78c816` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x78c816` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x78c81c` | **LOAD** | `(unique, 0x1000020b, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 234 | `0x78c81c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x78c81c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x78c81f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x78c821` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 238 | `0x78c821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x78c821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x78c824` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 241 | `0x78c824` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 242 | `0x78c824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 243 | `0x78c824` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x78c827` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 245 | `0x78c827` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x78c827` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 247 | `0x78c827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x78c827` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x78c82b` | **CBRANCH** | `` | `(ram, 0x78c853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x78c82d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x78c82d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 252 | `0x78c82d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x78c831` | **CBRANCH** | `` | `(ram, 0x78c853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x78c833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x78c833` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x78c836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x78c836` | **INT_AND** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 258 | `0x78c839` | **CBRANCH** | `` | `(ram, 0x78c853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x78c83b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x78c83b` | **INT_AND** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 261 | `0x78c83e` | **CBRANCH** | `` | `(ram, 0x78c846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x78c840` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4)` | Load value from memory address |
| 263 | `0x78c840` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 264 | `0x78c840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 265 | `0x78c840` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x78c840` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x78c844` | **CBRANCH** | `` | `(ram, 0x78c853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x78c84c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| | | | | | |
| 269 | `0x78c851` | **BRANCH** | `` | `(ram, 0x78c889, 1)` | Unconditional jump to target address |
| 270 | `0x78c851` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x78c853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x78c855` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x78c855` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 274 | `0x78c855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 275 | `0x78c855` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x78c858` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 277 | `0x78c858` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x78c858` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 279 | `0x78c858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x78c858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x78c85c` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x78c862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x78c862` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 284 | `0x78c862` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x78c866` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x78c868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x78c868` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x78c86b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 289 | `0x78c86b` | **INT_AND** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x78c86e` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x78c870` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000227, 4)` | Load value from memory address |
| 292 | `0x78c870` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 293 | `0x78c870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 294 | `0x78c870` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x78c870` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x78c874` | **CBRANCH** | `` | `(ram, 0x78c87b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x78c876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x78c876` | **INT_AND** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 299 | `0x78c879` | **CBRANCH** | `` | `(ram, 0x78c8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x78c881` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| | | | | | |
| 301 | `0x78c889` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x78c889` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000019b, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x78c88c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x78c891` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 305 | `0x78c891` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x78c893` | **CBRANCH** | `` | `(ram, 0x78c8b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x78c895` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x78c897` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 309 | `0x78c897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x78c897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x78c89a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x78c89a` | **CBRANCH** | `` | `(ram, 0x78c8db, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x78c89c` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 314 | `0x78c89c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x78c89c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x78c89c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x78c89f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 318 | `0x78c89f` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 319 | `0x78c89f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 320 | `0x78c89f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x78c8a5` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 322 | `0x78c8a5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x78c8a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 324 | `0x78c8a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x78c8a8` | **CBRANCH** | `` | `(ram, 0x78c8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x78c8aa` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 327 | `0x78c8aa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x78c8aa` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 329 | `0x78c8aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 330 | `0x78c8aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x78c8ad` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 332 | `0x78c8ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 333 | `0x78c8ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x78c8b0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 335 | `0x78c8b1` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 336 | `0x78c8b1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x78c8b1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 338 | `0x78c8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x78c8b4` | **CBRANCH** | `` | `(ram, 0x78c89c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x78c8b8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x78c8ba` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 342 | `0x78c8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x78c8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x78c8bd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x78c8bd` | **CBRANCH** | `` | `(ram, 0x78c8d6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x78c8bf` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 347 | `0x78c8bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x78c8bf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x78c8bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x78c8c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 351 | `0x78c8c2` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 352 | `0x78c8c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 353 | `0x78c8c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x78c8c8` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 355 | `0x78c8c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x78c8c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 357 | `0x78c8c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x78c8cb` | **CBRANCH** | `` | `(ram, 0x78c8d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x78c8cd` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 360 | `0x78c8cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x78c8cd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 362 | `0x78c8cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 363 | `0x78c8cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x78c8d0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 365 | `0x78c8d1` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 366 | `0x78c8d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x78c8d1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 368 | `0x78c8d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x78c8d4` | **CBRANCH** | `` | `(ram, 0x78c8bf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x78c8d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 371 | `0x78c8db` | **MULTIEQUAL** | `(unique, 0x1000012c, 1)` | `(unique, 0x10000129, 1), (unique, 0x10000129, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x78c8db` | **COPY** | `(unique, 0x10000131, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x78c8e2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x78c8e2` | **MULTIEQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x10000122, 1), (unique, 0x10000122, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x78c8e2` | **MULTIEQUAL** | `(unique, 0x1000012e, 1)` | `(unique, 0x10000128, 1), (unique, 0x10000128, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x78c8e2` | **MULTIEQUAL** | `(unique, 0x10000130, 1)` | `(unique, 0x10000132, 1), (unique, 0x10000132, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x78c8e8` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 378 | `0x78c8e8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x78c8e8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 380 | `0x78c8e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x78c8eb` | **CBRANCH** | `` | `(ram, 0x78c638, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x78c8f5` | **CBRANCH** | `` | `(ram, 0x78c8fc, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x78c900` | **CBRANCH** | `` | `(ram, 0x78c909, 1), (unique, 0x1000012e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x78c904` | **CALL** | `` | `(ram, 0x789901, 8)` | Direct function call |
| | | | | | |
| 385 | `0x78c90b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 386 | `0x78c90b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x78c90b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x78c90f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 389 | `0x78c90f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 390 | `0x78c90f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |