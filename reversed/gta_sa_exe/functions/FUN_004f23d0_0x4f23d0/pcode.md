# P-code Listing: `FUN_004f23d0`

> **Function:** `FUN_004f23d0` | **Entry:** `0x4f23d0` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00406039` | `0x406039` | — | [method.md](../FUN_00406039_0x406039/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004f1e20` | `0x4f1e20` | — | [method.md](../FUN_004f1e20_0x4f1e20/method.md) | No |
| `FUN_004d7a70` | `0x4d7a70` | — | [method.md](../FUN_004d7a70_0x4d7a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f23d0` | **COPY** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f23d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4f23dd` | **CBRANCH** | `` | `(ram, 0x4f253b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4f23e3` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x4f23e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4f23e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f23e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4f23e8` | **CBRANCH** | `` | `(ram, 0x4f253b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f23ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4f23f2` | **CBRANCH** | `` | `(ram, 0x4f2434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f23f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406039, 8)` | Direct function call |
| 11 | `0x4f23f5` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 12 | `0x4f23f5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4f23f5` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4f23f5` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4f2434` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x6006c, 4)` | Integer addition |
| 16 | `0x4f2434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4f2434` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f243a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4f243c` | **CBRANCH** | `` | `(ram, 0x4f244b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f243e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4f2442` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x4f2442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4f2442` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x4f2442` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4f2442` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f2442` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f2442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4f2445` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (const, 0x6006c, 4)` | Integer addition |
| 29 | `0x4f2445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4f2445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4f244b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4f244b` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4f244b` | **MULTIEQUAL** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (stack, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4f2451` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4f2453` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x4f2458` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x4f245d` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 38 | `0x4f2460` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x61, 4)` | Integer addition |
| 39 | `0x4f2460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 40 | `0x4f2460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f2463` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 42 | `0x4f2463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4f2463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4f2467` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0x6006c, 4)` | Integer addition |
| 45 | `0x4f2467` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x4f2467` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f246d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x4f2470` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 49 | `0x4f2470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4f2470` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 51 | `0x4f2470` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f2470` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4f2470` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f2470` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7600, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f2470` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f2470` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4f2473` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x4f2475` | **CBRANCH** | `` | `(ram, 0x4f24eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4f2483` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f1e20, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 60 | `0x4f2483` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f2483` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f2483` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f2483` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f2483` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x4f248e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4f2490` | **CBRANCH** | `` | `(ram, 0x4f24b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4f2496` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 68 | `0x4f2498` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4f249c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x4f249f` | **COPY** | `(unique, 0x100000f0, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| 71 | `0x4f249f` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4f24a1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x4f24a1` | **CBRANCH** | `` | `(ram, 0x4f24a3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4f24a1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x4f24a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x4f24a1` | **BRANCH** | `` | `(ram, 0x4f24a1, 1)` | Unconditional jump to target address |
| 77 | `0x4f24a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4f24a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4f24a1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4f24a1` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4f24a5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 82 | `0x4f24a5` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4f24a8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x4f24a8` | **CBRANCH** | `` | `(ram, 0x4f24aa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4f24a8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x4f24a8` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x4f24a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000164, 4), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x4f24a8` | **BRANCH** | `` | `(ram, 0x4f24a8, 1)` | Unconditional jump to target address |
| 89 | `0x4f24a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4f24a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4f24a8` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 92 | `0x4f24a8` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 93 | `0x4f24a8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| 94 | `0x4f24a8` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4f24ae` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 96 | `0x4f24ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x4f24ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4f24b2` | **BRANCH** | `` | `(ram, 0x4f24b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x4f24b4` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 100 | `0x4f24b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x4f24b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4f24b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4f24b9` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 104 | `0x4f24b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x4f24bf` | **CBRANCH** | `` | `(ram, 0x4f24da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4f24c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x4f24c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x4f24c5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x6a00, 4), (con...` | Pointer arithmetic with element-size scaling |
| 109 | `0x4f24c5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000124, 4)` | Load value from memory address |
| 110 | `0x4f24c5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10001, 4)` | Bitwise OR |
| 111 | `0x4f24c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000128, 4), (unique, 0xa3...` | Store value to memory address |
| 112 | `0x4f24c5` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 113 | `0x4f24c5` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4f24d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x4f24d3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x4f24d6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 117 | `0x4f24d8` | **CBRANCH** | `` | `(ram, 0x4f24c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4f24da` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x4f24da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4f24da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4f24dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x4f24e8` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 123 | `0x4f24e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4f24e8` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | Indirect (virtual/computed) function call |
| 125 | `0x4f24e8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f24e8` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f24e8` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4f24e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4f24eb` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x60074, 4)` | Integer addition |
| 130 | `0x4f24eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x4f24eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4f24eb` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4f24eb` | **MULTIEQUAL** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (stack, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4f24eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4f24f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x4f24f4` | **CBRANCH** | `` | `(ram, 0x4f250a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4f24f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x4f24f9` | **CBRANCH** | `` | `(ram, 0x4f250a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4f24fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x4f24fe` | **CBRANCH** | `` | `(ram, 0x4f250a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4f2500` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x60074, 4)` | Integer addition |
| 142 | `0x4f2500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 143 | `0x4f2500` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4f250a` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x6006c, 4)` | Integer addition |
| 145 | `0x4f250a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x4f250a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4f2510` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x66, 4)` | Integer addition |
| 148 | `0x4f2510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x4f2510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4f2513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x4f2515` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x4f2515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4f2515` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 154 | `0x4f2515` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4f2515` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4f2515` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4f2515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4f251b` | **CALL** | `` | `(ram, 0x4d7a70, 8), (register, 0x0, 4)` | Direct function call |
| 159 | `0x4f251b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4f251b` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4f251b` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x4f2520` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x63, 4)` | Integer addition |
| 163 | `0x4f2520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x4f2520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4f2523` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 166 | `0x4f2523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x4f2523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4f2526` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0x45, 4)` | Integer addition |
| 169 | `0x4f2526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x4f2526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4f2529` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 172 | `0x4f2529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4f2529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4f252c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x4f2530` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 176 | `0x4f2530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4f2530` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 178 | `0x4f2530` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4f2530` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4f2530` | **INDIRECT** | `(stack, 0xc, 1)` | `(stack, 0xc, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4f2530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4f2535` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4f2538` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 184 | `0x4f253d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x4f2541` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |