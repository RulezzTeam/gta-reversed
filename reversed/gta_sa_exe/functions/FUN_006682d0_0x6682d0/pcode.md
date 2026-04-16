# P-code Listing: `FUN_006682d0`

> **Function:** `FUN_006682d0` | **Entry:** `0x6682d0` | **Total ops:** 274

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
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |
| `FUN_00668250` | `0x668250` | — | [method.md](../FUN_00668250_0x668250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6682d6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6682d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844eb7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6682dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6682dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6682dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6682dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6682dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6682dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6682dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6682ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6682f4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x2c0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 11 | `0x6682f4` | **CBRANCH** | `` | `(ram, 0x6684bf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6682fa` | **CBRANCH** | `` | `(ram, 0x668482, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x668300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x668305` | **CBRANCH** | `` | `(ram, 0x66845d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x66830b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x66830c` | **CBRANCH** | `` | `(ram, 0x6684c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x668312` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 18 | `0x668312` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x668312` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 20 | `0x668312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x668312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x668316` | **CBRANCH** | `` | `(ram, 0x66842f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x668316` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x66831c` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x66831c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x66831c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x66831f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x668321` | **CBRANCH** | `` | `(ram, 0x66842f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x668321` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x668327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x668329` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x668329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x668329` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x668329` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x668329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d5, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x668329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x668329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x668329` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x668329` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 40 | `0x668329` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x66832c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x668331` | **CBRANCH** | `` | `(ram, 0x66842f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x66833c` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x66833c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x66833c` | **CAST** | `(unique, 0x10000211, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 46 | `0x66833c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x66833f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x668341` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 49 | `0x668344` | **CBRANCH** | `` | `(ram, 0x668349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x668346` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x668346` | **CAST** | `(unique, 0x10000219, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x668349` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x668349` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x66834e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 55 | `0x668351` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x668357` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x18,...` | Direct function call |
| 57 | `0x668357` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x668357` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x668357` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x668357` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x668357` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x668360` | **CALL** | `(unique, 0x1000021d, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4)` | Direct function call |
| 63 | `0x668360` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x668360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x668360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x668360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x668360` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x668360` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000021d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x668365` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 70 | `0x668369` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (const, 0x4dc, 4)` | Integer addition |
| 71 | `0x668369` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x668369` | **CAST** | `(unique, 0x10000227, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 73 | `0x668369` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x668372` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3c23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x66837d` | **CBRANCH** | `` | `(ram, 0x668389, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x66837f` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x668387` | **BRANCH** | `` | `(ram, 0x6683d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x668395` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x668398` | **CBRANCH** | `` | `(ram, 0x6683cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x66839a` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (const, 0x4dc, 4)` | Integer addition |
| 81 | `0x66839a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x66839a` | **CAST** | `(unique, 0x1000022f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 83 | `0x66839a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6683a0` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6683a6` | **FLOAT_DIV** | `(unique, 0x10000177, 4)` | `(unique, 0xa900, 4), (unique, 0x10000173, 4)` | Floating-point division |
| | | | | | |
| 86 | `0x6683aa` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x6683b0` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6683b6` | **FLOAT_DIV** | `(unique, 0x10000183, 4)` | `(const, 0x42480000, 4), (unique, 0x1000017f, 4)` | Floating-point division |
| | | | | | |
| 89 | `0x6683c8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41800000, 4), (unique, 0x10000183, 4)` | Floating-point less-than |
| | | | | | |
| 90 | `0x6683cb` | **CBRANCH** | `` | `(ram, 0x6683d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6683cd` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6683d5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000183, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x6683d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 94 | `0x6683d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6683d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6683d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6683d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6683d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x6683e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x6683e5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x6683ee` | **CBRANCH** | `` | `(ram, 0x668419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x668400` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 103 | `0x668400` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x668400` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x668400` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x668400` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x668400` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x66840c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x668416` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 110 | `0x668416` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x0, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 111 | `0x668416` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 112 | `0x668416` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x668419` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x668419` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x668419` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x66841b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x66841b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x66841b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x668422` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x66842c` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 121 | `0x66842c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x0, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 122 | `0x66842c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 123 | `0x66842c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x66842f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x66842f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x66842f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x66842f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x66842f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x668431` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 130 | `0x668431` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x668431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x668431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x668431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x668431` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x66843d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x66843f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x668447` | **CBRANCH** | `` | `(ram, 0x668419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x668456` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| 139 | `0x668456` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x668456` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x668456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x668456` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x668456` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x66845b` | **BRANCH** | `` | `(ram, 0x66841b, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x66845f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 146 | `0x66845f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x66845f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d1, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x66845f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x66845f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x66845f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x66845f` | **COPY** | `(unique, 0x100001d1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x66846b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x66846d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x668475` | **CBRANCH** | `` | `(ram, 0x668419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x66847b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (const, 0x1, 4)` | Direct function call |
| 156 | `0x66847b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x66847b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x66847b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x66847b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x66847b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x668480` | **BRANCH** | `` | `(ram, 0x66841b, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x668484` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 163 | `0x668484` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x668484` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cd, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x668484` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x668484` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x668484` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x668484` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x668490` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x668492` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x66849a` | **CBRANCH** | `` | `(ram, 0x668419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6684a4` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x100001fd, 4), (const, 0x58c, 4)` | Integer addition |
| 173 | `0x6684a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x6684a4` | **CAST** | `(unique, 0x100001fd, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 175 | `0x6684a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x6684b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 177 | `0x6684b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6684b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6684b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6684b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6684b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x6684ba` | **BRANCH** | `` | `(ram, 0x66841b, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x6684bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x6684c4` | **CBRANCH** | `` | `(ram, 0x6684dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x6684cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x6684d9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 187 | `0x6684d9` | **COPY** | `(VARIABLE, 0x0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x6684d9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 189 | `0x6684d9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 190 | `0x6684d9` | **COPY** | `(VARIABLE, 0x0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x6684d9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 192 | `0x6684d9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 193 | `0x6684d9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| | | | | | |
| 194 | `0x6684de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 195 | `0x6684de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6684de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001c9, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6684de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6684de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6684de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6684de` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6684ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x6684ec` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x6684f4` | **CBRANCH** | `` | `(ram, 0x668519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x6684f6` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 205 | `0x6684f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6684f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6684fb` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 208 | `0x6684fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6684fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6684fe` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 211 | `0x668508` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 212 | `0x668508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x668508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x66850b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 215 | `0x668512` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667cd0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 216 | `0x668512` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x668512` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x668512` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x668512` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x668512` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x668517` | **BRANCH** | `` | `(ram, 0x66851b, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x668519` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x66851b` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 224 | `0x66851b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x66851b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 226 | `0x66851b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x66851b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x66851b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x66851b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x66851b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x66851b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x66851b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x66851b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x668521` | **CBRANCH** | `` | `(ram, 0x668527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x668523` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 236 | `0x668523` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x668523` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 238 | `0x668523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 239 | `0x668523` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x668523` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x668523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x668527` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 243 | `0x668527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x668527` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x668527` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x668527` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x66852a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x66852d` | **CBRANCH** | `` | `(ram, 0x668536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x66852f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x668534` | **BRANCH** | `` | `(ram, 0x668540, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x668536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x668539` | **CBRANCH** | `` | `(ram, 0x668551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x66853b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x668540` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 255 | `0x668540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x668540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x668540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x66854c` | **CALL** | `` | `(ram, 0x668250, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| 259 | `0x66854c` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x66854c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x66854c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x66854c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x66854c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x66854c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x66854c` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x668551` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001c5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x668551` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x668551` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x668558` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x668562` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 271 | `0x668562` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x8, 4)` | Concatenate two values into a larger one |
| 272 | `0x668562` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 273 | `0x668562` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |