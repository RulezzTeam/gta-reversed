# P-code Listing: `FUN_0114ccb0`

> **Function:** `FUN_0114ccb0` | **Entry:** `0x114ccb0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0114cd90` | `0x114cd90` | — | [method.md](../FUN_0114cd90_0x114cd90/method.md) | No |
| `FUN_0114cfe0` | `0x114cfe0` | — | [method.md](../FUN_0114cfe0_0x114cfe0/method.md) | No |
| `FUN_0114d000` | `0x114d000` | — | [method.md](../FUN_0114d000_0x114d000/method.md) | No |
| `FUN_0114d090` | `0x114d090` | — | [method.md](../FUN_0114d090_0x114d090/method.md) | No |
| `FUN_0114cee0` | `0x114cee0` | — | [method.md](../FUN_0114cee0_0x114cee0/method.md) | No |
| `FUN_0114cdc0` | `0x114cdc0` | — | [method.md](../FUN_0114cdc0_0x114cdc0/method.md) | No |
| `FUN_0114d190` | `0x114d190` | — | [method.md](../FUN_0114d190_0x114d190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114ccb9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x114ccc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114cd90, 8)` | Direct function call |
| 2 | `0x114ccc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x114ccc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x114ccc7` | **CBRANCH** | `` | `(ram, 0x114ccd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x114ccd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114cfe0, 8)` | Direct function call |
| 6 | `0x114ccd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x114ccd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x114ccda` | **CBRANCH** | `` | `(ram, 0x114cd25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x114ccdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114d000, 8)` | Direct function call |
| 10 | `0x114ccdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x114cce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x114ccee` | **CBRANCH** | `` | `(ram, 0x114cd0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x114ccf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114d090, 8)` | Direct function call |
| 14 | `0x114ccf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x114ccf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x114ccf7` | **CBRANCH** | `` | `(ram, 0x114cd03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x114cd03` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x114cd0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x114cd13` | **CBRANCH** | `` | `(ram, 0x114cd1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x114cd23` | **BRANCH** | `` | `(ram, 0x114cd45, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x114cd25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114cee0, 8)` | Direct function call |
| 22 | `0x114cd25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x114cd2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x114cd2c` | **CBRANCH** | `` | `(ram, 0x114cd45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x114cd2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114d090, 8)` | Direct function call |
| 26 | `0x114cd2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x114cd33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x114cd35` | **CBRANCH** | `` | `(ram, 0x114cd3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x114cd3e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x114cd45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x114cd45` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x114cd4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114cdc0, 8), (unique, 0x6800, 4)` | Direct function call |
| 33 | `0x114cd4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x114cd54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x114cd56` | **CBRANCH** | `` | `(ram, 0x114cd5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x114cd58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x114cd5d` | **BRANCH** | `` | `(ram, 0x114cd8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x114cd5f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x114cd66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114d190, 8), (unique, 0x6800, 4)` | Direct function call |
| 40 | `0x114cd66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x114cd6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x114cd70` | **CBRANCH** | `` | `(ram, 0x114cd79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x114cd72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x114cd77` | **BRANCH** | `` | `(ram, 0x114cd8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x114cd79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114cfe0, 8)` | Direct function call |
| 46 | `0x114cd79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x114cd7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x114cd80` | **CBRANCH** | `` | `(ram, 0x114cd89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x114cd82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x114cd87` | **BRANCH** | `` | `(ram, 0x114cd8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x114cd8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x114cd8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x114cd8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 54 | `0x114cd8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x114cd8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x114cd8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x114cd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x114cd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x114cd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x114cd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x114cd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x114cd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |