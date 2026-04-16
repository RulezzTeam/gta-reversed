# P-code Listing: `FUN_01157470`

> **Function:** `FUN_01157470` | **Entry:** `0x1157470` | **Total ops:** 325

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01159360` | `0x1159360` | — | [method.md](../FUN_01159360_0x1159360/method.md) | No |
| `FUN_01158b10` | `0x1158b10` | — | [method.md](../FUN_01158b10_0x1158b10/method.md) | No |
| `FUN_01156d60` | `0x1156d60` | — | [method.md](../FUN_01156d60_0x1156d60/method.md) | No |
| `FUN_01156ba0` | `0x1156ba0` | — | [method.md](../FUN_01156ba0_0x1156ba0/method.md) | No |
| `FUN_01156ce0` | `0x1156ce0` | — | [method.md](../FUN_01156ce0_0x1156ce0/method.md) | No |
| `_memmove` | `0x115be10` | — | [method.md](../memmove_0x115be10/method.md) | No |
| `FUN_01159b90` | `0x1159b90` | — | [method.md](../FUN_01159b90_0x1159b90/method.md) | No |
| `FUN_01156e30` | `0x1156e30` | — | [method.md](../FUN_01156e30_0x1156e30/method.md) | No |
| `FUN_01156ea0` | `0x1156ea0` | — | [method.md](../FUN_01156ea0_0x1156ea0/method.md) | No |
| `FUN_01156c70` | `0x1156c70` | — | [method.md](../FUN_01156c70_0x1156c70/method.md) | No |
| `FUN_01159460` | `0x1159460` | — | [method.md](../FUN_01159460_0x1159460/method.md) | No |
| `FUN_011584f0` | `0x11584f0` | — | [method.md](../FUN_011584f0_0x11584f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157470` | **COPY** | `(unique, 0x100001ba, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1157479` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x1157479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x1157479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x1157479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x115747d` | **CBRANCH** | `` | `(ram, 0x11574bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x115747d` | **COPY** | `(unique, 0x100001ca, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x115747f` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x115747f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x115747f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1157482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1157484` | **CBRANCH** | `` | `(ram, 0x11574bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1157489` | **CALL** | `` | `(ram, 0x1159360, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 13 | `0x1157489` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1157489` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1157489` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1157489` | **COPY** | `(unique, 0x100001c2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1157495` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158b10, 8), (unique, 0x100001ba, 4), (stack, 0x8...` | Direct function call |
| 18 | `0x1157495` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1157495` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1157495` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x115749d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x115749f` | **CBRANCH** | `` | `(ram, 0x11574b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x11574a1` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x11574a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 4)` | Store value to memory address |
| 25 | `0x11574a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x11574a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x11574af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x11574b3` | **CALL** | `` | `(ram, 0x1159360, 8), (unique, 0x100001ba, 4), (const, 0x2...` | Direct function call |
| 29 | `0x11574b3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11574b3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11574b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x11574bb` | **BRANCH** | `` | `(ram, 0x11574c1, 1)` | Unconditional jump to target address |
| 33 | `0x11574bb` | **COPY** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x11574c1` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001ba, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x11574c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x11574c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 37 | `0x11574c1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001ca, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x11574c1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x11574c1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x11574c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x11574c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x11574c5` | **CBRANCH** | `` | `(ram, 0x11574ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x11574ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158b10, 8), (unique, 0x100001ba, 4), (register, ...` | Direct function call |
| 44 | `0x11574ca` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11574ca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x11574d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x11574d4` | **CBRANCH** | `` | `(ram, 0x11574a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x11574d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffff4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x11574d9` | **CBRANCH** | `` | `(ram, 0x1157730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x11574e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000904, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x11574e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x11574ea` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 53 | `0x11574ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x11574ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x11574ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xda, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x11574f3` | **CBRANCH** | `` | `(ram, 0x115755d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11574f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x11574f8` | **CBRANCH** | `` | `(ram, 0x1157651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1157508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156d60, 8), (unique, 0x100001ba, 4)` | Direct function call |
| 60 | `0x1157508` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1157508` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1157508` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1157510` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x1157512` | **CBRANCH** | `` | `(ram, 0x1157536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1157514` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001f6, 4), (const, 0xf, 4)` | Integer addition |
| 66 | `0x1157514` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x1157514` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 68 | `0x1157514` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 69 | `0x1157514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1157518` | **CBRANCH** | `` | `(ram, 0x1157526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x115751c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80001004, 4)` | Direct copy/assignment of a value |
| 72 | `0x115751c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80001004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1157525` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x1157525` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 75 | `0x1157527` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x1157527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xcd, 4)` | Store value to memory address |
| 77 | `0x1157527` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x115752f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x1157535` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 80 | `0x1157538` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x115753d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x115753d` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1157541` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x1157541` | **CBRANCH** | `` | `(ram, 0x1157543, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x1157541` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x1157541` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x1157541` | **BRANCH** | `` | `(ram, 0x1157541, 1)` | Unconditional jump to target address |
| 88 | `0x1157541` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1157541` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1157541` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1157541` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1157541` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x1157541` | **COPY** | `(unique, 0x100001d6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x1157543` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x1157549` | **CALL** | `` | `(ram, 0x1156ba0, 8), (unique, 0x100001ba, 4), (unique, 0x...` | Direct function call |
| 96 | `0x1157549` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1157549` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1157549` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x1157555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x1157557` | **CBRANCH** | `` | `(ram, 0x11576e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x115755d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x115755d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x1157568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156ce0, 8), (unique, 0x100001ba, 4)` | Direct function call |
| 104 | `0x1157568` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1157568` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x1157570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x1157572` | **CBRANCH** | `` | `(ram, 0x115762a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1157580` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x0, 4), (unique, 0x10000202, 4)` | Integer addition |
| 109 | `0x1157580` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x1157580` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x1157580` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000181, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1157580` | **COPY** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x1157580` | **CAST** | `(unique, 0x10000202, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 114 | `0x1157580` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x1157584` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x1157586` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x1157586` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000020a, 4)` | Integer addition |
| 118 | `0x1157586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 119 | `0x1157586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 120 | `0x1157586` | **CAST** | `(unique, 0x1000020a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 121 | `0x1157586` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x115758a` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x115758c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 124 | `0x115758c` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x7100, 4), (unique, 0x10000212, 4)` | Integer addition |
| 125 | `0x115758c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 126 | `0x115758c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 127 | `0x115758c` | **CAST** | `(unique, 0x10000212, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 128 | `0x115758c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x1157590` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x1157592` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 131 | `0x1157592` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000021a, 4)` | Integer addition |
| 132 | `0x1157592` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 133 | `0x1157592` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 134 | `0x1157592` | **CAST** | `(unique, 0x1000021a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 135 | `0x1157592` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x1157596` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1157598` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 138 | `0x1157598` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x7100, 4), (unique, 0x10000222, 4)` | Integer addition |
| 139 | `0x1157598` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 140 | `0x1157598` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 141 | `0x1157598` | **CAST** | `(unique, 0x10000222, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 142 | `0x1157598` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x115759c` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x115759e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 145 | `0x115759e` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000022a, 4)` | Integer addition |
| 146 | `0x115759e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 147 | `0x115759e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 148 | `0x115759e` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 149 | `0x115759e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x11575a2` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x11575a4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 152 | `0x11575a4` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x7100, 4), (unique, 0x10000232, 4)` | Integer addition |
| 153 | `0x11575a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 154 | `0x11575a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 155 | `0x11575a4` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 156 | `0x11575a4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x11575a8` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x11575aa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| 159 | `0x11575aa` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000023a, 4)` | Integer addition |
| 160 | `0x11575aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 161 | `0x11575aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 162 | `0x11575aa` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 163 | `0x11575aa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x11575ae` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x11575b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x11575b0` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x7100, 4), (unique, 0x10000242, 4)` | Integer addition |
| 167 | `0x11575b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 168 | `0x11575b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 169 | `0x11575b0` | **CAST** | `(unique, 0x10000242, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 170 | `0x11575b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x11575b4` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x11575b6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer addition |
| 173 | `0x11575b6` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000024a, 4)` | Integer addition |
| 174 | `0x11575b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 175 | `0x11575b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 176 | `0x11575b6` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 177 | `0x11575b6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x11575ba` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x11575bc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 180 | `0x11575bc` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x7100, 4), (unique, 0x10000252, 4)` | Integer addition |
| 181 | `0x11575bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 182 | `0x11575bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 183 | `0x11575bc` | **CAST** | `(unique, 0x10000252, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 184 | `0x11575bc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x11575c0` | **CBRANCH** | `` | `(ram, 0x11575ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x11575c2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| 187 | `0x11575c2` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000025a, 4)` | Integer addition |
| 188 | `0x11575c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 189 | `0x11575c2` | **CAST** | `(unique, 0x1000025a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 190 | `0x11575c2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x11575c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x11575c8` | **CBRANCH** | `` | `(ram, 0x11575e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x11575ca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 194 | `0x11575d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x92f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 195 | `0x11575d0` | **CBRANCH** | `` | `(ram, 0x1157580, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x11575d3` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 197 | `0x11575d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 198 | `0x11575d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x11575db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x11575e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 201 | `0x11575ea` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x0, 4), (unique, 0x10000266, 4)` | Integer addition |
| 202 | `0x11575ea` | **CAST** | `(unique, 0x10000266, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 203 | `0x11575ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x11575ee` | **CALL** | `` | `(ram, 0x115be10, 8), (register, 0x18, 4), (register, 0x0,...` | Direct function call |
| 205 | `0x11575ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11575ee` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x11575f3` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (const, 0xc, 4)` | Integer addition |
| 208 | `0x11575f3` | **CAST** | `(unique, 0x1000026e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 209 | `0x11575f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x11575fe` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000027a, 4)` | Integer subtraction |
| 211 | `0x11575fe` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0x1422f80, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x11575fe` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| 213 | `0x11575fe` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x1157600` | **COPY** | `(register, 0x8, 4)` | `(const, 0x249, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1157605` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(register, 0x4, 4), (unique, 0x1000027e, 4)` | Integer addition |
| 216 | `0x1157605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 217 | `0x1157605` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1157605` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1157605` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 220 | `0x1157605` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x1157608` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 222 | `0x1157608` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 223 | `0x1157608` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 224 | `0x115760a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x115760d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 226 | `0x115760d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x115760e` | **CBRANCH** | `` | `(ram, 0x1157605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x1157610` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000286, 4), (const, 0xf, 4)` | Integer addition |
| 229 | `0x1157610` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x1157610` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 231 | `0x1157610` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 232 | `0x1157610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x1157614` | **CBRANCH** | `` | `(ram, 0x115751a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x115761b` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 235 | `0x115761b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xda, 4)` | Store value to memory address |
| 236 | `0x115761b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x1157623` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x1157629` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 239 | `0x115762c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x1157631` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x1157631` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x1157635` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x1157635` | **CBRANCH** | `` | `(ram, 0x1157637, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x1157635` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 245 | `0x1157635` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x1157635` | **BRANCH** | `` | `(ram, 0x1157635, 1)` | Unconditional jump to target address |
| 247 | `0x1157635` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1157635` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1157635` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x1157635` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x1157637` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x100001ba, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x1157637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x1157637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x115763a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x115763d` | **CBRANCH** | `` | `(ram, 0x11576c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x1157643` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x1157649` | **CALL** | `` | `(ram, 0x1159b90, 8), (unique, 0x100001ba, 4), (unique, 0x...` | Direct function call |
| 258 | `0x1157649` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1157649` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x1157651` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1157651` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x1157658` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x1157660` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156e30, 8), (unique, 0x7600, 4)` | Direct function call |
| 264 | `0x1157660` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1157660` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1157660` | **COPY** | `(unique, 0x100001be, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x1157668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x115766a` | **CBRANCH** | `` | `(ram, 0x1157723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x1157676` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 270 | `0x1157676` | **CBRANCH** | `` | `(ram, 0x1157723, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x1157682` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156ea0, 8), (unique, 0x100001ba, 4), (const, 0x9...` | Direct function call |
| 272 | `0x1157682` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1157682` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x115768a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x115768c` | **CBRANCH** | `` | `(ram, 0x1157723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x115769e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156c70, 8), (unique, 0x100001ba, 4)` | Direct function call |
| 277 | `0x115769e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x115769e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x11576a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x11576aa` | **CBRANCH** | `` | `(ram, 0x115771b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x11576ac` | **CALL** | `` | `(ram, 0x1156ea0, 8), (unique, 0x100001ba, 4), (unique, 0x...` | Direct function call |
| 282 | `0x11576ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x11576ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x11576b5` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 285 | `0x11576b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 286 | `0x11576b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x11576bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x11576c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 289 | `0x11576c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x11576c7` | **CBRANCH** | `` | `(ram, 0x11576d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x11576c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x11576cf` | **CALL** | `` | `(ram, 0x1159460, 8), (unique, 0x100001ba, 4), (unique, 0x...` | Direct function call |
| 293 | `0x11576cf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x11576cf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x11576d4` | **BRANCH** | `` | `(ram, 0x115764e, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x11576d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x11576df` | **CALL** | `` | `(ram, 0x11584f0, 8), (unique, 0x100001ba, 4), (unique, 0x...` | Direct function call |
| 298 | `0x11576df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x11576df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x11576e4` | **BRANCH** | `` | `(ram, 0x115764e, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x11576e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x11576eb` | **CBRANCH** | `` | `(ram, 0x1157700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x11576ee` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 304 | `0x11576ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 305 | `0x11576ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x11576f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000901, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x11576ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 308 | `0x1157700` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x1157702` | **CBRANCH** | `` | `(ram, 0x1157651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x1157709` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 311 | `0x1157709` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x1157709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x1157711` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000902, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x115771a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 315 | `0x115771b` | **CALL** | `` | `(ram, 0x1156ea0, 8), (unique, 0x100001ba, 4), (unique, 0x...` | Direct function call |
| 316 | `0x115771b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x115771b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x1157728` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x100001ba, 4), (const, 0xc, 4)` | Integer addition |
| 319 | `0x1157728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x1157728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x1157730` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000903, 4)` | Direct copy/assignment of a value |
| 322 | `0x1157730` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x1157735` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 324 | `0x1157735` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |