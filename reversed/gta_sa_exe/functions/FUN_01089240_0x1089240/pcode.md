# P-code Listing: `FUN_01089240`

> **Function:** `FUN_01089240` | **Entry:** `0x1089240` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155797a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089246` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x108924d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1089251` | **CBRANCH** | `` | `(ram, 0x10892c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1089253` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1089253` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x1089264` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (stack, 0x4, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1089264` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1089264` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x108926d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x1089271` | **CBRANCH** | `` | `(ram, 0x1089275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1089278` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x1089278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1089278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x108927b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x108927e` | **CBRANCH** | `` | `(ram, 0x1089282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1089285` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x1089285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x1089285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x108928f` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned integer division |
| | | | | | |
| 19 | `0x1089294` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x108929b` | **CBRANCH** | `` | `(ram, 0x10892a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x108929d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x10892a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x10892ab` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2710, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 24 | `0x10892ab` | **CBRANCH** | `` | `(ram, 0x10892b4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x10892ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x10892b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x10892b8` | **CALLIND** | `` | `(ram, 0x155767e, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x10892b8` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x10892b8` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x10892be` | **BRANCH** | `` | `(ram, 0x1089253, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x10892c0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 32 | `0x10892c0` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x10892c0` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4), (ram, 0x155797a...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x10892c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x10892c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x10892c6` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 37 | `0x10892c6` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |