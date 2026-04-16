# P-code Listing: `FUN_004f1c70`

> **Function:** `FUN_004f1c70` | **Entry:** `0x4f1c70` | **Total ops:** 124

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1c7f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f1c88` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4f1c92` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4f1c96` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4f1c98` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x47, 4)` | Integer addition |
| | | | | | |
| 5 | `0x4f1c9b` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x60090, 4)` | Integer addition |
| 6 | `0x4f1c9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f1ca1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f1caa` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x4f1caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4f1caa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4f1cad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4f1cb2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4f1cba` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f1cc2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f1cca` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4f1cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x4f1cd5` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x4f1cd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4f1cd5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x7600, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000b7, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4f1cd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4f1cd5` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 33 | `0x4f1cd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4f1cd8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x4f1cda` | **CBRANCH** | `` | `(ram, 0x4f1d36, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4f1cdc` | **LOAD** | `(unique, 0x100000c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x4f1cdc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4f1cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x4f1ce7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x4f1cec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x4f1cf1` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4f1cf6` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 43 | `0x4f1cf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4f1cf6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 45 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x7600, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f1cf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4f1cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4f1d03` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 61 | `0x4f1d06` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4f1d08` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x4f1d08` | **CBRANCH** | `` | `(ram, 0x4f1d0a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4f1d08` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 65 | `0x4f1d08` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x4f1d08` | **BRANCH** | `` | `(ram, 0x4f1d08, 1)` | Unconditional jump to target address |
| 67 | `0x4f1d08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4f1d08` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4f1d08` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4f1d08` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4f1d0e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x4f1d0e` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4f1d11` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x4f1d11` | **CBRANCH** | `` | `(ram, 0x4f1d13, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4f1d11` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 76 | `0x4f1d11` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x4f1d11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x4f1d11` | **BRANCH** | `` | `(ram, 0x4f1d11, 1)` | Unconditional jump to target address |
| 79 | `0x4f1d11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4f1d11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4f1d11` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 82 | `0x4f1d11` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 83 | `0x4f1d11` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| 84 | `0x4f1d11` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4f1d17` | **LOAD** | `(unique, 0x100000cf, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x4f1d17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4f1d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x4f1d24` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 89 | `0x4f1d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4f1d24` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | Indirect (virtual/computed) function call |
| 91 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f1d24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4f1d24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4f1d24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4f1d24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4f1d24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4f1d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4f1d27` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x4f1d27` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4f1d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x4f1d32` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x4f1d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4f1d32` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 110 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4f1d32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4f1d32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4f1d32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4f1d32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4f1d32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4f1d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4f1d3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |