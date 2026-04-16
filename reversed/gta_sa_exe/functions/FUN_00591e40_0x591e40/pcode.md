# P-code Listing: `FUN_00591e40`

> **Function:** `FUN_00591e40` | **Entry:** `0x591e40` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591bd0` | `0x591bd0` | — | [method.md](../FUN_00591bd0_0x591bd0/method.md) | No |
| `FUN_007eddf0` | `0x7eddf0` | — | [method.md](../FUN_007eddf0_0x7eddf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591e46` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 1 | `0x591e46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x591e46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x591e4d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Signed integer less-than (<) |
| 4 | `0x591e4d` | **CBRANCH** | `` | `(ram, 0x591f7c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x591e5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x591e64` | **CALL** | `` | `(ram, 0x591bd0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 7 | `0x591e64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x591e64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x591e64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x591e6d` | **FLOAT_ADD** | `(unique, 0x10000027, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x591e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x591e7a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x591e86` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x591e8e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x591e96` | **CBRANCH** | `` | `(ram, 0x591ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x591e98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x591e9b` | **CBRANCH** | `` | `(ram, 0x591ea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x591e9d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x591ea5` | **BRANCH** | `` | `(ram, 0x591ed1, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x591ea7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x591eaa` | **CBRANCH** | `` | `(ram, 0x591eb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x591eac` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x591eb4` | **BRANCH** | `` | `(ram, 0x591ed1, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x591eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x591eb9` | **CBRANCH** | `` | `(ram, 0x591ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x591ebb` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x591ec3` | **BRANCH** | `` | `(ram, 0x591ed1, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x591ec5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x591ec7` | **CBRANCH** | `` | `(ram, 0x591ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x591ec9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x591ed1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x591ed1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x591ed1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x591ed7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x591edc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x591ee1` | **CALL** | `` | `(ram, 0x7eddf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 37 | `0x591ee1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x591ee1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x591ee1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x591ee1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x591ee1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x591ee1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000027, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x591ee9` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 44 | `0x591ee9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x591ee9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x591ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x591ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x591ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x591ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x591ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x591ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000027, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x591ee9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x591ef4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x591ef7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 55 | `0x591ef7` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 56 | `0x591ef7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x4, 1)` | Store value to memory address |
| 57 | `0x591ef7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x591efe` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 59 | `0x591efe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x591efe` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x591efe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x591f09` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x591f0c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x594, 4)` | Integer addition |
| 64 | `0x591f0c` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 65 | `0x591f0c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x591f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 67 | `0x591f19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 68 | `0x591f19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x591f20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 70 | `0x591f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x591f23` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 72 | `0x591f23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x591f23` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x591f23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x591f2e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Integer addition |
| | | | | | |
| 76 | `0x591f31` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x591f34` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 78 | `0x591f34` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x591f36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 80 | `0x591f3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 81 | `0x591f3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x591f43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 83 | `0x591f43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x591f46` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 85 | `0x591f46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x591f46` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 87 | `0x591f46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x591f51` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x591f54` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x591, 4)` | Integer addition |
| 90 | `0x591f54` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 91 | `0x591f54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x591f54` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x591f5c` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 94 | `0x591f5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x591f5c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 96 | `0x591f5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x591f63` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x591f66` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5ac, 4)` | Integer addition |
| 99 | `0x591f66` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 100 | `0x591f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x14, 4)` | Store value to memory address |
| 101 | `0x591f66` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x591f6d` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x40d, 4)` | Integer addition |
| 103 | `0x591f6d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x591f6d` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 105 | `0x591f6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 106 | `0x591f6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x591f73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x591f79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 109 | `0x591f7c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x591f82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |