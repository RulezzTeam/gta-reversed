# P-code Listing: `FUN_011d25e0`

> **Function:** `FUN_011d25e0` | **Entry:** `0x11d25e0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011d20d0` | `0x11d20d0` | — | [method.md](../FUN_011d20d0_0x11d20d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d25e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11d25e8` | **CBRANCH** | `` | `(ram, 0x11d25f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11d25ea` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11d25ec` | **BRANCH** | `` | `(ram, 0x11d27f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x11d2600` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 5 | `0x11d2611` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 6 | `0x11d261c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x11d262f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x300, 4)` | Integer addition |
| | | | | | |
| 8 | `0x11d2640` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 9 | `0x11d264b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x11d2653` | **BOOL_OR** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 11 | `0x11d265e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x400, 4)` | Integer addition |
| | | | | | |
| 12 | `0x11d266f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 13 | `0x11d267a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x11d267c` | **CBRANCH** | `` | `(ram, 0x11d2682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x11d267e` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11d2682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x11d2698` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 18 | `0x11d26a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x11d26a5` | **CBRANCH** | `` | `(ram, 0x11d26ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x11d26a7` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x11d26ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x11d26b6` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x51c, 4)` | Integer addition |
| | | | | | |
| 23 | `0x11d26c7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 24 | `0x11d26d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x11d26d4` | **CBRANCH** | `` | `(ram, 0x11d26da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x11d26d6` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x11d26da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x11d26e5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x55c, 4)` | Integer addition |
| | | | | | |
| 29 | `0x11d26f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 30 | `0x11d2701` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x11d2703` | **CBRANCH** | `` | `(ram, 0x11d2709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x11d2705` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x11d2709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x11d2714` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x75c, 4)` | Integer addition |
| | | | | | |
| 35 | `0x11d2725` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 36 | `0x11d2730` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x11d2732` | **CBRANCH** | `` | `(ram, 0x11d2738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x11d2734` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x11d2738` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x11d2743` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x85c, 4)` | Integer addition |
| | | | | | |
| 41 | `0x11d2754` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 42 | `0x11d275f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x11d2761` | **CBRANCH** | `` | `(ram, 0x11d2767, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x11d2763` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x11d2767` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x11d2772` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xa5c, 4)` | Integer addition |
| | | | | | |
| 47 | `0x11d2783` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 48 | `0x11d278e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x11d2790` | **CBRANCH** | `` | `(ram, 0x11d2796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x11d2792` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x11d2796` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x11d27a1` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xd5c, 4)` | Integer addition |
| | | | | | |
| 53 | `0x11d27b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 54 | `0x11d27bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x11d27bf` | **CBRANCH** | `` | `(ram, 0x11d27c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x11d27c1` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x11d27c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x11d27d0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xf5c, 4)` | Integer addition |
| | | | | | |
| 59 | `0x11d27e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11d20d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 60 | `0x11d27ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x11d27ee` | **CBRANCH** | `` | `(ram, 0x11d27f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x11d27f0` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x11d27f7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (stack, 0xfffffffffffffffb, 1), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x11d27fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |