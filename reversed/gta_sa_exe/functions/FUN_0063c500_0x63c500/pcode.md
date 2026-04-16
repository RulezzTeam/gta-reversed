# P-code Listing: `FUN_0063c500`

> **Function:** `FUN_0063c500` | **Entry:** `0x63c500` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c503` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x63c503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x63c503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x63c506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x63c508` | **CBRANCH** | `` | `(ram, 0x63c634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x63c50e` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 6 | `0x63c50e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x63c50e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x63c514` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x63c517` | **CBRANCH** | `` | `(ram, 0x63c5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x63c51d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x63c51f` | **CBRANCH** | `` | `(ram, 0x63c5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x63c525` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x63c527` | **CBRANCH** | `` | `(ram, 0x63c5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x63c52d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x63c52f` | **CBRANCH** | `` | `(ram, 0x63c5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x63c535` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x63c537` | **CBRANCH** | `` | `(ram, 0x63c5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x63c53d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x63c53f` | **CBRANCH** | `` | `(ram, 0x63c549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x63c541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x63c543` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x63c553` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x63c558` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x63c55a` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x63c564` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| | | | | | |
| 26 | `0x63c56f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x63c56f` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x63c575` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x63c575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x63c575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x63c578` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer addition |
| 32 | `0x63c578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x63c578` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x63c57e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x63c580` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x63c586` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 37 | `0x63c586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x63c586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x63c589` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x63c58c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x63c58f` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x63c595` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 43 | `0x63c595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x63c595` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x63c59b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x63c59d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x63c59f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x63c5a1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x63c5a6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x63c5ab` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x63c5ad` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x63c5af` | **CBRANCH** | `` | `(ram, 0x63c5bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x63c5b1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x63c5b3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x63c5b9` | **BRANCH** | `` | `(ram, 0x63c623, 1)` | Unconditional jump to target address |
| 56 | `0x63c5b9` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x63c5bb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x63c5bd` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x63c5c2` | **BRANCH** | `` | `(ram, 0x63c622, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x63c5ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 61 | `0x63c5d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x63c5d5` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x63c5d7` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 64 | `0x63c5f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 65 | `0x63c5fd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 66 | `0x63c5fd` | **CBRANCH** | `` | `(ram, 0x63c633, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x63c5ff` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x63c601` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x63c603` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x63c608` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x63c60d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x63c60f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x63c611` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x63c613` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x63c61a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4), (const, 0xbb8, 4), (...` | Direct function call |
| 76 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x63c61a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x63c61a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000d6, 4), (unique, 0x17200, 4), (register,...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x63c623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x63c62e` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100000ca, 4), (stack, 0x4,...` | Direct function call |
| 94 | `0x63c62e` | **COPY** | `(unique, 0x100000ca, 4)` | `(const, 0x86e928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 97 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 101 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x63c635` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |