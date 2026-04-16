# P-code Listing: `FUN_007c8be0`

> **Function:** `FUN_007c8be0` | **Entry:** `0x7c8be0` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8be7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7c8bf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7c8bfa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 3 | `0x7c8bfa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7c8bfa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7c8bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7c8bfa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7c8c02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7c8c04` | **CBRANCH** | `` | `(ram, 0x7c8c0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7c8c0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x7c8c0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c8c0d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c8c0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7c8c16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 14 | `0x7c8c16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7c8c16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7c8c16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7c8c16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7c8c1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7c8c20` | **CBRANCH** | `` | `(ram, 0x7c8c2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7c8c29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x7c8c29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c8c29` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c8c2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7c8c32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 25 | `0x7c8c32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7c8c32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c8c32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7c8c32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7c8c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7c8c3c` | **CBRANCH** | `` | `(ram, 0x7c8c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7c8c45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x7c8c45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7c8c45` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7c8c4e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than (<) |
| 35 | `0x7c8c4e` | **CBRANCH** | `` | `(ram, 0x7c8d33, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7c8c4e` | **COPY** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7c8c60` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7c8c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7c8c64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7c8c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7c8c69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x7c8c6f` | **CBRANCH** | `` | `(ram, 0x7c8c81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7c8c78` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 44 | `0x7c8c78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x7c8c78` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x7c8c78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7c8c78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7c8c78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7c8c81` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7c8c81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7c8c85` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 52 | `0x7c8c88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x7c8c88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x7c8c8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x7c8c8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7c8c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7c8c8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x7c8c8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7c8c8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7c8c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7c8c90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7c8c90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7c8c93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x7c8c93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7c8c93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7c8c96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x7c8c96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7c8c96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7c8c9f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 70 | `0x7c8c9f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 71 | `0x7c8cac` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 72 | `0x7c8cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x7c8cac` | **CALLIND** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4), (const, 0x3011...` | Indirect (virtual/computed) function call |
| 74 | `0x7c8cac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7c8cac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7c8cac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7c8cac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| 78 | `0x7c8cac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7c8cb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7c8cb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 81 | `0x7c8cb9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7c8cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7c8cb9` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7c8cbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x7c8cbe` | **CBRANCH** | `` | `(ram, 0x7c8d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7c8cbe` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7c8cc6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x7c8cc6` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7c8cc9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x7c8cc9` | **CBRANCH** | `` | `(ram, 0x7c8ccb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7c8cc9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x7c8cc9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x7c8cc9` | **BRANCH** | `` | `(ram, 0x7c8cc9, 1)` | Unconditional jump to target address |
| 94 | `0x7c8cc9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7c8cc9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7c8cc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7c8cc9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7c8cc9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7c8cc9` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7c8cd1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Bitwise AND |
| 101 | `0x7c8cd1` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7c8cd4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7c8cd4` | **CBRANCH** | `` | `(ram, 0x7c8cd6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7c8cd4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x7c8cd4` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x7c8cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x7c8cd4` | **BRANCH** | `` | `(ram, 0x7c8cd4, 1)` | Unconditional jump to target address |
| 108 | `0x7c8cd4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7c8cd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7c8cd4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7c8cd4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7c8cd4` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 113 | `0x7c8cd4` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 114 | `0x7c8cd4` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| 115 | `0x7c8cd4` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7c8cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7c8cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7c8cdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 119 | `0x7c8cdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x7c8cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 121 | `0x7c8cdf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7c8cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7c8ce2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7c8ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 125 | `0x7c8ce9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7c8ce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7c8cee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer multiplication |
| 128 | `0x7c8cee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 129 | `0x7c8cf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 130 | `0x7c8cf1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7c8cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7c8cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 133 | `0x7c8cf4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7c8cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7c8cf9` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| | | | | | |
| 136 | `0x7c8cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x7c8d01` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 138 | `0x7c8d01` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 139 | `0x7c8d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7c8d04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7c8d0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 142 | `0x7c8d0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7c8d0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7c8d0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x7c8d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x7c8d14` | **CBRANCH** | `` | `(ram, 0x7c8d2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7c8d14` | **COPY** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7c8d1c` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 149 | `0x7c8d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7c8d1c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 151 | `0x7c8d1c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7c8d1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7c8d1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7c8d1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7c8d25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7c8d2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 157 | `0x7c8d2e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7c8d35` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7c8d35` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7c8d3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x7c8d3c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |