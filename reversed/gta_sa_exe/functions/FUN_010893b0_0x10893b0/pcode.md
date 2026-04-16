# P-code Listing: `FUN_010893b0`

> **Function:** `FUN_010893b0` | **Entry:** `0x10893b0` | **Total ops:** 717

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `?` | `(ram, 0x155797e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557986, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557992, 4)` | — | — | Yes |
| `?` | `(ram, 0x155797a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557976, 4)` | — | — | Yes |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155798e, 4)` | — | — | Yes |
| `FUN_01089920` | `0x1089920` | — | [method.md](../FUN_01089920_0x1089920/method.md) | No |
| `FUN_010899d0` | `0x10899d0` | — | [method.md](../FUN_010899d0_0x10899d0/method.md) | No |
| `?` | `(ram, 0x15576b2, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10893b9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10893c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x10893c4` | **CBRANCH** | `` | `(ram, 0x10893d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x10893ce` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| 4 | `0x10893ce` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x10893ce` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10893ce` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10893ce` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10893ce` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10893ce` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x10893ce` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x10893ce` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x10893ce` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x10893ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x10893ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x10893d6` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x10893d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x10893d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x10893df` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797e, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 27 | `0x10893df` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x10893df` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x10893df` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x10893df` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x10893df` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x10893df` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x10893df` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x10893df` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10893df` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10893df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10893df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x10893e8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x10893ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x10893f3` | **CBRANCH** | `` | `(ram, 0x10895f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1089406` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557986, 4), (register, 0x0, 4), (stack, 0x4, 4),...` | Indirect (virtual/computed) function call |
| 42 | `0x1089406` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1089406` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1089406` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1089406` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1089406` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1089406` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1089406` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1089406` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1089406` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1089406` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1089406` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1089406` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1089406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x108940f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x1089413` | **CBRANCH** | `` | `(ram, 0x1089445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x1089415` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x1089419` | **CBRANCH** | `` | `(ram, 0x1089430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x108941e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2, 4)` | Store value to memory address |
| 60 | `0x108941e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x108941e` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x108941e` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x108941e` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x108941e` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x108941e` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x108941e` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x108941e` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x108941e` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1089424` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x1089424` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1089424` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1089424` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1089424` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1089424` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1089424` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1089424` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1089424` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1089424` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1089424` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1089424` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1089424` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x108942d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 83 | `0x108942d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x108942d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x108942d` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x108942d` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x108942d` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x108942d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x108942d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x108942d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x108942d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x108942d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1089430` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1089430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1089430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1089430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x1089438` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x1089438` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1089438` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1089438` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1089438` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1089438` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1089438` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1089438` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1089438` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1089438` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1089438` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1089438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1089438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x108943e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1089440` | **BRANCH** | `` | `(ram, 0x1089614, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x1089445` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x108944d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (register, 0x0, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x108944d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x108944d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x108944d` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x108944d` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x108944d` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x108944d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x108944d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x108944d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x108944d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x108944d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x108944d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x108944d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x108944d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x1089453` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x1089455` | **CBRANCH** | `` | `(ram, 0x1089491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1089457` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x108945b` | **CBRANCH** | `` | `(ram, 0x1089472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x1089460` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x5, 4)` | Store value to memory address |
| 140 | `0x1089460` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1089460` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1089460` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1089460` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1089460` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1089460` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1089460` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1089460` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1089460` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x1089466` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 150 | `0x1089466` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1089466` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1089466` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1089466` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1089466` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1089466` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1089466` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1089466` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1089466` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1089466` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1089466` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1089466` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x108946f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 163 | `0x108946f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x108946f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x108946f` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x108946f` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x108946f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x108946f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x108946f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x108946f` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x108946f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x108946f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1089472` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1089472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1089472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1089472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x108947a` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 186 | `0x108947a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x108947a` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x108947a` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x108947a` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x108947a` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x108947a` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x108947a` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x108947a` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x108947a` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x108947a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x108947a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x108947a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x1089484` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 199 | `0x1089484` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1089484` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1089484` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1089484` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1089484` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1089484` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1089484` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1089484` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1089484` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1089484` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1089484` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1089484` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x108948a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x108948c` | **BRANCH** | `` | `(ram, 0x1089614, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x1089491` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x1089495` | **CBRANCH** | `` | `(ram, 0x1089562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x108949b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x10894a5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557976, 4), (stack, 0xfffffffffffffff4, 4), (con...` | Indirect (virtual/computed) function call |
| 217 | `0x10894a5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x10894a5` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x10894a5` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x10894a5` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x10894a5` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x10894a5` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x10894a5` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x10894a5` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x10894a5` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x10894a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x10894a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x10894a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x10894a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x10894ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x10894ad` | **CBRANCH** | `` | `(ram, 0x10894e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x10894af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x10894b3` | **CBRANCH** | `` | `(ram, 0x10894ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x10894b8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x6, 4)` | Store value to memory address |
| 235 | `0x10894b8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x10894b8` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x10894b8` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x10894b8` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x10894b8` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x10894b8` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x10894b8` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x10894b8` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x10894b8` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x10894be` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 245 | `0x10894be` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x10894be` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x10894be` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x10894be` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x10894be` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x10894be` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x10894be` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x10894be` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x10894be` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x10894be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x10894be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x10894be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x10894c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 258 | `0x10894c7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x10894c7` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x10894c7` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x10894c7` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x10894c7` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x10894c7` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x10894c7` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x10894c7` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x10894c7` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x10894c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x10894ca` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x10894ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x10894ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x10894ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x10894d2` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 281 | `0x10894d2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x10894d2` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x10894d2` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x10894d2` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x10894d2` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x10894d2` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x10894d2` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x10894d2` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x10894d2` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x10894d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x10894d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x10894d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x10894dc` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 294 | `0x10894dc` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x10894dc` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x10894dc` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x10894dc` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x10894dc` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x10894dc` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x10894dc` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x10894dc` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x10894dc` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x10894dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x10894dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x10894dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x10894eb` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 307 | `0x10894eb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x10894eb` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x10894eb` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x10894eb` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x10894eb` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x10894eb` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x10894eb` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x10894eb` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x10894eb` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x10894eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x10894eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x10894eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x10894eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x10894f1` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x10894f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x10894f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x10894f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x10894f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x10894f1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x10894f9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (stack, 0xfffffffffffffff4, 4), (uni...` | Indirect (virtual/computed) function call |
| 335 | `0x10894f9` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x10894f9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x10894f9` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x10894f9` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x10894f9` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x10894f9` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x10894f9` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x10894f9` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x10894f9` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x10894f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x10894f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x10894f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x10894f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x10894ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x1089501` | **CBRANCH** | `` | `(ram, 0x1089517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x1089503` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x1089507` | **CBRANCH** | `` | `(ram, 0x1089513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x108950b` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 353 | `0x108950b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x108950b` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x108950b` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x108950b` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x108950b` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x108950b` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x108950b` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x108950b` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x108950b` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x108950b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x108950b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x108950b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x108950b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x1089515` | **BRANCH** | `` | `(ram, 0x10894f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x108951c` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x1388, 4)` | Indirect (virtual/computed) function call |
| 368 | `0x108951c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x108951c` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x108951c` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x108951c` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x108951c` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x108951c` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x108951c` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x108951c` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x108951c` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x108951c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x108951c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x108951c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x108951c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x1089522` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x1089526` | **CBRANCH** | `` | `(ram, 0x1089562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x1089528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x108952c` | **CBRANCH** | `` | `(ram, 0x1089543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x1089531` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x7, 4)` | Store value to memory address |
| 386 | `0x1089531` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1089531` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1089531` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1089531` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1089531` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1089531` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1089531` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1089531` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1089531` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x1089537` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 396 | `0x1089537` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1089537` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1089537` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1089537` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1089537` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1089537` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1089537` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1089537` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1089537` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1089537` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1089537` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1089537` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x1089540` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 409 | `0x1089540` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1089540` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1089540` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1089540` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1089540` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1089540` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1089540` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1089540` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1089540` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1089540` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1089543` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1089543` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1089543` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1089543` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x108954b` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 432 | `0x108954b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x108954b` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x108954b` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x108954b` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x108954b` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x108954b` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x108954b` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x108954b` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x108954b` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x108954b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x108954b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x108954b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x1089555` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 445 | `0x1089555` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1089555` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1089555` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1089555` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1089555` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1089555` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1089555` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1089555` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1089555` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1089555` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1089555` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1089555` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x1089562` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x1089562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x1089562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x1089562` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x1089566` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155798e, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 470 | `0x1089566` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1089566` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1089566` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1089566` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1089566` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1089566` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1089566` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1089566` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1089566` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1089566` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1089566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1089566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x108956c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x108956e` | **CBRANCH** | `` | `(ram, 0x10895a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x1089570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 485 | `0x1089574` | **CBRANCH** | `` | `(ram, 0x108958b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x1089579` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x8, 4)` | Store value to memory address |
| 487 | `0x1089579` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1089579` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1089579` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1089579` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1089579` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1089579` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1089579` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1089579` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1089579` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x108957f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 497 | `0x108957f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x108957f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x108957f` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x108957f` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x108957f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x108957f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x108957f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x108957f` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x108957f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x108957f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x108957f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x108957f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x1089588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 510 | `0x1089588` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1089588` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1089588` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1089588` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1089588` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1089588` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1089588` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1089588` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1089588` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1089588` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x108958b` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x108958b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x108958b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x108958b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x1089593` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 533 | `0x1089593` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1089593` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1089593` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1089593` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1089593` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1089593` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1089593` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1089593` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1089593` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1089593` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1089593` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1089593` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x108959d` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 546 | `0x108959d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x108959d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x108959d` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x108959d` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x108959d` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x108959d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x108959d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x108959d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x108959d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x108959d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x108959d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x108959d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x10895a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x10895a5` | **BRANCH** | `` | `(ram, 0x1089614, 1)` | Unconditional jump to target address |
| | | | | | |
| 560 | `0x10895ab` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 561 | `0x10895ab` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x10895ab` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x10895ab` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x10895ab` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x10895ab` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x10895ab` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x10895ab` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x10895ab` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x10895ab` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x10895ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x10895ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x10895ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x10895b5` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 574 | `0x10895b5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x10895b5` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x10895b5` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x10895b5` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x10895b5` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x10895b5` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x10895b5` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x10895b5` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x10895b5` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x10895b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x10895b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x10895b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x10895bf` | **CALL** | `` | `(ram, 0x1089920, 8), (stack, 0x4, 4)` | Direct function call |
| 587 | `0x10895bf` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x10895bf` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x10895bf` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x10895bf` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x10895bf` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x10895bf` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x10895bf` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x10895bf` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x10895bf` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x10895bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x10895bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x10895bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x10895cc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 600 | `0x10895d7` | **CALL** | `` | `(ram, 0x10899d0, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 601 | `0x10895d7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x10895d7` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x10895d7` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x10895d7` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x10895d7` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x10895d7` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x10895d7` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x10895d7` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x10895d7` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x10895d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x10895d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x10895d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x10895df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 614 | `0x10895e6` | **CALLIND** | `` | `(ram, 0x15576b2, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 615 | `0x10895e6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x10895e6` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x10895e6` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x10895e6` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x10895e6` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x10895e6` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x10895e6` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x10895e6` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x10895e6` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x10895e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x10895e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x10895e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x10895ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x10895f1` | **BRANCH** | `` | `(ram, 0x1089614, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x10895f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 630 | `0x10895f7` | **CBRANCH** | `` | `(ram, 0x108960e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x10895fc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| 632 | `0x10895fc` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x10895fc` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x10895fc` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x10895fc` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x10895fc` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x10895fc` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x10895fc` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x10895fc` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x10895fc` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x1089602` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 642 | `0x1089602` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1089602` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1089602` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1089602` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1089602` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1089602` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1089602` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1089602` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1089602` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1089602` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1089602` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1089602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x108960b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 655 | `0x108960b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x108960b` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x108960b` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x108960b` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x108960b` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x108960b` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x108960b` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x108960b` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x108960b` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x108960b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x108960e` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x1089612` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x1089614` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4), (ram, 0x15576b2...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4), (ram, 0x1557976...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4), (ram, 0x155797a...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4), (ram, 0x155798e...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x1089614` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x1089614` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 686 | `0x1089614` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x1089617` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 688 | `0x1089617` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 689 | `0x1089617` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 690 | `0x1089617` | **COPY** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4)` | Direct copy/assignment of a value |
| 691 | `0x1089617` | **COPY** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4)` | Direct copy/assignment of a value |
| 692 | `0x1089617` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 693 | `0x1089617` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 694 | `0x1089617` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 695 | `0x1089617` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 696 | `0x1089617` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 697 | `0x1089617` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 698 | `0x1089617` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 699 | `0x1089617` | **COPY** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4)` | Direct copy/assignment of a value |
| 700 | `0x1089617` | **COPY** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4)` | Direct copy/assignment of a value |
| 701 | `0x1089617` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 702 | `0x1089617` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 703 | `0x1089617` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 704 | `0x1089617` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 705 | `0x1089617` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 706 | `0x1089617` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 707 | `0x1089617` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 708 | `0x1089617` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 709 | `0x1089617` | **COPY** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4)` | Direct copy/assignment of a value |
| 710 | `0x1089617` | **COPY** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4)` | Direct copy/assignment of a value |
| 711 | `0x1089617` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 712 | `0x1089617` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 713 | `0x1089617` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 714 | `0x1089617` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 715 | `0x1089617` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 716 | `0x1089617` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |