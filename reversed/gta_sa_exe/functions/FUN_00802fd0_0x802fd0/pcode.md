# P-code Listing: `FUN_00802fd0`

> **Function:** `FUN_00802fd0` | **Entry:** `0x802fd0` | **Total ops:** 99

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008030c0` | `0x8030c0` | — | [method.md](../FUN_008030c0_0x8030c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x802fe4` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Integer addition |
| 1 | `0x802fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x802fe4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x3a, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x802fe4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x802fe4` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x802fe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x802fed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x802fef` | **CBRANCH** | `` | `(ram, 0x802ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x802fef` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x802ff1` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x802ff3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x802ffc` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Integer addition |
| 12 | `0x802ffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x802ffc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x2f, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x802ffc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x802ffc` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x802ffc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x803005` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x803007` | **CBRANCH** | `` | `(ram, 0x80300b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x803007` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x803009` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x80300b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x803014` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Integer addition |
| 23 | `0x803014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x803014` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x5c, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x803014` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x803014` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x803014` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x80301d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x80301f` | **CBRANCH** | `` | `(ram, 0x803023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x80301f` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x803021` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x803023` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x80302b` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Integer addition |
| 34 | `0x80302b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x80302b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x2e, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x80302b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x80302b` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x80302b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x803036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x803038` | **CBRANCH** | `` | `(ram, 0x803084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x803046` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(ram, 0xc9a65c, 4), (const, 0x21c, 4)` | Integer addition |
| 42 | `0x803046` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x7a00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 43 | `0x803046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 44 | `0x803046` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x80304d` | **INT_NOTEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x10000095, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x80304f` | **CBRANCH** | `` | `(ram, 0x803084, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 47 | `0x80304f` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x80304f` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x80304f` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x803058` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000009a, 4), (const, 0x114, 4)` | Integer addition |
| 51 | `0x803058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x803058` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000095, 4), (register,...` | Indirect (virtual/computed) function call |
| 53 | `0x803058` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000009a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x803058` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(unique, 0x1000009e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x803058` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x803061` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x803063` | **CBRANCH** | `` | `(ram, 0x80308d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x80306b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 59 | `0x803070` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Integer addition |
| 60 | `0x803070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x803070` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 62 | `0x803070` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x803070` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x803070` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x803079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x80307b` | **CBRANCH** | `` | `(ram, 0x80308d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x80307d` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x10000095, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x80307d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x80307d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x803084` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x803084` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x803086` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x803086` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x80308c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x80308c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 76 | `0x80308c` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| 77 | `0x80308c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 78 | `0x80308c` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| 79 | `0x80308c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 80 | `0x80308d` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x10000095, 4), (const, 0x28, 4)` | Integer addition |
| 81 | `0x80308d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x80308d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x80308d` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x80308d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x803090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x803092` | **CBRANCH** | `` | `(ram, 0x803084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x803094` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x8030a5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x8030ad` | **CALL** | `` | `(ram, 0x8030c0, 8), (stack, 0x4, 4), (const, 0x5, 4), (un...` | Direct function call |
| 90 | `0x8030ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x8030ad` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x8030ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x8030ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x8030ad` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x8032d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x8030b2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x8030bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x8030bf` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 98 | `0x8030bf` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |