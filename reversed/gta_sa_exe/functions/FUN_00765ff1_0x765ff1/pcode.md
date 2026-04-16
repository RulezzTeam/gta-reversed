# P-code Listing: `FUN_00765ff1`

> **Function:** `FUN_00765ff1` | **Entry:** `0x765ff1` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007656e0` | `0x7656e0` | — | [method.md](../FUN_007656e0_0x7656e0/method.md) | No |
| `FUN_00780e8c` | `0x780e8c` | — | [method.md](../FUN_00780e8c_0x780e8c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| undefined4 * | undefined4 | — |
| undefined4[10] | undefined4[10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765ff1` | **COPY** | `(unique, 0x100000a3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x765ffb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x765ffd` | **CBRANCH** | `` | `(ram, 0x766002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x765fff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x766002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x766006` | **CBRANCH** | `` | `(ram, 0x76600c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x766008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x76600a` | **CBRANCH** | `` | `(ram, 0x766013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76600c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x766011` | **BRANCH** | `` | `(ram, 0x766083, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x766013` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x766017` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x766023` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7656e0, 8), (stack, 0x4, 4), (const, 0x47554244, ...` | Direct function call |
| 13 | `0x766023` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x766023` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x766023` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x766023` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x766028` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x76602a` | **CBRANCH** | `` | `(ram, 0x766083, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x76602c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x766031` | **CBRANCH** | `` | `(ram, 0x76604b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x766031` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x766035` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x766038` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x766038` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x76603b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x76603b` | **CBRANCH** | `` | `(ram, 0x76603d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76603b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x76603b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x76603b` | **BRANCH** | `` | `(ram, 0x76603b, 1)` | Unconditional jump to target address |
| 30 | `0x76603b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x76603b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x76603b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x76603b` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x766040` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x766043` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x766046` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x766049` | **BRANCH** | `` | `(ram, 0x76604e, 1)` | Unconditional jump to target address |
| 38 | `0x766049` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x76604e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x76604e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x76604e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x76604e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x766055` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780e8c, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 44 | `0x766055` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x766055` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x766055` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x76605a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 48 | `0x76605c` | **CBRANCH** | `` | `(ram, 0x766081, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x766061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x766064` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x766064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x766064` | **CALLIND** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x766064` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x766064` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x766064` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x766064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| 57 | `0x766064` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x76606e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x76606e` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 60 | `0x76606e` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x766071` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x766071` | **CBRANCH** | `` | `(ram, 0x766073, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x766071` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x766071` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 65 | `0x766071` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 66 | `0x766071` | **BRANCH** | `` | `(ram, 0x766071, 1)` | Unconditional jump to target address |
| 67 | `0x766071` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x766071` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x766071` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x766071` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x766071` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x766071` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 73 | `0x766071` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x766075` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 75 | `0x766075` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 76 | `0x766075` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x766078` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x766078` | **CBRANCH** | `` | `(ram, 0x76607a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x766078` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 80 | `0x766078` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x766078` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x766078` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000ef, 4)` | Load value from memory address |
| 83 | `0x766078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4), (unique, 0x12...` | Store value to memory address |
| 84 | `0x766078` | **BRANCH** | `` | `(ram, 0x766078, 1)` | Unconditional jump to target address |
| 85 | `0x766078` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x766078` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x766078` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x766078` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 89 | `0x766078` | **COPY** | `(unique, 0x100000c3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 90 | `0x766078` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 91 | `0x766078` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| 92 | `0x766078` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 93 | `0x766078` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| 94 | `0x766078` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 95 | `0x766078` | **CAST** | `(unique, 0x100000f3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x76607d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4), (unique, 0x10...` | Store value to memory address |
| 97 | `0x76607d` | **CAST** | `(unique, 0x100000f7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x76607f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x766083` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x766085` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |