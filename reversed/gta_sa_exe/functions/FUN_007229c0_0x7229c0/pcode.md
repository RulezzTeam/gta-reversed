# P-code Listing: `FUN_007229c0`

> **Function:** `FUN_007229c0` | **Entry:** `0x7229c0` | **Total ops:** 282

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7229c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7229ce` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 2 | `0x7229ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7229ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7229ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x7229d6` | **PTRSUB** | `(unique, 0x100003d2, 4)` | `(const, 0x0, 4), (const, 0xc7f17c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7229d6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7229e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003d6, 4)` | Load value from memory address |
| 8 | `0x7229e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 9 | `0x7229e7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7229e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7229e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7229e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7229e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7229e7` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7229ec` | **CBRANCH** | `` | `(ram, 0x722a53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7229ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7229ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7229f9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x7229fc` | **CBRANCH** | `` | `(ram, 0x722a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7229fe` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x100003da, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 21 | `0x7229fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7229fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x7229fe` | **CAST** | `(unique, 0x100003da, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 24 | `0x7229fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x722a01` | **CBRANCH** | `` | `(ram, 0x722a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x722a03` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 27 | `0x722a03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x722a03` | **CAST** | `(unique, 0x100003e2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 29 | `0x722a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x722a06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x722a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x722a09` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf000000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 33 | `0x722a14` | **CBRANCH** | `` | `(ram, 0x722a1f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x722a16` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 35 | `0x722a16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x722a16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x722a16` | **CAST** | `(unique, 0x100003ea, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 38 | `0x722a16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x722a19` | **CBRANCH** | `` | `(ram, 0x722a24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x722a1b` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 41 | `0x722a1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x722a1b` | **CAST** | `(unique, 0x100003f2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 43 | `0x722a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x722a1f` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x100003fa, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 45 | `0x722a1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x722a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x722a1f` | **CAST** | `(unique, 0x100003fa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 48 | `0x722a1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x722a22` | **CBRANCH** | `` | `(ram, 0x722a2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x722a24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3dccccc...` | Store value to memory address |
| 51 | `0x722a24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x722a2b` | **BRANCH** | `` | `(ram, 0x722a34, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x722a2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbdccccc...` | Store value to memory address |
| 54 | `0x722a2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x722a34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x722a34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x722a37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x722a3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x722a3a` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x722a3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 61 | `0x722a3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x722a3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x722a41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x722a41` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 65 | `0x722a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x722a44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x722a44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x722a47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x722a47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x722a4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x722a4a` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x722a4c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 73 | `0x722a4e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 74 | `0x722a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x722a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x722a4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x722a53` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000402, 4)` | Load value from memory address |
| 78 | `0x722a53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 79 | `0x722a53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x722a53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x722a53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x722a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x722a53` | **CAST** | `(unique, 0x10000402, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x722a58` | **CBRANCH** | `` | `(ram, 0x722abd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x722a5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x722a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x722a65` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f400000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x722a68` | **CBRANCH** | `` | `(ram, 0x722a72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x722a6a` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000406, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 90 | `0x722a6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x722a6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x722a6a` | **CAST** | `(unique, 0x10000406, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 93 | `0x722a6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x722a6d` | **CBRANCH** | `` | `(ram, 0x722a72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x722a6f` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x1000040e, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 96 | `0x722a6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x722a6f` | **CAST** | `(unique, 0x1000040e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 98 | `0x722a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x722a72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x722a72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x722a75` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 102 | `0x722a80` | **CBRANCH** | `` | `(ram, 0x722a8b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x722a82` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000416, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 104 | `0x722a82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x722a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x722a82` | **CAST** | `(unique, 0x10000416, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 107 | `0x722a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x722a85` | **CBRANCH** | `` | `(ram, 0x722a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x722a87` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x1000041e, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 110 | `0x722a87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x722a87` | **CAST** | `(unique, 0x1000041e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 112 | `0x722a87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x722a8b` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 114 | `0x722a8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x722a8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x722a8b` | **CAST** | `(unique, 0x10000426, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 117 | `0x722a8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x722a8e` | **CBRANCH** | `` | `(ram, 0x722a9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x722a90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x722a90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x722a93` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x722a99` | **BRANCH** | `` | `(ram, 0x722aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x722a9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x722a9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x722a9e` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x722aa4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 127 | `0x722aa4` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x722aa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x722aa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x722aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x722aaa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 132 | `0x722ab5` | **CBRANCH** | `` | `(ram, 0x722abd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x722ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042e, 4), (const, 0x101...` | Store value to memory address |
| 134 | `0x722ab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x722ab7` | **CAST** | `(unique, 0x1000042e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x722abd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000432, 4)` | Load value from memory address |
| 137 | `0x722abd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 138 | `0x722abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x722abd` | **CAST** | `(unique, 0x10000432, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x722ac1` | **CBRANCH** | `` | `(ram, 0x722b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x722acb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x722acb` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 143 | `0x722acb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x722ad2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x722ad2` | **FLOAT_SUB** | `(unique, 0x10000167, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 146 | `0x722ad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x722ad7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x722ae2` | **CBRANCH** | `` | `(ram, 0x722aee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x722ae6` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000bf, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x722aee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Floating-point less-than |
| 151 | `0x722aee` | **MULTIEQUAL** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x722af9` | **CBRANCH** | `` | `(ram, 0x722b01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x722afb` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000167, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x722b01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x722b01` | **MULTIEQUAL** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000167, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x722b01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x722b06` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000013f, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x722b0a` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d3, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x722b0c` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (unique, 0x1000012f, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x722b10` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x722b12` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010b, 4), (unique, 0x100000ff, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x722b1f` | **CBRANCH** | `` | `(ram, 0x722b2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x722b21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000045e, 4), (const, 0x8, 2)` | Store value to memory address |
| 164 | `0x722b21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x722b21` | **CAST** | `(unique, 0x1000045e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x722b25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbdccccc...` | Store value to memory address |
| 167 | `0x722b25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x722b2c` | **BRANCH** | `` | `(ram, 0x722b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x722b2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x722b2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x722b39` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 172 | `0x722b3c` | **CBRANCH** | `` | `(ram, 0x722b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x722b3e` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x10000436, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 174 | `0x722b3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x722b3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x722b3e` | **CAST** | `(unique, 0x10000436, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 177 | `0x722b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x722b41` | **CBRANCH** | `` | `(ram, 0x722b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x722b43` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x1000043e, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 180 | `0x722b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x722b43` | **CAST** | `(unique, 0x1000043e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 182 | `0x722b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x722b46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x722b46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x722b49` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbe4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 186 | `0x722b54` | **CBRANCH** | `` | `(ram, 0x722b5f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x722b56` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x10000446, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 188 | `0x722b56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x722b56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x722b56` | **CAST** | `(unique, 0x10000446, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 191 | `0x722b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x722b59` | **CBRANCH** | `` | `(ram, 0x722b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x722b5b` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x1000044e, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 194 | `0x722b5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 195 | `0x722b5b` | **CAST** | `(unique, 0x1000044e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 196 | `0x722b5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x722b5f` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000456, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 198 | `0x722b5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x722b5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x722b5f` | **CAST** | `(unique, 0x10000456, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 201 | `0x722b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x722b62` | **CBRANCH** | `` | `(ram, 0x722b6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x722b64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x722b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x722b67` | **FLOAT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| | | | | | |
| 206 | `0x722b6d` | **BRANCH** | `` | `(ram, 0x722b78, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x722b6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x722b6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x722b72` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x722b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 211 | `0x722b78` | **MULTIEQUAL** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x722b78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x722b7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x722b7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x722b7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x722b7e` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 217 | `0x722b7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x722b81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 219 | `0x722b81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x722b84` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000462, 4)` | Load value from memory address |
| 221 | `0x722b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 222 | `0x722b84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x722b84` | **CAST** | `(unique, 0x10000462, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x722b88` | **CBRANCH** | `` | `(ram, 0x722c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x722b92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x722b92` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 227 | `0x722b92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x722b99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x722b99` | **FLOAT_SUB** | `(unique, 0x1000027c, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 230 | `0x722b99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x722b9e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 232 | `0x722ba9` | **CBRANCH** | `` | `(ram, 0x722bb5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x722bad` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001d4, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x722bb5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000027c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 235 | `0x722bb5` | **MULTIEQUAL** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x722bc0` | **CBRANCH** | `` | `(ram, 0x722bc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x722bc2` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x1000027c, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x722bc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x722bc8` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0x1000027c, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x722bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x722bcd` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000254, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x722bd1` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001e8, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x722bd3` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000244, 4)` | Floating-point addition |
| | | | | | |
| 244 | `0x722bd7` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x722bd9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000220, 4), (unique, 0x10000214, 4)` | Floating-point less-than |
| | | | | | |
| 246 | `0x722be6` | **CBRANCH** | `` | `(ram, 0x722bf7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x722be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000466, 4), (const, 0x7, 2)` | Store value to memory address |
| 248 | `0x722be8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x722be8` | **CAST** | `(unique, 0x10000466, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x722bec` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (const, 0xffffffdf, 4)` | Integer addition |
| 251 | `0x722bec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 252 | `0x722bec` | **CAST** | `(unique, 0x1000046a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 253 | `0x722bec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x722bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ca3d70...` | Store value to memory address |
| 255 | `0x722bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x722bfb` | **FLOAT_SUB** | `(unique, 0x100002a0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f400000, 4)` | Floating-point subtraction |
| | | | | | |
| 257 | `0x722c01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x722c01` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100002a0, 4)` | Floating-point less-than-or-equal |
| 259 | `0x722c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x722c09` | **CBRANCH** | `` | `(ram, 0x722c16, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x722c0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x722c0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x722c0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x722c0e` | **FLOAT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 265 | `0x722c0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x722c11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 267 | `0x722c11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x722c14` | **BRANCH** | `` | `(ram, 0x722c23, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x722c1b` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x1000031a, 4)` | Direct function call |
| 270 | `0x722c1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x722c1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x722c1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x722c1b` | **COPY** | `(unique, 0x1000031a, 4)` | `(const, 0x8729bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x722c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x722c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x722c23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x722c23` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x722c2c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc7f87b, 4), (unique, 0x10000472, 4)` | Signed integer less-than (<) |
| 279 | `0x722c2c` | **CBRANCH** | `` | `(ram, 0x7229e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 280 | `0x722c2c` | **CAST** | `(unique, 0x10000472, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x722c39` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |