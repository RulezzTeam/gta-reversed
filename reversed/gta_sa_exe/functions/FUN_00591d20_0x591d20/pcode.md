# P-code Listing: `FUN_00591d20`

> **Function:** `FUN_00591d20` | **Entry:** `0x591d20` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005918e0` | `0x5918e0` | — | [method.md](../FUN_005918e0_0x5918e0/method.md) | No |
| `FUN_00591bd0` | `0x591bd0` | — | [method.md](../FUN_00591bd0_0x591bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591d26` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 1 | `0x591d26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x591d26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x591d2d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Signed integer less-than (<) |
| 4 | `0x591d2d` | **CBRANCH** | `` | `(ram, 0x591e2c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x591d33` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x591d33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x591d33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x591d36` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 9 | `0x591d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x591d36` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x591d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x591d45` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (unique, 0x10000099, 4)` | Signed integer less-than (<) |
| 13 | `0x591d45` | **CBRANCH** | `` | `(ram, 0x591d68, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 14 | `0x591d45` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x591d47` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 16 | `0x591d47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x591d47` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x591d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x591d4d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (unique, 0x100000a1, 4)` | Signed integer less-than (<) |
| 20 | `0x591d4d` | **CBRANCH** | `` | `(ram, 0x591d68, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 21 | `0x591d4d` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x591d4f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x591d51` | **CBRANCH** | `` | `(ram, 0x591d68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x591d53` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0x591d55` | **CBRANCH** | `` | `(ram, 0x591d68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x591d59` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x591d5c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 28 | `0x591d5e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x68, 4)` | Integer addition |
| 29 | `0x591d5e` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 30 | `0x591d5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x591d5e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x591d63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x591d66` | **CBRANCH** | `` | `(ram, 0x591d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x591d6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5918e0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 35 | `0x591d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x591d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x591d6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x591d71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x591d74` | **CBRANCH** | `` | `(ram, 0x591e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x591d7a` | **INT2FLOAT** | `(unique, 0x1000004b, 4)` | `(stack, 0x8, 4)` | P-code operation |
| 41 | `0x591d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x591d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x591d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x591d7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x591d86` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x1000004b, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x591d90` | **INT2FLOAT** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 47 | `0x591d94` | **FLOAT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x10000057, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x591d9b` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x10000053, 4), (unique, 0x1...` | Direct function call |
| 49 | `0x591d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x591d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x591d9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x591da0` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 53 | `0x591da0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x591da0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x591da0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x591dab` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x591dae` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x414, 4)` | Integer addition |
| 58 | `0x591dae` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 59 | `0x591dae` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x591db5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 61 | `0x591dbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 62 | `0x591dbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x591dc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 64 | `0x591dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x591dc5` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 66 | `0x591dc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x591dc5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x591dc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x591dd0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x41, 4)` | Integer addition |
| | | | | | |
| 70 | `0x591dd3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 71 | `0x591dd6` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 72 | `0x591dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| 73 | `0x591dd6` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x591dd6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x591dd9` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 76 | `0x591dd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x591dd9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x591dd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x591de0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x591de3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 81 | `0x591de5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x411, 4)` | Integer addition |
| 82 | `0x591de5` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 83 | `0x591de5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 84 | `0x591de5` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x591de5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x591dec` | **CBRANCH** | `` | `(ram, 0x591e25, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x591dee` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x591df0` | **CBRANCH** | `` | `(ram, 0x591e25, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x591df2` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x591df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x591df2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x591df5` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 93 | `0x591df5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x591df5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x591df5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x591dfa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x591e00` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6600, 4), (unique, 0x100000c9, 4)` | Signed integer less-than-or-equal (<=) |
| 98 | `0x591e00` | **CBRANCH** | `` | `(ram, 0x591e25, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x591e00` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x591e02` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 101 | `0x591e02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x591e02` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x591e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x591e06` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x591e0b` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x6600, 4), (unique, 0x100000d1, 4)` | Signed integer less-than-or-equal (<=) |
| 106 | `0x591e0b` | **CBRANCH** | `` | `(ram, 0x591e25, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 107 | `0x591e0b` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x591e0d` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 109 | `0x591e10` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 110 | `0x591e12` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x68, 4)` | Integer addition |
| 111 | `0x591e12` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 112 | `0x591e12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 113 | `0x591e12` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x591e16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x591e18` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x68, 4)` | Integer addition |
| 116 | `0x591e18` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 117 | `0x591e18` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x591e1c` | **CBRANCH** | `` | `(ram, 0x591e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x591e1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x591e20` | **CBRANCH** | `` | `(ram, 0x591e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x591e22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 122 | `0x591e25` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x40c, 4)` | Integer addition |
| 123 | `0x591e25` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x591e25` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 125 | `0x591e25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 126 | `0x591e25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x591e30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |