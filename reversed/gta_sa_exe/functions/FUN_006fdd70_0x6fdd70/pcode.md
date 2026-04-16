# P-code Listing: `FUN_006fdd70`

> **Function:** `FUN_006fdd70` | **Entry:** `0x6fdd70` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_006fd7c0` | `0x6fd7c0` | — | [method.md](../FUN_006fd7c0_0x6fd7c0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fdd7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (stack, 0x10, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1 | `0x6fdd7d` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6fdd85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6fdd87` | **CBRANCH** | `` | `(ram, 0x6fddad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6fdd8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3ef78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6fdd91` | **CBRANCH** | `` | `(ram, 0x6fddad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6fdd97` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x6fdd97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6fdd97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6fdd9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x6fdda0` | **CBRANCH** | `` | `(ram, 0x6fddad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6fdda2` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x6fdda2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6fdda2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6fdda5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x6fddab` | **CBRANCH** | `` | `(ram, 0x6fddb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6fddad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6fddb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x6fddb3` | **COPY** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6fddb7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6fddbb` | **BRANCH** | `` | `(ram, 0x6fddc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x6fddc0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6fddc0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6fddc0` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6fddc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6fddc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x6fddc9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6fddcd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6fddd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x6fddd5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x6fddde` | **CALL** | `` | `(ram, 0x6fd7c0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 31 | `0x6fddde` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6fddde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6fddde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6fddde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6fddde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x6fddf1` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x6fddf4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x6fddf6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x6fddfc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc3ef78, 4)` | Integer addition |
| | | | | | |
| 40 | `0x6fde00` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 41 | `0x6fde00` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6fde05` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x6fde05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6fde05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000066, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6fde05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6fde05` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x6fde07` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 48 | `0x6fde07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x6fde07` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6fde07` | **MULTIEQUAL** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (ram, 0xc3ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6fde07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6fde0a` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer addition |
| 53 | `0x6fde0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 54 | `0x6fde0a` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6fde0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6fde0d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x6fde11` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 58 | `0x6fde11` | **CBRANCH** | `` | `(ram, 0x6fde07, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6fde1b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 60 | `0x6fde1d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| | | | | | |
| 61 | `0x6fde1f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x6fde1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6fde20` | **CBRANCH** | `` | `(ram, 0x6fde05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6fde22` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x6fde23` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 66 | `0x6fde29` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 67 | `0x6fde29` | **CBRANCH** | `` | `(ram, 0x6fddc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6fde30` | **CALL** | `` | `(ram, 0x7faec0, 8), (stack, 0x10, 4)` | Direct function call |
| 69 | `0x6fde30` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6fde30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6fde30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6fde30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6fde30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x6fde3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6fde41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x6fde41` | **COPY** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |