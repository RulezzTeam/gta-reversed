# P-code Listing: `FUN_004f23fa`

> **Function:** `FUN_004f23fa` | **Entry:** `0x4f23fa` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004eeaa0` | `0x4eeaa0` | — | [method.md](../FUN_004eeaa0_0x4eeaa0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004f1e20` | `0x4f1e20` | — | [method.md](../FUN_004f1e20_0x4f1e20/method.md) | No |
| `FUN_004d7a70` | `0x4d7a70` | — | [method.md](../FUN_004d7a70_0x4d7a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f23fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4f23fd` | **CBRANCH** | `` | `(ram, 0x4f2409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4f23ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4f2402` | **CBRANCH** | `` | `(ram, 0x4f2409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4f2404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4f2407` | **CBRANCH** | `` | `(ram, 0x4f242a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4f2418` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4eeaa0, 8), (register, 0x4, 4), (const, 0xc2c8000...` | Direct function call |
| | | | | | |
| 7 | `0x4f241d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4f241f` | **CBRANCH** | `` | `(ram, 0x4f242a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4f2421` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x4f2421` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4f2421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f2424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4f2427` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x4f2427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4f2427` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x4f2427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4f242a` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x18, 4), (const, 0x60074, 4)` | Integer addition |
| 18 | `0x4f242a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 19 | `0x4f242a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f2434` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x18, 4), (const, 0x6006c, 4)` | Integer addition |
| 21 | `0x4f2434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4f2434` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4f243a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4f243c` | **CBRANCH** | `` | `(ram, 0x4f244b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4f243e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x4f2442` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x4f2442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4f2442` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x4f2442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f2445` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x18, 4), (const, 0x6006c, 4)` | Integer addition |
| 31 | `0x4f2445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 32 | `0x4f2445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f2453` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x4f245d` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x14, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x4f2460` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x18, 4), (const, 0x61, 4)` | Integer addition |
| 36 | `0x4f2460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 37 | `0x4f2460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4f2463` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x4f2463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4f2463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f2467` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x18, 4), (const, 0x6006c, 4)` | Integer addition |
| 42 | `0x4f2467` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 43 | `0x4f2467` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4f246d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x4f2470` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x4f2470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4f2470` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x4f2470` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7600, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f2470` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000107, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f2470` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 51 | `0x4f2470` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4f2473` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 53 | `0x4f2475` | **CBRANCH** | `` | `(ram, 0x4f24eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4f2475` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x4f2483` | **CALL** | `(unique, 0x10000133, 4)` | `(ram, 0x4f1e20, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 56 | `0x4f2483` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4f2483` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f2483` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f248e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4f2490` | **CBRANCH** | `` | `(ram, 0x4f24b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4f2496` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | Integer subtraction |
| 62 | `0x4f2496` | **CAST** | `(unique, 0x1000013b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 63 | `0x4f2496` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4f2498` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000143, 4), ...` | Pointer arithmetic with element-size scaling |
| 65 | `0x4f2498` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4f249c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000147, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x4f249c` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4f249f` | **COPY** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 69 | `0x4f249f` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f24a1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x4f24a1` | **CBRANCH** | `` | `(ram, 0x4f24a3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4f24a1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 73 | `0x4f24a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x4f24a1` | **BRANCH** | `` | `(ram, 0x4f24a1, 1)` | Unconditional jump to target address |
| 75 | `0x4f24a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4f24a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4f24a1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f24a1` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4f24a5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 80 | `0x4f24a5` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4f24a8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x4f24a8` | **CBRANCH** | `` | `(ram, 0x4f24aa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4f24a8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 84 | `0x4f24a8` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x4f24a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019b, 4), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x4f24a8` | **BRANCH** | `` | `(ram, 0x4f24a8, 1)` | Unconditional jump to target address |
| 87 | `0x4f24a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4f24a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4f24a8` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 90 | `0x4f24a8` | **CAST** | `(unique, 0x10000193, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 91 | `0x4f24a8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| 92 | `0x4f24a8` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4f24ae` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| 94 | `0x4f24ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x4f24ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4f24b2` | **BRANCH** | `` | `(ram, 0x4f24b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x4f24b4` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| 98 | `0x4f24b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 99 | `0x4f24b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4f24b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4f24b9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000153, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 102 | `0x4f24b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x4f24b9` | **CAST** | `(unique, 0x10000153, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4f24bf` | **CBRANCH** | `` | `(ram, 0x4f24da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4f24c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4f24c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 107 | `0x4f24c5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x6a00, 4), (con...` | Pointer arithmetic with element-size scaling |
| 108 | `0x4f24c5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000157, 4)` | Load value from memory address |
| 109 | `0x4f24c5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10001, 4)` | Bitwise OR |
| 110 | `0x4f24c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015b, 4), (unique, 0xa3...` | Store value to memory address |
| 111 | `0x4f24c5` | **CAST** | `(unique, 0x10000157, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 112 | `0x4f24c5` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4f24d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x4f24d3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000015f, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x4f24d3` | **CAST** | `(unique, 0x1000015f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4f24d6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 117 | `0x4f24d8` | **CBRANCH** | `` | `(ram, 0x4f24c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4f24da` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x4f24da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4f24da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4f24dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x4f24e8` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 123 | `0x4f24e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4f24e8` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | Indirect (virtual/computed) function call |
| 125 | `0x4f24e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4f24eb` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x18, 4), (const, 0x60074, 4)` | Integer addition |
| 127 | `0x4f24eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x4f24eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4f24f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x4f24f4` | **CBRANCH** | `` | `(ram, 0x4f250a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4f24f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x4f24f9` | **CBRANCH** | `` | `(ram, 0x4f250a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4f24fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x4f24fe` | **CBRANCH** | `` | `(ram, 0x4f250a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4f2500` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x18, 4), (const, 0x60074, 4)` | Integer addition |
| 136 | `0x4f2500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 137 | `0x4f2500` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4f250a` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x18, 4), (const, 0x6006c, 4)` | Integer addition |
| 139 | `0x4f250a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x4f250a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4f2510` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x18, 4), (const, 0x66, 4)` | Integer addition |
| 142 | `0x4f2510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 143 | `0x4f2510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4f2513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x4f2515` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x4f2515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4f2515` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 148 | `0x4f2515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4f251b` | **CALL** | `` | `(ram, 0x4d7a70, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 150 | `0x4f2520` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x18, 4), (const, 0x63, 4)` | Integer addition |
| 151 | `0x4f2520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 152 | `0x4f2520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4f2523` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x18, 4), (const, 0x62, 4)` | Integer addition |
| 154 | `0x4f2523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 155 | `0x4f2523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4f2526` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x18, 4), (const, 0x45, 4)` | Integer addition |
| 157 | `0x4f2526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 158 | `0x4f2526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4f2529` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x4f2529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4f2529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4f252c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x4f2530` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 164 | `0x4f2530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4f2530` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 166 | `0x4f2530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4f2535` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x4f2538` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |