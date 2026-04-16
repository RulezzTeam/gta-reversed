# P-code Listing: `FUN_005995b0`

> **Function:** `FUN_005995b0` | **Entry:** `0x5995b0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00591920` | `0x591920` | — | [method.md](../FUN_00591920_0x591920/method.md) | No |
| `FUN_005993e0` | `0x5993e0` | — | [method.md](../FUN_005993e0_0x5993e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5995b8` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5995d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5995df` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5995fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 4 | `0x599607` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x1e, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x59960d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x599610` | **CBRANCH** | `` | `(ram, 0x59961b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x599612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x599614` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x599619` | **CBRANCH** | `` | `(ram, 0x599620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x59961b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x599620` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x59962f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x591920, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| | | | | | |
| 13 | `0x599637` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 14 | `0x599637` | **CBRANCH** | `` | `(ram, 0x599647, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x59963b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x599644` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x59964d` | **INT_SDIV** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 18 | `0x59964f` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 19 | `0x59966d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 20 | `0x599677` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x2, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 21 | `0x59967b` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x59967b` | **CBRANCH** | `` | `(ram, 0x599681, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x599681` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 24 | `0x59969f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 25 | `0x5996a9` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x2, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x5996ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5996af` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5996b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 29 | `0x5996b3` | **CBRANCH** | `` | `(ram, 0x5996c4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5996b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5996c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x5996c6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 33 | `0x5996c6` | **CBRANCH** | `` | `(ram, 0x59975d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5996d0` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x5996d3` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x5996da` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5996e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5996e0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5996e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5996e6` | **CBRANCH** | `` | `(ram, 0x5996fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5996e8` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 42 | `0x5996e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5996e8` | **INT_SEXT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x5996e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5996f4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5996f8` | **BRANCH** | `` | `(ram, 0x599746, 1)` | Unconditional jump to target address |
| 47 | `0x5996f8` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5996fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x5996fd` | **CBRANCH** | `` | `(ram, 0x599717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5996ff` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 51 | `0x5996ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x5996ff` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x5996ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x599710` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 55 | `0x599714` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 56 | `0x599715` | **BRANCH** | `` | `(ram, 0x59974d, 1)` | Unconditional jump to target address |
| 57 | `0x599715` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x599717` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x59971a` | **CBRANCH** | `` | `(ram, 0x599733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x59971c` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 61 | `0x59971c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x59971c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x59971c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x59972d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 65 | `0x599731` | **BRANCH** | `` | `(ram, 0x59974d, 1)` | Unconditional jump to target address |
| 66 | `0x599731` | **COPY** | `(unique, 0x10000119, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x599733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x599736` | **CBRANCH** | `` | `(ram, 0x599757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x599738` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 70 | `0x599738` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x599738` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x599745` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x599746` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x599746` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x59974a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer addition |
| 76 | `0x59974a` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x59974d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x59974d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6c00, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x59974d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x599750` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5993e0, 8), (register, 0x8, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 81 | `0x599755` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 82 | `0x599757` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| 83 | `0x599757` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x599757` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x59975b` | **CBRANCH** | `` | `(ram, 0x5996e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x59975d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x59975d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 88 | `0x59975d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x599767` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SDIV** | Signed integer division |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |