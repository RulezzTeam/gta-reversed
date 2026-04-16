# P-code Listing: `FUN_00783c43`

> **Function:** `FUN_00783c43` | **Entry:** `0x783c43` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00783c43` | `0x783c43` | — | [method.md](../FUN_00783c43_0x783c43/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x783c43` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x783c43` | **COPY** | `(unique, 0x1000006e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x783c4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x783c4e` | **CBRANCH** | `` | `(ram, 0x783c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x783c4e` | **COPY** | `(unique, 0x10000082, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x783c50` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x783c53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000082, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x783c56` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x783c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x783c56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x783c59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x783c5c` | **CBRANCH** | `` | `(ram, 0x783c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x783c5e` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x783c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x783c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x783c64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x783c66` | **CBRANCH** | `` | `(ram, 0x783c80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x783c66` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x783c68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x783c6a` | **CBRANCH** | `` | `(ram, 0x783c80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x783c6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x783c6f` | **CBRANCH** | `` | `(ram, 0x783cec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x783c71` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 23 | `0x783c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x783c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x783c77` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x783c79` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x783c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x783c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x783c7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x783c7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x783c7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000086, 4), (unique, 0x10000086, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x783c83` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x783c85` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 34 | `0x783c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x783c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x783c88` | **BRANCH** | `` | `(ram, 0x783c7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x783c8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x783c8d` | **CBRANCH** | `` | `(ram, 0x783ca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x783c94` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x783c94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x783c94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x783c97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783c43, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 43 | `0x783c97` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x783c97` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x783c97` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x783c9c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 47 | `0x783c9e` | **CBRANCH** | `` | `(ram, 0x783cf1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x783ca0` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000006a, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x783ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x783ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x783ca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4)` | Load value from memory address |
| 52 | `0x783ca3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x783ca6` | **BRANCH** | `` | `(ram, 0x783c7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x783ca8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x783cab` | **CBRANCH** | `` | `(ram, 0x783cec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x783cb0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x783cb3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x783cb3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x783cb3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x783cb3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x783cb6` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 62 | `0x783cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x783cb6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x783cb6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x783cb6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x783cb6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x783cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x783cb9` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 69 | `0x783cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x783cb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x783cbc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x783cc0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x783cc4` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 74 | `0x783cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x783cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x783cc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783c43, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 77 | `0x783cc7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x783cc7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x783cc7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x783ccc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 81 | `0x783cce` | **CBRANCH** | `` | `(ram, 0x783cf1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x783cd3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4)` | Load value from memory address |
| 83 | `0x783cd3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x1000009a, 4)` | Integer addition |
| 84 | `0x783cd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4), (unique, 0xa3...` | Store value to memory address |
| 85 | `0x783cd3` | **CAST** | `(unique, 0x1000009a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x783cd5` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 87 | `0x783cd5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x783cda` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 89 | `0x783cda` | **CBRANCH** | `` | `(ram, 0x783cdf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x783cda` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x783cdc` | **COPY** | `(unique, 0x10000076, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x783cdf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 93 | `0x783cdf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x783cdf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x783cdf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x783cdf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x783cdf` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x783ce1` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 99 | `0x783ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x783ce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x783ce4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x783ce6` | **CBRANCH** | `` | `(ram, 0x783cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x783cf1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x783cf1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x783cf1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x783cf1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 107 | `0x783cf1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x783cf1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x783cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x783cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x783cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x783cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x783cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x783cf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |