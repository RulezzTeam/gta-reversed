# P-code Listing: `FUN_00cbee90`

> **Function:** `FUN_00cbee90` | **Entry:** `0xcbee90` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01243980` | `0x1243980` | — | [method.md](../FUN_01243980_0x1243980/method.md) | No |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `FUN_00cc0960` | `0xcc0960` | — | [method.md](../FUN_00cc0960_0xcc0960/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |
| `FUN_012446a0` | `0x12446a0` | — | [method.md](../FUN_012446a0_0x12446a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbee99` | **CALL** | `` | `(ram, 0x1243980, 8)` | Direct function call |
| 1 | `0xcbee99` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbee99` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0xcbeea3` | **CALLIND** | `` | `(ram, 0x15576a6, 4), (unique, 0x1000006c, 4)` | Indirect (virtual/computed) function call |
| 4 | `0xcbeea3` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbeea3` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcbeea3` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xcbeeac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcbeeaf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0xcbeeb3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0xcbeebc` | **CALL** | `(unique, 0x10000084, 4)` | `(ram, 0xcc0960, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 11 | `0xcbeebc` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbeebc` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbeebc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbeebc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcbeec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0xcbeec6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0xcbeecf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 18 | `0xcbeecf` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbeecf` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbeecf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcbeecf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0xcbeed8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0xcbeed8` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbeed8` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcbeed8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbeed8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0xcbeee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0xcbeee2` | **CBRANCH** | `` | `(ram, 0xcbeef4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0xcbeee9` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x10000070, 4)` | Indirect (virtual/computed) function call |
| 30 | `0xcbeee9` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbeee9` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbeee9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcbeee9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcbeee9` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0xcbeeef` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0xcbeef2` | **BRANCH** | `` | `(ram, 0xcbef0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0xcbeef7` | **CALL** | `(unique, 0x10000088, 4)` | `(ram, 0x12446a0, 8)` | Direct function call |
| 38 | `0xcbeef7` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xcbeef7` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcbeef7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcbeef7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcbeef7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xcbeefc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0xcbef06` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x10000074, 4)` | Indirect (virtual/computed) function call |
| 45 | `0xcbef06` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xcbef06` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcbef06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcbef06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcbef06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcbef06` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0xcbef0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0xcbef0f` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0xcbef0f` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0xcbef12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0xcbef12` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 56 | `0xcbef12` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |