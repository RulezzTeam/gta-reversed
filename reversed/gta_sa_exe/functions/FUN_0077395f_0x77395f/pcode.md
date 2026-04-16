# P-code Listing: `FUN_0077395f`

> **Function:** `FUN_0077395f` | **Entry:** `0x77395f` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_007850b8` | `0x7850b8` | — | [method.md](../FUN_007850b8_0x7850b8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77395f` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x10000084, 4)` | Direct copy/assignment of a value |
| 1 | `0x77395f` | **CAST** | `(unique, 0x10000084, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x773965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x77396f` | **CBRANCH** | `` | `(ram, 0x773980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x773974` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x77397b` | **BRANCH** | `` | `(ram, 0x773a48, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x773987` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x10000088, 4)` | Integer multiplication |
| 7 | `0x773987` | **CAST** | `(unique, 0x10000088, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x77398a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x77398d` | **CBRANCH** | `` | `(ram, 0x773a44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x773996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x77399b` | **CALL** | `(unique, 0x1000008c, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x77399b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7739a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7739a4` | **CBRANCH** | `` | `(ram, 0x7739ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7739ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x7739b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850b8, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 17 | `0x7739b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7739ba` | **CBRANCH** | `` | `(ram, 0x7739a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7739bc` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x7739bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7739bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 22 | `0x7739bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x7739bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7739c0` | **CBRANCH** | `` | `(ram, 0x7739a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7739c2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4), (const, 0x3, 4)` | Integer addition |
| 26 | `0x7739c2` | **CAST** | `(unique, 0x10000094, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7739c7` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x7739cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7739d0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7739d0` | **CBRANCH** | `` | `(ram, 0x773a44, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7739d2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7739d8` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7739db` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7739db` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7739db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7739db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7739df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7739e1` | **CBRANCH** | `` | `(ram, 0x773a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7739e6` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7739e9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7739e9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7739ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7739f4` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x7739f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7739f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x7739fb` | **CBRANCH** | `` | `(ram, 0x7739a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7739fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x7739ff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 49 | `0x7739ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x773a01` | **CBRANCH** | `` | `(ram, 0x7739a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x773a06` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000009c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x773a06` | **CAST** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x773a09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x773a09` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 55 | `0x773a09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x773a0c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 57 | `0x773a0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x773a0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 59 | `0x773a0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x773a12` | **CBRANCH** | `` | `(ram, 0x7739a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x773a17` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000a0, 4), (const, 0x3, 4)` | Bitwise AND |
| 62 | `0x773a17` | **CAST** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x773a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x773a1a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 65 | `0x773a1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x773a1d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x773a1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 68 | `0x773a1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x773a20` | **CBRANCH** | `` | `(ram, 0x7739a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x773a22` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x773a22` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 72 | `0x773a22` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x773a25` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x773a29` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000080, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x773a2c` | **CBRANCH** | `` | `(ram, 0x7739e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x773a2e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x773a31` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 78 | `0x773a39` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (unique, 0x10000080, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x773a3f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 80 | `0x773a42` | **CBRANCH** | `` | `(ram, 0x7739db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x773a44` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x773a48` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x200, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x773a48` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x773a48` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x773a48` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x773a48` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x773a48` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x773a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 89 | `0x773a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 90 | `0x773a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 91 | `0x773a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 92 | `0x773a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 93 | `0x773a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |