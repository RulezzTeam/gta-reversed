# P-code Listing: `FUN_007fb810`

> **Function:** `FUN_007fb810` | **Entry:** `0x7fb810` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9f70` | `0x7f9f70` | — | [method.md](../FUN_007f9f70_0x7f9f70/method.md) | No |
| `FUN_007f9fb0` | `0x7f9fb0` | — | [method.md](../FUN_007f9fb0_0x7f9fb0/method.md) | No |
| `FUN_007f9ff0` | `0x7f9ff0` | — | [method.md](../FUN_007f9ff0_0x7f9ff0/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `FUN_007fde50` | `0x7fde50` | — | [method.md](../FUN_007fde50_0x7fde50/method.md) | No |
| `FUN_007fc340` | `0x7fc340` | — | [method.md](../FUN_007fc340_0x7fc340/method.md) | No |
| `FUN_007fa030` | `0x7fa030` | — | [method.md](../FUN_007fa030_0x7fa030/method.md) | No |
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb816` | **CALL** | `` | `(ram, 0x7f9f70, 8), (ram, 0xc980f4, 4)` | Direct function call |
| 1 | `0x7fb816` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7fb816` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7fb81d` | **CALL** | `` | `(ram, 0x7f9fb0, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x7fb81d` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7fb81d` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7fb824` | **CALL** | `` | `(ram, 0x7f9ff0, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x7fb824` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fb824` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x7fb830` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x88, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x7fb830` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fb830` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7fb83c` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x89, 4), (const, 0x0, 4)` | Direct function call |
| 13 | `0x7fb83c` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fb83c` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7fb843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fde50, 8), (const, 0x0, 4)` | Direct function call |
| 16 | `0x7fb843` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fb843` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7fb84b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7fb84d` | **CBRANCH** | `` | `(ram, 0x7fb87f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7fb854` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 21 | `0x7fb854` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fb854` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x7fb85f` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 24 | `0x7fb85f` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7fb85f` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x7fb86a` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 27 | `0x7fb86a` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7fb86a` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7fb875` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 30 | `0x7fb875` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7fb875` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7fb87d` | **BRANCH** | `` | `(ram, 0x7fb8c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x7fb885` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 34 | `0x7fb885` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7fb885` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x7fb890` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 37 | `0x7fb890` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fb890` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7fb89b` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 40 | `0x7fb89b` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fb89b` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7fb8a6` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 43 | `0x7fb8a6` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fb8a6` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x7fb8b1` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 46 | `0x7fb8b1` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fb8b1` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7fb8bc` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 49 | `0x7fb8bc` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7fb8bc` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7fb8c4` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7fb8c4` | **MULTIEQUAL** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (ram, 0xc980f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7fb8d1` | **CALL** | `` | `(ram, 0x7fa030, 8), (const, 0x0, 4), (ram, 0xc980e8, 4), ...` | Direct function call |
| 54 | `0x7fb8d1` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7fb8d1` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7fb8d9` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 57 | `0x7fb8d9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x7fb8d9` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7fb8d9` | **COPY** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4)` | Direct copy/assignment of a value |
| 60 | `0x7fb8d9` | **INDIRECT** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7fb8d9` | **COPY** | `(ram, 0xc980f4, 4)` | `(ram, 0xc980f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |