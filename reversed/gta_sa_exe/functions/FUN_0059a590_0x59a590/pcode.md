# P-code Listing: `FUN_0059a590`

> **Function:** `FUN_0059a590` | **Entry:** `0x59a590` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591d20` | `0x591d20` | — | [method.md](../FUN_00591d20_0x591d20/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00599dc0` | `0x599dc0` | — | [method.md](../FUN_00599dc0_0x599dc0/method.md) | No |
| `FUN_0059a140` | `0x59a140` | — | [method.md](../FUN_0059a140_0x59a140/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a598` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x59a598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59a598` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59a59b` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x59a59b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59a59b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x59a59b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59a5a0` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 8 | `0x59a5a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59a5a0` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x59a5a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x59a5a7` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x59a5ac` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x59a5b7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 14 | `0x59a5b7` | **CBRANCH** | `` | `(ram, 0x59a77f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x59a5bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 16 | `0x59a5bf` | **CBRANCH** | `` | `(ram, 0x59a77f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x59a5d3` | **CALL** | `` | `(ram, 0x591d20, 8), (const, 0x2, 4), (const, 0x3, 4), (co...` | Direct function call |
| | | | | | |
| 18 | `0x59a5e2` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x59a5ec` | **CALL** | `` | `(ram, 0x591d20, 8), (const, 0x2, 4), (register, 0x1c, 4),...` | Direct function call |
| | | | | | |
| 20 | `0x59a5f3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x59a5fb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 22 | `0x59a5fb` | **CBRANCH** | `` | `(ram, 0x59a751, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x59a601` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 24 | `0x59a601` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x59a606` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 26 | `0x59a624` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 27 | `0x59a62c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 28 | `0x59a62c` | **CBRANCH** | `` | `(ram, 0x59a632, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x59a62e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x59a630` | **BRANCH** | `` | `(ram, 0x59a64d, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x59a635` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 32 | `0x59a635` | **CBRANCH** | `` | `(ram, 0x59a63e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x59a637` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x59a63c` | **BRANCH** | `` | `(ram, 0x59a64d, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x59a643` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 36 | `0x59a643` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x59a646` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x59a647` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x59a64a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 40 | `0x59a64d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x59a653` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 42 | `0x59a653` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000189, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x59a653` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x59a653` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x59a658` | **CBRANCH** | `` | `(ram, 0x59a65f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x59a65a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x59a65b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 48 | `0x59a65e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x59a65f` | **CBRANCH** | `` | `(ram, 0x59a6a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x59a65f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x59a665` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x59a666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x59a668` | **CBRANCH** | `` | `(ram, 0x59a738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x59a670` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 55 | `0x59a670` | **CBRANCH** | `` | `(ram, 0x59a738, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x59a670` | **COPY** | `(unique, 0x10000179, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x59a680` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x59a680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000179, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x59a687` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 60 | `0x59a68e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599dc0, 8), (register, 0xc, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 61 | `0x59a693` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 62 | `0x59a695` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x59a695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x59a699` | **CBRANCH** | `` | `(ram, 0x59a680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x59a699` | **COPY** | `(unique, 0x10000175, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x59a6a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x59a6a3` | **CBRANCH** | `` | `(ram, 0x59a6ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x59a6a7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 69 | `0x59a6a7` | **CBRANCH** | `` | `(ram, 0x59a738, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x59a6a7` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x59a6b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x59a6b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x59a6b7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 74 | `0x59a6be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x599dc0, 8), (register, 0xc, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 75 | `0x59a6c3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 76 | `0x59a6c5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 77 | `0x59a6c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x59a6c6` | **CBRANCH** | `` | `(ram, 0x59a6b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x59a6c6` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x59a6ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x59a6d1` | **CBRANCH** | `` | `(ram, 0x59a6f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x59a6d3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x59a6d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 84 | `0x59a6d7` | **CBRANCH** | `` | `(ram, 0x59a738, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x59a6d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 86 | `0x59a6e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x59a6e2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 88 | `0x59a6e9` | **CALL** | `` | `(ram, 0x59a140, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 89 | `0x59a6ee` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x59a6f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 91 | `0x59a6f1` | **CBRANCH** | `` | `(ram, 0x59a6e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x59a6f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x59a6f8` | **CBRANCH** | `` | `(ram, 0x59a738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x59a700` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 95 | `0x59a708` | **CALL** | `` | `(ram, 0x591700, 8), (unique, 0x6600, 4), (const, 0x4, 4),...` | Direct function call |
| | | | | | |
| 96 | `0x59a71c` | **CALL** | `` | `(ram, 0x591d20, 8), (unique, 0x6600, 4), (const, 0x3, 4),...` | Direct function call |
| | | | | | |
| 97 | `0x59a733` | **CALL** | `` | `(ram, 0x591d20, 8), (unique, 0x6600, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 98 | `0x59a740` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x59a747` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000018d, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 100 | `0x59a747` | **CBRANCH** | `` | `(ram, 0x59a601, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x59a747` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x59a751` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x59a761` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 104 | `0x59a767` | **CALL** | `` | `(ram, 0x591d20, 8), (register, 0xc, 4), (const, 0x3, 4), ...` | Direct function call |
| | | | | | |
| 105 | `0x59a77a` | **CALL** | `` | `(ram, 0x591d20, 8), (register, 0xc, 4), (register, 0x1c, ...` | Direct function call |
| | | | | | |
| 106 | `0x59a786` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |