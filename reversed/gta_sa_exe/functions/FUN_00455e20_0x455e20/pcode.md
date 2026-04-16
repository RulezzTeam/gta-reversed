# P-code Listing: `FUN_00455e20`

> **Function:** `FUN_00455e20` | **Entry:** `0x455e20` | **Total ops:** 429

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455e28` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x455e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x455e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x455e2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x455e30` | **CBRANCH** | `` | `(ram, 0x455e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x455e32` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x455e32` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x455e35` | **BRANCH** | `` | `(ram, 0x455e3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x455e37` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x455e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x455e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x455e3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x455e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x455e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x455e47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x455e47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x455e53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x455e55` | **CBRANCH** | `` | `(ram, 0x455e5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x455e57` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x455e57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x455e5a` | **BRANCH** | `` | `(ram, 0x455e61, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x455e5c` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x455e5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x455e61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x455e61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x455e63` | **FLOAT_SUB** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x455e67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x455e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x455e6a` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x455e6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x455e6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x455e71` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x455e77` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x455e7b` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x455e7d` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x455e81` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000081, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x455e83` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000cd, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x455e85` | **FLOAT_SQRT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a5, 4)` | Floating-point square root |
| | | | | | |
| 38 | `0x455e8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ad, 4), (const, 0x41600000, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x455e98` | **CBRANCH** | `` | `(ram, 0x455f67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x455ea4` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x455ea6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x455eb2` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 43 | `0x455ebf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b48f5c3, 4)` | P-code operation |
| 44 | `0x455ebf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x455ec5` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 46 | `0x455eeb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 47 | `0x455eeb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x455eeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x455eeb` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x455eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x455eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x455eeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x455f0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x455f23` | **CALL** | `` | `(ram, 0x70ba00, 8), (stack, 0x4, 4), (const, 0x2, 4), (ra...` | Direct function call |
| 55 | `0x455f23` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x455f23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x455f23` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x455f23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x455f23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x455f23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x455f47` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x455f59` | **CALL** | `` | `(ram, 0x6fc580, 8), (stack, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 63 | `0x455f59` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x455f59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x455f59` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x455f59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x455f59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x455f59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x455f65` | **BRANCH** | `` | `(ram, 0x455f69, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x455f69` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x455f69` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x455f69` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x455f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x455f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x455f69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x455f6f` | **INT_AND** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x455f7b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 78 | `0x455f87` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac851ec, 4)` | P-code operation |
| 79 | `0x455f87` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x455f8d` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x455f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x455f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x455f90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x455f94` | **CALLOTHER** | `(unique, 0x1000029c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 85 | `0x455f94` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000029c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x455f96` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 87 | `0x455f9a` | **CALLOTHER** | `(unique, 0x100002a6, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 88 | `0x455f9a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x455f9c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 90 | `0x455fa0` | **CBRANCH** | `` | `(ram, 0x455fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x455fa4` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 92 | `0x455fa4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x455fa4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x455fa4` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x455fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x455fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x455fa4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x455fa9` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x455fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x455fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x455fb0` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 102 | `0x455fb0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x455fb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x455fb0` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x455fb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x455fb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x455fb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x455fb5` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 109 | `0x455fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x455fb5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x455fb5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x455fb5` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x455fb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x455fb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x455fb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x455fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x455fbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 118 | `0x455fbc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x455fbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x455fbc` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x455fbe` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x455fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x455fbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x455fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x455fc1` | **CBRANCH** | `` | `(ram, 0x455fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x455fc5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 127 | `0x455fc5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x455fc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x455fc5` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x455fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x455fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x455fc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x455fca` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x455fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x455fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x455fd1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 137 | `0x455fd1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x455fd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x455fd1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x455fd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x455fd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x455fd1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x455fd6` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x455fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x455fd6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x455fd6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x455fd6` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x455fd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x455fd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x455fd6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x455fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x455fdd` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x455fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 154 | `0x455fdd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x455fdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x455fdd` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x455fdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x455fe0` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x455fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x455fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x455fe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x455fe3` | **CBRANCH** | `` | `(ram, 0x455ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x455fe7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 164 | `0x455fe7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x455fe7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x455fe7` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x455fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x455fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x455fe7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x455fec` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x455fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x455fec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x455ff3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 174 | `0x455ff3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x455ff3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x455ff3` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x455ff3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x455ff3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x455ff3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x455ff8` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x455ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x455ff8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x455ff8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x455ff8` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x455ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x455ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x455ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x455ff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x455ffb` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x455ffb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x455ffb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x455ffb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x455ffb` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x455ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x455ffe` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 196 | `0x455ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x455ffe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x455ffe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x456001` | **CBRANCH** | `` | `(ram, 0x456016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x456005` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 201 | `0x456005` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x456005` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x456005` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x456005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x456005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x456005` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x45600a` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 208 | `0x45600a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x45600a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x456011` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 211 | `0x456011` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x456011` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x456011` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x456011` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x456011` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x456011` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x456016` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x456016` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x456016` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x456016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x456016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x456016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x45601a` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 224 | `0x45601a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x45601a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x45601d` | **FLOAT_NEG** | `(unique, 0x10000209, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 227 | `0x45601f` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 228 | `0x45601f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 229 | `0x45601f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x45601f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x45601f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x45601f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x456022` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x456022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x456022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x456025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x456027` | **CBRANCH** | `` | `(ram, 0x45603c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x45602b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 239 | `0x45602b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45602b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45602b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45602b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45602b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45602b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x456030` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x456030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x456030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x456037` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 249 | `0x456037` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x456037` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x456037` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x456037` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x456037` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x456037` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x45603c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x45603c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x45603c` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x45603c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x45603c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x45603c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x456040` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 262 | `0x456040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x456040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x456043` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 265 | `0x456043` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 266 | `0x456043` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x456043` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x456043` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x456043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x456046` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x456046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x456046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x456046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x456049` | **CBRANCH** | `` | `(ram, 0x45605e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x45604d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 276 | `0x45604d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45604d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x45604d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45604d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x45604d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45604d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x456052` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 283 | `0x456052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x456052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x456059` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 286 | `0x456059` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x456059` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x456059` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x456059` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x456059` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x456059` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x45605e` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 293 | `0x45605e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x45605e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x45605e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x45605e` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x45605e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x45605e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x45605e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x45605e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x456061` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 302 | `0x456061` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x456061` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x456061` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x456061` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x456061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x456064` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 308 | `0x456064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x456064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 310 | `0x456064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x456067` | **CBRANCH** | `` | `(ram, 0x45607c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x45606b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 313 | `0x45606b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45606b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45606b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x45606b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x45606b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45606b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x456070` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 320 | `0x456070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x456070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x456077` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 323 | `0x456077` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x456077` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x456077` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x456077` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x456077` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x456077` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x45607c` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 330 | `0x45607c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x45607c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x45607c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x45607c` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x45607c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x45607c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x45607c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x45607c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x45607f` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 339 | `0x45607f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x45607f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x45607f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x45607f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x45607f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x456082` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 345 | `0x456082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x456082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 347 | `0x456082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x456085` | **CBRANCH** | `` | `(ram, 0x45609a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x456089` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 350 | `0x456089` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x456089` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x456089` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x456089` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x456089` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x456089` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x45608e` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 357 | `0x45608e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x45608e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x456095` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 360 | `0x456095` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x456095` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x456095` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x456095` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x456095` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x456095` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x45609a` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x45609a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x45609a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x45609a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x45609a` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x45609a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x45609a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x45609a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x45609a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x45609d` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 376 | `0x45609d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 377 | `0x45609d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x45609d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x45609d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x45609d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x4560a0` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 382 | `0x4560a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4560a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x4560a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x4560a3` | **CBRANCH** | `` | `(ram, 0x4560c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4560a7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 387 | `0x4560a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4560a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4560a7` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4560a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4560a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4560a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x4560ac` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 394 | `0x4560ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x4560ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4560b3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 397 | `0x4560b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4560b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4560b3` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4560b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4560b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4560b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x4560b8` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 404 | `0x4560b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x4560b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4560bc` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 407 | `0x4560bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 408 | `0x4560bc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4560bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4560bc` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4560bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4560c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 413 | `0x4560c7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 414 | `0x4560c7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 415 | `0x4560c7` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x4560c8` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 417 | `0x4560c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x4560c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x4560cc` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 420 | `0x4560cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 421 | `0x4560cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4560cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4560cc` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4560cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x4560d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 426 | `0x4560d7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 427 | `0x4560d7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 428 | `0x4560d7` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |