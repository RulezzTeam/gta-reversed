# P-code Listing: `FUN_0045b170`

> **Function:** `FUN_0045b170` | **Entry:** `0x45b170` | **Total ops:** 206

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d6910` | `0x4d6910` | — | [method.md](../FUN_004d6910_0x4d6910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d69a0` | `0x4d69a0` | — | [method.md](../FUN_004d69a0_0x4d69a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 * | undefined2 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b170` | **COPY** | `(unique, 0x10000257, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45b177` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x45b177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x45b177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x45b17c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x45b181` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x45b187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6910, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 7 | `0x45b187` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45b187` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45b187` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45b187` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45b187` | **COPY** | `(unique, 0x1000025b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x45b197` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x45b199` | **CBRANCH** | `` | `(ram, 0x45b258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x45b19f` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 15 | `0x45b19f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x45b19f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x45b1a9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 18 | `0x45b1a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x45b1f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 20 | `0x45b1f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45b1f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45b1f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x45b1fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000277, 4), (register, 0x...` | Store value to memory address |
| 25 | `0x45b1fe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45b1fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x45b1fe` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x45b248` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x45b248` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45b248` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45b248` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45b248` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x45b24d` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (const, 0x3, 4)` | Integer addition |
| 34 | `0x45b24d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 35 | `0x45b24d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45b24d` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 37 | `0x45b24d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x45b250` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 39 | `0x45b250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x45b250` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x45b253` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000287, 4), (unique, 0x17...` | Store value to memory address |
| 42 | `0x45b253` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45b253` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x45b253` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x45b256` | **BRANCH** | `` | `(ram, 0x45b267, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x45b258` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x3, 2)` | Store value to memory address |
| 47 | `0x45b258` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x45b25d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000263, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x45b25d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45b25d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x45b25d` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x45b260` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000267, 4), (const, 0x3, 4)` | Integer addition |
| 53 | `0x45b260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x55, 1)` | Store value to memory address |
| 54 | `0x45b260` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x45b260` | **CAST** | `(unique, 0x10000267, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 56 | `0x45b260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x45b264` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x45b264` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45b264` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x45b264` | **CAST** | `(unique, 0x1000026f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x45b267` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x45b267` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x45b267` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x45b267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x45b26b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x45b26d` | **CBRANCH** | `` | `(ram, 0x45b371, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x45b273` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Integer addition |
| 68 | `0x45b273` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x45b273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x45b27d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 71 | `0x45b27d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x45b27d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x45b2c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x45b2c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45b2c8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x45b2c8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x45b2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a7, 4), (register, 0x...` | Store value to memory address |
| 78 | `0x45b2d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x45b2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x45b2d3` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x45b31d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 82 | `0x45b31d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45b31d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45b31d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x45b32c` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x100002ab, 4), (const, 0x9, 4)` | Integer addition |
| 86 | `0x45b32c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 87 | `0x45b32c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45b32c` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 89 | `0x45b32c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x45b361` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 91 | `0x45b361` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45b361` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45b361` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x45b366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b3, 4), (register, 0x...` | Store value to memory address |
| 95 | `0x45b366` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x45b366` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x45b366` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x45b369` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe, 4)` | Integer addition |
| 99 | `0x45b369` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x45b369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x45b36c` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002bb, 4), (const, 0xb, 4)` | Integer addition |
| 102 | `0x45b36c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 103 | `0x45b36c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x45b36c` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 105 | `0x45b36c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x45b36f` | **BRANCH** | `` | `(ram, 0x45b381, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x45b371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x45b371` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x45b371` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x45b375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028b, 4), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x45b375` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x45b375` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x45b375` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x45b378` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028f, 4), (const, 0x9, 4)` | Integer addition |
| 115 | `0x45b378` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x45b378` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45b378` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 118 | `0x45b378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x45b37b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000297, 4), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x45b37b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x45b37b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x45b37b` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x45b37e` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0xb, 4)` | Integer addition |
| 124 | `0x45b37e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x45b37e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x45b37e` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 127 | `0x45b37e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x45b381` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x10000257, 4), (const, 0x18, 4)` | Integer addition |
| 129 | `0x45b381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x45b381` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x45b381` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x45b381` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x45b381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x45b385` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d69a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 135 | `0x45b385` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x45b385` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x45b385` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x45b38f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x45b391` | **CBRANCH** | `` | `(ram, 0x45b4b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x45b397` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 141 | `0x45b397` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x45b397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x45b39e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 144 | `0x45b39e` | **CBRANCH** | `` | `(ram, 0x45b4b3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x45b3aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 146 | `0x45b3aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45b3aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x45b3f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 149 | `0x45b3f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45b3f5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x45b3f5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x45b400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cb, 4), (register, 0x...` | Store value to memory address |
| 153 | `0x45b400` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x45b400` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x45b400` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x45b44a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 157 | `0x45b44a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45b44a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45b44a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x45b455` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002cf, 4), (const, 0xf, 4)` | Integer addition |
| 161 | `0x45b455` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 162 | `0x45b455` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45b455` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 164 | `0x45b455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x45b49f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 166 | `0x45b49f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45b49f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45b49f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x45b4a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d7, 4), (register, 0x...` | Store value to memory address |
| 170 | `0x45b4a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45b4a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x45b4a4` | **CAST** | `(unique, 0x100002d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x45b4a7` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 174 | `0x45b4a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x45b4a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x45b4ab` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x100002df, 4), (const, 0x11, 4)` | Integer addition |
| 177 | `0x45b4ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 178 | `0x45b4ab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x45b4ab` | **CAST** | `(unique, 0x100002df, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 180 | `0x45b4ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x45b4b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x45b4b2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x45b4b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 184 | `0x45b4b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x45b4b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x45b4b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e7, 4), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x45b4b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x45b4b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x45b4b8` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x45b4bb` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002eb, 4), (const, 0xf, 4)` | Integer addition |
| 191 | `0x45b4bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x45b4bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x45b4bb` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 194 | `0x45b4bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x45b4be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x45b4be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x45b4be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x45b4be` | **CAST** | `(unique, 0x100002f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x45b4c1` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f7, 4), (const, 0x11, 4)` | Integer addition |
| 200 | `0x45b4c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 201 | `0x45b4c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45b4c1` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| 203 | `0x45b4c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x45b4c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 205 | `0x45b4c8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |