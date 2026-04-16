# P-code Listing: `FUN_006939f0`

> **Function:** `FUN_006939f0` | **Entry:** `0x6939f0` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6939f3` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x6939f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6939f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6939f6` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 4 | `0x693a01` | **CBRANCH** | `` | `(ram, 0x693a79, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x693a03` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x693a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x693a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x693a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x693a08` | **CBRANCH** | `` | `(ram, 0x693a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x693a0a` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 11 | `0x693a0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x693a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x693a0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x693a12` | **CBRANCH** | `` | `(ram, 0x693a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x693a14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x693a18` | **CBRANCH** | `` | `(ram, 0x693b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x693a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x693a20` | **CBRANCH** | `` | `(ram, 0x693a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x693a29` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x1000014e, 4), (const, 0x0, 4)` | Direct function call |
| 20 | `0x693a29` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x693a2e` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x693a2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x693a2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x693a3e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 25 | `0x693a41` | **CBRANCH** | `` | `(ram, 0x693a51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x693a47` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x693a47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x693a47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x693a4a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x693a4f` | **BRANCH** | `` | `(ram, 0x693a5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x693a55` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x693a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x693a55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x693a58` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x693a5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffec, 4), (cons...` | Direct function call |
| 36 | `0x693a5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x693a5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x693a6d` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x693a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x693a6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x693a70` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x1000015a, 4), (register, 0...` | Direct function call |
| 42 | `0x693a70` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0x692550, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x693a76` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x693a79` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x693a79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x693a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x693a84` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x693a87` | **CBRANCH** | `` | `(ram, 0x693af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x693a89` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x693a89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x693a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x693a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x693a8e` | **CBRANCH** | `` | `(ram, 0x693aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x693a90` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x693a90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x693a90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38, 2)` | Integer equality comparison (==) |
| 57 | `0x693a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x693a95` | **CBRANCH** | `` | `(ram, 0x693ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x693a97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x693a99` | **CBRANCH** | `` | `(ram, 0x693aa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x693aa2` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000152, 4), (const, 0x0, 4)` | Direct function call |
| 62 | `0x693aa2` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x693aab` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x693aab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x693aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x693ab8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 67 | `0x693ac8` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x693ac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 69 | `0x693ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x693acb` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x1000015e, 4), (register, 0...` | Direct function call |
| 71 | `0x693acb` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0x692550, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x693ad0` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 73 | `0x693ad0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x693ad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x693ad3` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x693add` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000bf, 4), (const, 0x3f19999a, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x693ae0` | **CBRANCH** | `` | `(ram, 0x693aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x693ae4` | **COPY** | `(unique, 0x100000cf, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x693aea` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x693aea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x693aea` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x693aea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x693aed` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 84 | `0x693aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x693aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x693af1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x693af4` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 88 | `0x693af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x693af4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x693af7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 91 | `0x693b02` | **CBRANCH** | `` | `(ram, 0x693b52, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x693b04` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x693b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x693b04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x693b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x693b09` | **CBRANCH** | `` | `(ram, 0x693b22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x693b0b` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 98 | `0x693b0b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x693b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3a, 2)` | Integer equality comparison (==) |
| 100 | `0x693b0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x693b10` | **CBRANCH** | `` | `(ram, 0x693b4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x693b12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x693b14` | **CBRANCH** | `` | `(ram, 0x693b22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x693b1d` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000156, 4), (const, 0x0, 4)` | Direct function call |
| 105 | `0x693b1d` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x693b26` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x693b26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x693b26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x693b33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 110 | `0x693b43` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x693b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 112 | `0x693b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x693b46` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x10000162, 4), (register, 0...` | Direct function call |
| 114 | `0x693b46` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0x692550, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x693b4b` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 116 | `0x693b4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x693b4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x693b4e` | **FLOAT_NEG** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 119 | `0x693b50` | **BRANCH** | `` | `(ram, 0x693ad3, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x693b52` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x693b52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x693b52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x693b55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x693b57` | **CBRANCH** | `` | `(ram, 0x693b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x693b59` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 126 | `0x693b59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x693b59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x693b5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x38, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x693b61` | **CBRANCH** | `` | `(ram, 0x693b69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x693b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x693b67` | **CBRANCH** | `` | `(ram, 0x693b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x693b69` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 133 | `0x693b69` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x693b69` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 135 | `0x693b69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 136 | `0x693b69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x693b6d` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x693b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x693b6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x693b70` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 141 | `0x693b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 142 | `0x693b70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x693b78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x693b78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x693b78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x693b78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |