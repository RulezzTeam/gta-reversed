# P-code Listing: `FUN_00537ce0`

> **Function:** `FUN_00537ce0` | **Entry:** `0x537ce0` | **Total ops:** 365

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `0x40faf0` | — | [method.md](../thunk_FUN_01566620_0x40faf0/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_00537510` | `0x537510` | — | [method.md](../FUN_00537510_0x537510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x537ceb` | **CALL** | `` | `(ram, 0x40faf0, 8)` | Direct function call |
| 1 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x537ceb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x537ceb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x537ceb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x537ceb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x537cfc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x537d01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x537d01` | **COPY** | `(unique, 0x1000014f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 21 | `0x537d01` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x537d05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x537d05` | **CBRANCH** | `` | `(ram, 0x537d07, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x537d05` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x537d05` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x537d05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 27 | `0x537d05` | **BRANCH** | `` | `(ram, 0x537d05, 1)` | Unconditional jump to target address |
| 28 | `0x537d05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x537d05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000153, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x537d05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x537d05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x537d05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x537d05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x537d05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x537d05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x537d05` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x537d05` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x537d05` | **COPY** | `(unique, 0x10000153, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 68 | `0x537d05` | **COPY** | `(unique, 0x10000173, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x537d0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x537d12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 71 | `0x537d18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 72 | `0x537d18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x537d1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 74 | `0x537d1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x537d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 76 | `0x537d22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x537d29` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x537d2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x537d32` | **COPY** | `(unique, 0x10000147, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 80 | `0x537d32` | **COPY** | `(unique, 0x10000167, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x537d34` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x537d34` | **CBRANCH** | `` | `(ram, 0x537d36, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x537d34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x537d34` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 85 | `0x537d34` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 86 | `0x537d34` | **BRANCH** | `` | `(ram, 0x537d34, 1)` | Unconditional jump to target address |
| 87 | `0x537d34` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x537d34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x537d34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x537d34` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x537d34` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x537d34` | **COPY** | `(unique, 0x1000014b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 93 | `0x537d34` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x537d36` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x29, 4)` | Integer addition |
| 95 | `0x537d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x537d36` | **CAST** | `(unique, 0x10000177, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 97 | `0x537d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x537d39` | **INT_RIGHT** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 99 | `0x537d3b` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 100 | `0x537d3d` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x537d3f` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer subtraction |
| | | | | | |
| 102 | `0x537d42` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 103 | `0x537d44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x537d46` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0x29, 4)` | Integer addition |
| 105 | `0x537d46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 106 | `0x537d46` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 107 | `0x537d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x537d49` | **CBRANCH** | `` | `(ram, 0x537ed2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x537d4f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 110 | `0x537d55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 111 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 2)` | `(stack, 0xffffffffffffffd4, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x537d55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x537d55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x537d55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x537d55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x537d5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 125 | `0x537d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x537d65` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 127 | `0x537d68` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x537d6b` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 129 | `0x537d6b` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 130 | `0x537d6b` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 131 | `0x537d6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x537d6e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x537d6e` | **CBRANCH** | `` | `(ram, 0x537d70, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x537d6e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 135 | `0x537d6e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 136 | `0x537d6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 137 | `0x537d6e` | **BRANCH** | `` | `(ram, 0x537d6e, 1)` | Unconditional jump to target address |
| 138 | `0x537d6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x537d6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x537d6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x537d6e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x537d6e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x537d6e` | **COPY** | `(unique, 0x10000143, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 144 | `0x537d6e` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x537d72` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 146 | `0x537d72` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 147 | `0x537d72` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x537d75` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x537d75` | **CBRANCH** | `` | `(ram, 0x537d77, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x537d75` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x537d75` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x537d75` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x537d75` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000019b, 4)` | Load value from memory address |
| 154 | `0x537d75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019f, 4), (unique, 0x12...` | Store value to memory address |
| 155 | `0x537d75` | **BRANCH** | `` | `(ram, 0x537d75, 1)` | Unconditional jump to target address |
| 156 | `0x537d75` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x537d75` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000013b, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x537d75` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x537d75` | **COPY** | `(unique, 0x1000013b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 160 | `0x537d75` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 161 | `0x537d75` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 162 | `0x537d75` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| 163 | `0x537d75` | **CAST** | `(unique, 0x10000193, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 164 | `0x537d75` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| 165 | `0x537d75` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 166 | `0x537d75` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x537d7c` | **LOAD** | `(unique, 0x100001a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x537d7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x537d7c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x537d7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 171 | `0x537d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x537d87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x537d8a` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 174 | `0x537d8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 175 | `0x537d8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x537d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x537d92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x537d95` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 179 | `0x537d95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 180 | `0x537d95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x537d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x537d9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x537da0` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x537da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 185 | `0x537da0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x537da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x537da4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x537da7` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 189 | `0x537da7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x537da7` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 191 | `0x537da7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 192 | `0x537da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x537daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x537daf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x537db2` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 196 | `0x537db2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x537db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x537db5` | **INT_RIGHT** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 199 | `0x537db8` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 200 | `0x537dba` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 201 | `0x537dbd` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 202 | `0x537dbf` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 203 | `0x537dbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 204 | `0x537dbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x537dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x537dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x537dc9` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 208 | `0x537dc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 209 | `0x537dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x537dd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x537dd7` | **CBRANCH** | `` | `(ram, 0x537de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x537dd9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 213 | `0x537dd9` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 214 | `0x537ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x537ddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x537de0` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x537de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 218 | `0x537de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x537de3` | **BRANCH** | `` | `(ram, 0x537deb, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x537de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x537de5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x537de8` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 223 | `0x537de8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x537de8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x537def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x537df1` | **CBRANCH** | `` | `(ram, 0x537dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x537df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x537df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x537df6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 230 | `0x537df6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 231 | `0x537dfa` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 232 | `0x537dfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 233 | `0x537dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x537dfd` | **BRANCH** | `` | `(ram, 0x537e05, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x537dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x537dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x537e02` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 238 | `0x537e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 239 | `0x537e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x537e09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x537e0b` | **CBRANCH** | `` | `(ram, 0x537e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x537e0d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 243 | `0x537e0d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 244 | `0x537e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x537e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x537e14` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 247 | `0x537e14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 248 | `0x537e14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x537e17` | **BRANCH** | `` | `(ram, 0x537e1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x537e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x537e19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x537e1c` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x537e1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 254 | `0x537e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x537e23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x537e25` | **CBRANCH** | `` | `(ram, 0x537e33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x537e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x537e27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x537e2a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 260 | `0x537e2a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 261 | `0x537e2e` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 262 | `0x537e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 263 | `0x537e2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x537e31` | **BRANCH** | `` | `(ram, 0x537e39, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x537e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x537e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x537e36` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 268 | `0x537e36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 269 | `0x537e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x537e3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x537e3f` | **CBRANCH** | `` | `(ram, 0x537e4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x537e41` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 273 | `0x537e41` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 274 | `0x537e45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x537e45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x537e48` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 277 | `0x537e48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 278 | `0x537e48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x537e4b` | **BRANCH** | `` | `(ram, 0x537e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x537e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x537e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x537e50` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 283 | `0x537e50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x537e50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x537e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x537e59` | **CBRANCH** | `` | `(ram, 0x537e67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x537e5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x537e5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x537e5e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 290 | `0x537e5e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 291 | `0x537e62` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 292 | `0x537e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 293 | `0x537e62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x537e65` | **BRANCH** | `` | `(ram, 0x537e6d, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x537e67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x537e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x537e6a` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 298 | `0x537e6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x537e6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x537e71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x537e73` | **CBRANCH** | `` | `(ram, 0x537e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x537e75` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 303 | `0x537e75` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 304 | `0x537e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x537e79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x537e7c` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 307 | `0x537e7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 308 | `0x537e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x537e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x537e81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x537e84` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 312 | `0x537e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 313 | `0x537e84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x537e8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x537e93` | **CBRANCH** | `` | `(ram, 0x537ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x537e99` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 317 | `0x537e99` | **CBRANCH** | `` | `(ram, 0x537ea5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x537e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x537e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x537e9e` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 321 | `0x537e9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x537e9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x537ea1` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 324 | `0x537ea3` | **BRANCH** | `` | `(ram, 0x537eae, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x537ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x537ea5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x537ea8` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 328 | `0x537ea8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x537ea8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x537eab` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 331 | `0x537eae` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| 332 | `0x537eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 333 | `0x537eae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x537eae` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x537eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x537eb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x537eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x537eb4` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 339 | `0x537eb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x537eb4` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 341 | `0x537eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 342 | `0x537eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x537eb7` | **CBRANCH** | `` | `(ram, 0x537ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x537ebb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x537510, 8)` | Direct function call |
| | | | | | |
| 345 | `0x537ec0` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 346 | `0x537ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 347 | `0x537ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x537ec3` | **BRANCH** | `` | `(ram, 0x537ec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x537ec5` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 350 | `0x537ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 351 | `0x537ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x537ec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x537ec8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x537ecb` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 355 | `0x537ecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 356 | `0x537ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x537ece` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (const, 0x29, 4)` | Integer addition |
| 358 | `0x537ece` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x537ece` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 360 | `0x537ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 361 | `0x537ece` | **CAST** | `(unique, 0x10000217, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 362 | `0x537ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x537ed9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 364 | `0x537ed9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |