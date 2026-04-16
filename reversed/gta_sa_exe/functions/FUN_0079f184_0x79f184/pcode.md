_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079f184`

> **Function:** `FUN_0079f184` | **Entry:** `0x79f184` | **Total ops:** 1034

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| byte | byte | — |
| void * | void | — |
| uint[8] | uint[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f18f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x79f193` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x79f19a` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 3 | `0x79f19a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x79f19a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x79f1a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x79f1a2` | **LOAD** | `(unique, 0x100003c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x79f1a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x79f1a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x79f1a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x79f1aa` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x79f1b1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x79f1b5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x79f1b8` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x79f1b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x79f1b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x79f1bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x79f1bb` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x79f1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x79f1bb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x79f1be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x79f1c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x79f1c0` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x79f1c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x79f1c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x79f1c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x79f1c8` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 27 | `0x79f1c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x79f1c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 29 | `0x79f1c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x79f1cb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x79f1ce` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x79f1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x79f1ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x79f1d1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x79f1d1` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x79f1d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x79f1d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x79f1d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x79f1d7` | **CBRANCH** | `` | `(ram, 0x79f23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x79f1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x79f1de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x79f1de` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x79f1de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x79f1de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x79f1e1` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x79f1e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x79f1e1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x79f1e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x79f1e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x79f1e5` | **CBRANCH** | `` | `(ram, 0x79f23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x79f1ea` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x79f1f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x79f1f6` | **CBRANCH** | `` | `(ram, 0x79f23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x79f1f8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x79f1fb` | **COPY** | `(unique, 0x10000371, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x79f1fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 57 | `0x79f1fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000371, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x79f1fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x79f1ff` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x79f1ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x79f1ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x79f202` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x79f202` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 64 | `0x79f202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x79f202` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x79f205` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x79f205` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x79f205` | **FLOAT2FLOAT** | `(unique, 0x1000005a, 4)` | `(unique, 0xaa00, 8)` | P-code operation |
| 69 | `0x79f205` | **COPY** | `(unique, 0x10000369, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x79f205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x79f208` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x79f208` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000369, 4), (unique, 0x1000036d, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x79f208` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x79f208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x79f208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x79f20c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000042, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x79f20f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x79f213` | **CBRANCH** | `` | `(ram, 0x79f366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x79f21e` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000419, 4), (unique, 0x1000041d, 4)` | Integer subtraction |
| 80 | `0x79f21e` | **CAST** | `(unique, 0x10000419, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 81 | `0x79f21e` | **CAST** | `(unique, 0x1000041d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x79f220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x79f220` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x79f220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x79f220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x79f220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x79f220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x79f220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x79f220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x79f220` | **COPY** | `(unique, 0x10000365, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x79f224` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x8, 4), (unique, 0x10000421, 4)` | Integer addition |
| 92 | `0x79f224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 93 | `0x79f224` | **CAST** | `(unique, 0x10000421, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x79f224` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x79f227` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x79f227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x79f227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x79f22a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 99 | `0x79f22a` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 100 | `0x79f22a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 101 | `0x79f22a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x79f22d` | **CBRANCH** | `` | `(ram, 0x79f2ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x79f233` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x79f237` | **BRANCH** | `` | `(ram, 0x79f2f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x79f23f` | **LOAD** | `(unique, 0x100003e9, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 106 | `0x79f23f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x79f241` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 108 | `0x79f241` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x79f241` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100003f1, 4)` | Integer equality comparison (==) |
| 110 | `0x79f241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| 111 | `0x79f241` | **CAST** | `(unique, 0x100003f1, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x79f244` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x79f247` | **CBRANCH** | `` | `(ram, 0x79f26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x79f24c` | **LOAD** | `(unique, 0x1000035d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x79f24c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000035d, 4), (const, 0x80, 4)` | Bitwise AND |
| 116 | `0x79f24c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x79f24c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x79f250` | **CBRANCH** | `` | `(ram, 0x79f26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x79f257` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x79f25d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x79f263` | **CBRANCH** | `` | `(ram, 0x79f26d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x79f265` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x79f268` | **BRANCH** | `` | `(ram, 0x79f1fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x79f26d` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 125 | `0x79f26d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x79f26d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x79f270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x79f272` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x79f274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100003f9, 4)` | Integer equality comparison (==) |
| 130 | `0x79f274` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x79f277` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x79f279` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x79f27f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x79f285` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x79f28a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x79f28c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x79f293` | **CBRANCH** | `` | `(ram, 0x79f2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x79f297` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100003fd, 4), (unique, 0x10000401, 4)` | Integer subtraction |
| 139 | `0x79f297` | **COPY** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 140 | `0x79f297` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 141 | `0x79f297` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 142 | `0x79f297` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x79f299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 144 | `0x79f299` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000375, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x79f299` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000391, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x79f299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x79f29b` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x1c, 4), (unique, 0x10000405, 4)` | Integer addition |
| 148 | `0x79f29b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x79f29b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 150 | `0x79f29b` | **CAST** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 151 | `0x79f29b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x79f29e` | **CBRANCH** | `` | `(ram, 0x79f2a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x79f2a0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x79f2a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x79f2a4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x79f2a7` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 157 | `0x79f2a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x79f2a8` | **CBRANCH** | `` | `(ram, 0x79f299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x79f2aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x79f2ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x79f2ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x79f2b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x79f2b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 164 | `0x79f2b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x79f2b6` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x79f2bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x79f2bf` | **CBRANCH** | `` | `(ram, 0x79f2c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x79f2c1` | **COPY** | `(unique, 0x10000056, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x79f2c7` | **BRANCH** | `` | `(ram, 0x79f2cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x79f2c9` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 171 | `0x79f2c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x79f2cb` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x79f2cd` | **COPY** | `(unique, 0x10000052, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x79f2cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x79f2cf` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x79f2d3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x79f2d6` | **CBRANCH** | `` | `(ram, 0x79f2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x79f2dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x79f2dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x79f2dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 181 | `0x79f2dd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 182 | `0x79f2dd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x79f2e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x79f2e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x79f2e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 186 | `0x79f2e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 187 | `0x79f2e8` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004a, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x79f2ea` | **BRANCH** | `` | `(ram, 0x79f208, 1)` | Unconditional jump to target address |
| 189 | `0x79f2ea` | **COPY** | `(unique, 0x1000036d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x79f2ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x79f2f1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 192 | `0x79f2f1` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 193 | `0x79f2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 194 | `0x79f2f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x79f2f4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x79f2f7` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 197 | `0x79f2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x79f2f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x79f2f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x79f2fd` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 201 | `0x79f2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x79f2fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 203 | `0x79f2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x79f300` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x79f302` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 206 | `0x79f302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x79f302` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 208 | `0x79f302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x79f305` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x79f307` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 211 | `0x79f307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x79f307` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xffe00, 4)` | Bitwise AND |
| 213 | `0x79f307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x79f307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x79f30e` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x79f310` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x79f315` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x79f315` | **CBRANCH** | `` | `(ram, 0x79f326, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x79f317` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 220 | `0x79f317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x79f317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x79f31a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x79f31a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 224 | `0x79f31a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x79f31a` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x79f31a` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 227 | `0x79f31a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002fc, 4), (unique, 0x1000033d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x79f31e` | **CBRANCH** | `` | `(ram, 0x79f326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x79f320` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 230 | `0x79f321` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 231 | `0x79f324` | **CBRANCH** | `` | `(ram, 0x79f31a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x79f326` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe4, 4)` | Integer equality comparison (==) |
| 233 | `0x79f326` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x79f329` | **CBRANCH** | `` | `(ram, 0x79f338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x79f32b` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 236 | `0x79f32b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x79f32b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x79f331` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x79f331` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x79f334` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 241 | `0x79f334` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x79f334` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x79f334` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x79f334` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x79f334` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x79f334` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x79f334` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x79f334` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x79f334` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000365, 4), (const, 0x4, 4)` | Integer addition |
| 250 | `0x79f334` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000345, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x79f338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x79f338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x79f33c` | **CBRANCH** | `` | `(ram, 0x79f354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x79f341` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000044d, 4)` | Load value from memory address |
| 261 | `0x79f341` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 262 | `0x79f341` | **CAST** | `(unique, 0x1000044d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x79f346` | **FLOAT2FLOAT** | `(unique, 0x100000ce, 8)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 264 | `0x79f349` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ce, 8), (unique, 0xaa00, 8)` | Floating-point inequality comparison |
| | | | | | |
| 265 | `0x79f352` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x79f354` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x79f354` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x79f35a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x79f35d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 270 | `0x79f360` | **CBRANCH** | `` | `(ram, 0x79f220, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x79f366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x79f366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x79f366` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x79f366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x79f366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x79f369` | **FLOAT_ABS** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Floating-point absolute value |
| | | | | | |
| 277 | `0x79f36d` | **FLOAT_ABS** | `(unique, 0x10000102, 4)` | `(unique, 0x100000da, 4)` | Floating-point absolute value |
| | | | | | |
| 278 | `0x79f36f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000102, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 279 | `0x79f37a` | **CBRANCH** | `` | `(ram, 0x79f393, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x79f37c` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x4, 4), (const, 0x91, 4)` | Integer addition |
| 281 | `0x79f37c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x79f37c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 283 | `0x79f37c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 284 | `0x79f37c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x79f383` | **CBRANCH** | `` | `(ram, 0x79f393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x79f387` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x79f38e` | **BRANCH** | `` | `(ram, 0x79f43f, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x79f393` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000da, 4), (const, 0x40800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 289 | `0x79f39e` | **CBRANCH** | `` | `(ram, 0x79f3b7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x79f3a0` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x4, 4), (const, 0x91, 4)` | Integer addition |
| 291 | `0x79f3a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x79f3a0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 293 | `0x79f3a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x79f3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x79f3a7` | **CBRANCH** | `` | `(ram, 0x79f3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x79f3ab` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x79f3b2` | **BRANCH** | `` | `(ram, 0x79f43f, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x79f3b7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000da, 4), (const, 0x41000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 299 | `0x79f3c2` | **CBRANCH** | `` | `(ram, 0x79f3d8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x79f3c4` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x4, 4), (const, 0x91, 4)` | Integer addition |
| 301 | `0x79f3c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x79f3c4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 303 | `0x79f3c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x79f3c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x79f3cb` | **CBRANCH** | `` | `(ram, 0x79f3d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x79f3cf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x79f3d6` | **BRANCH** | `` | `(ram, 0x79f43f, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x79f3d8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000da, 4), (const, 0x3f000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 309 | `0x79f3e3` | **CBRANCH** | `` | `(ram, 0x79f3f9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x79f3e5` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x4, 4), (const, 0x91, 4)` | Integer addition |
| 311 | `0x79f3e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x79f3e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 313 | `0x79f3e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 314 | `0x79f3e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x79f3ec` | **CBRANCH** | `` | `(ram, 0x79f3f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x79f3f0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x79f3f7` | **BRANCH** | `` | `(ram, 0x79f43f, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x79f3f9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000da, 4), (const, 0x3e800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 319 | `0x79f404` | **CBRANCH** | `` | `(ram, 0x79f41a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x79f406` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x4, 4), (const, 0x91, 4)` | Integer addition |
| 321 | `0x79f406` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x79f406` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 323 | `0x79f406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x79f406` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x79f40d` | **CBRANCH** | `` | `(ram, 0x79f41a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x79f411` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x79f418` | **BRANCH** | `` | `(ram, 0x79f43f, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x79f41a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000da, 4), (const, 0x3e000000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 329 | `0x79f425` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x79f42b` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x4, 4), (const, 0x91, 4)` | Integer addition |
| 331 | `0x79f42b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x79f42b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 333 | `0x79f42b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x79f42b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x79f432` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x79f438` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x79f43f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x79f442` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 339 | `0x79f44d` | **CBRANCH** | `` | `(ram, 0x79f453, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x79f44f` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 341 | `0x79f44f` | **PIECE** | `(stack, 0xfffffffffffffff4, 3)` | `(const, 0x8, 1), (stack, 0xfffffffffffffff4, 2)` | Concatenate two values into a larger one |
| 342 | `0x79f44f` | **INT_ZEXT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 343 | `0x79f453` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x79f458` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x79f459` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x79f45a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x79f460` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x79f461` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x79f464` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x79f464` | **CBRANCH** | `` | `(ram, 0x79f560, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x79f46a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x79f46d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x79f470` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x79f473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x79f473` | **COPY** | `(unique, 0x10000361, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x79f476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 368 | `0x79f476` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x79f476` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer addition |
| 370 | `0x79f476` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000031c, 4), (unique, 0x1000034d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x79f47a` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 372 | `0x79f47a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x79f47a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x79f47d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x79f47d` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 376 | `0x79f47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 377 | `0x79f47d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x79f480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x79f482` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 380 | `0x79f487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x79f48c` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x79f492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x79f497` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x79f49d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x79f4a2` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x79f4a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x79f4ad` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x79f4b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x79f4b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x79f4bc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| 391 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x79f4bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x79f4bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x79f4bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x79f4bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x79f4bc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x79f4bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 405 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x79f4bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x79f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x79f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x79f4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x79f4bd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000361, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x79f4be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 419 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x79f4be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x79f4be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x79f4be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x79f4be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x79f4be` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000361, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x79f4bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 433 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x79f4bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x79f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x79f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x79f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x79f4c0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x79f4c5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x79f4c8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x79f4c8` | **CBRANCH** | `` | `(ram, 0x79f53e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x79f4ca` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 450 | `0x79f4ca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x79f4ca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x79f4ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x79f4ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x79f4d0` | **CBRANCH** | `` | `(ram, 0x79f538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x79f4d2` | **LOAD** | `(unique, 0x10000471, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x79f4d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x79f4d2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x79f4d8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x79f4db` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000475, 4), (unique, 0x10000479, 4)` | Integer addition |
| 472 | `0x79f4db` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x79f4db` | **CAST** | `(unique, 0x10000475, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 474 | `0x79f4db` | **CAST** | `(unique, 0x10000479, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 475 | `0x79f4db` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x79f4df` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x79f4df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x79f4e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 493 | `0x79f4e2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x79f4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| 495 | `0x79f4e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x79f4ea` | **CBRANCH** | `` | `(ram, 0x79f526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x79f4ef` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x79f4ef` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027b, 4), (stack, 0xffffffffffffffec, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x79f4f3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 500 | `0x79f4f3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 501 | `0x79f4f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 502 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x79f4f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x79f4f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x79f4f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x79f4f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x79f4f5` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 518 | `0x79f4f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 519 | `0x79f4f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x79f4fb` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 521 | `0x79f4fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x79f4fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x79f4fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 524 | `0x79f4fe` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 525 | `0x79f4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 526 | `0x79f4fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x79f501` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 528 | `0x79f501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x79f501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x79f504` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 531 | `0x79f504` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 532 | `0x79f504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 533 | `0x79f504` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x79f507` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer addition |
| 535 | `0x79f507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x79f507` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 537 | `0x79f507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 538 | `0x79f507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x79f50b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x1c, 4)` | Store value to memory address |
| 540 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x79f50b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x79f50b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x79f50b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x79f50b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x79f50d` | **CBRANCH** | `` | `(ram, 0x79f523, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x79f512` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 557 | `0x79f51d` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x79f523` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000499, 4), (const, 0x1, 4)` | Integer addition |
| 559 | `0x79f523` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000049d, 4)` | Direct copy/assignment of a value |
| 560 | `0x79f523` | **CAST** | `(unique, 0x10000499, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 561 | `0x79f523` | **CAST** | `(unique, 0x1000049d, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x79f526` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (const, 0x1, 4)` | Integer addition |
| 563 | `0x79f526` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 564 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x79f526` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x79f526` | **CAST** | `(unique, 0x100004a1, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 580 | `0x79f526` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x79f529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x79f529` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x79f52c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 584 | `0x79f52c` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x79f530` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x79f533` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 587 | `0x79f536` | **CBRANCH** | `` | `(ram, 0x79f4df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x79f538` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 589 | `0x79f538` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x79f538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x79f539` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 604 | `0x79f53c` | **CBRANCH** | `` | `(ram, 0x79f4ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x79f53e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100004a9, 4)` | Integer inequality comparison (!=) |
| 606 | `0x79f53e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x79f53e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x79f53e` | **CAST** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x79f541` | **CBRANCH** | `` | `(ram, 0x79f2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x79f547` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 623 | `0x79f547` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x79f54d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 625 | `0x79f54d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x79f551` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 627 | `0x79f551` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x79f557` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 629 | `0x79f55a` | **CBRANCH** | `` | `(ram, 0x79f473, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x79f560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x79f563` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x79f566` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x79f566` | **CBRANCH** | `` | `(ram, 0x79f70e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x79f56c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 644 | `0x79f56f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x79f572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x79f575` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 658 | `0x79f575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x79f575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x79f57b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 661 | `0x79f57b` | **PTRSUB** | `(unique, 0x10000330, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 662 | `0x79f57b` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer addition |
| 663 | `0x79f57b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000355, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x79f57f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 665 | `0x79f582` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 666 | `0x79f582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 667 | `0x79f582` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x79f585` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100004b5, 4)` | Direct copy/assignment of a value |
| 669 | `0x79f585` | **CAST** | `(unique, 0x100004b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x79f588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 671 | `0x79f588` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 672 | `0x79f588` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b3, 4), (stack, 0xffffffffffffffe8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x79f58c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x79f58c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 675 | `0x79f58c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x79f58f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x79f592` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004b9, 4)` | Direct copy/assignment of a value |
| 678 | `0x79f592` | **CAST** | `(unique, 0x100004b9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x79f595` | **CBRANCH** | `` | `(ram, 0x79f629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 680 | `0x79f595` | **COPY** | `(unique, 0x10000379, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x79f59d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 682 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x79f59d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x79f59d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x79f59d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x79f59d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x79f5a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 698 | `0x79f5a5` | **CBRANCH** | `` | `(ram, 0x79f5b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x79f5a9` | **CALL** | `(unique, 0x100004bd, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 700 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x79f5a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)