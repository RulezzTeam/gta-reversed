# P-code Listing: `FUN_007a3b7b`

> **Function:** `FUN_007a3b7b` | **Entry:** `0x7a3b7b` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3b85` | **LOAD** | `(unique, 0x10000112, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7a3b85` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7a3b85` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a3b8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7a3b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7a3b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7a3b91` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x7a3b97` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7a3b9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7a3ba6` | **CBRANCH** | `` | `(ram, 0x7a3c5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a3ba6` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7a3bac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x42, 4)` | Direct function call |
| 12 | `0x7a3bac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7a3bac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7a3bac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000010e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7a3bac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7a3bb1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x7a3bb3` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7a3bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7a3bb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7a3bbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7a3bc0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7a3bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7a3bc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7a3bca` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x7a3bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7a3bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7a3bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x7a3bcf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x7a3bcf` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x7a3bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x7a3bcf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7a3bd4` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 33 | `0x7a3bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7a3bd4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 35 | `0x7a3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a3bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7a3bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7a3bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7a3bd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7a3bd7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x7a3bd9` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7a3bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7a3be8` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 44 | `0x7a3be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7a3be8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 46 | `0x7a3be8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7a3be8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a3be8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7a3be8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a3be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7a3beb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x7a3bed` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7a3bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x7a3bef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7a3bf5` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x7a3bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7a3bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7a3bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7a3bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7a3bfb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x7a3bff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x7a3bff` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 63 | `0x7a3bff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7a3c02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7a3c04` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x7a3c08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x7a3c0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x7a3c0a` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x7a3c0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x7a3c0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7a3c0f` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 72 | `0x7a3c0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7a3c0f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 74 | `0x7a3c0f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7a3c0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7a3c0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7a3c0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7a3c0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7a3c12` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x7a3c14` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7a3c16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x7a3c18` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x7a3c23` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 84 | `0x7a3c23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7a3c23` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4), (stack, 0xffff...` | Indirect (virtual/computed) function call |
| 86 | `0x7a3c23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7a3c23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7a3c23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7a3c23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7a3c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7a3c26` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 92 | `0x7a3c28` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7a3c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x7a3c37` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 95 | `0x7a3c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7a3c37` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 97 | `0x7a3c37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a3c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7a3c3a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 100 | `0x7a3c3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7a3c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7a3c3c` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7a3c3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x7a3c42` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 105 | `0x7a3c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7a3c42` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 107 | `0x7a3c42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7a3c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7a3c45` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 110 | `0x7a3c47` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7a3c4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 112 | `0x7a3c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x7a3c50` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 114 | `0x7a3c52` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7a3c54` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7a3c56` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7a3c56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 130 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 131 | `0x7a3c5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 132 | `0x7a3c5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x42, 4)` | Direct function call |
| 133 | `0x7a3c5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000010e, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7a3c5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x7a3c60` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 136 | `0x7a3c62` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7a3c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7a3c64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7a3c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x7a3c6b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x7a3c6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x7a3c6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7a3c75` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 144 | `0x7a3c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7a3c75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7a3c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x7a3c7a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 148 | `0x7a3c7a` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 149 | `0x7a3c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 150 | `0x7a3c7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7a3c7f` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 152 | `0x7a3c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7a3c7f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 154 | `0x7a3c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a3c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a3c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7a3c82` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 158 | `0x7a3c84` | **CBRANCH** | `` | `(ram, 0x7a3c56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7a3c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x7a3c92` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 161 | `0x7a3c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7a3c92` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 163 | `0x7a3c92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a3c92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7a3c95` | **BRANCH** | `` | `(ram, 0x7a3c3a, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |