# P-code Listing: `FUN_00730330`

> **Function:** `FUN_00730330` | **Entry:** `0x730330` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730338` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x730338` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x730338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 3 | `0x730338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x73033b` | **CBRANCH** | `` | `(ram, 0x7303a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x73033d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x730346` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 7 | `0x73034b` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x73034b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x73034b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x730353` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x730357` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 12 | `0x730357` | **CBRANCH** | `` | `(ram, 0x730376, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x730360` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x730362` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x730362` | **CBRANCH** | `` | `(ram, 0x730376, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x730364` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x730364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x730364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x730367` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x730367` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x730367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x730367` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x73036a` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x73036a` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (unique, 0x7700, 4)` | Integer addition |
| 25 | `0x73036a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x73036a` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 27 | `0x73036a` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x73036e` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x73036e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x73036e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x730371` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x730374` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 33 | `0x730374` | **CBRANCH** | `` | `(ram, 0x730360, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x730376` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x730376` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x730376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x730379` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 38 | `0x730379` | **CBRANCH** | `` | `(ram, 0x730395, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x730380` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x730380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x730380` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x730380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x730383` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x730383` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x730383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x730383` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x730386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x730389` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x730389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x730389` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x730389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x73038c` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x73038c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x73038c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x73038f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x730392` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 57 | `0x730392` | **CBRANCH** | `` | `(ram, 0x730380, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x730395` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x730395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x730395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x730399` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 62 | `0x730399` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 63 | `0x7303aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |