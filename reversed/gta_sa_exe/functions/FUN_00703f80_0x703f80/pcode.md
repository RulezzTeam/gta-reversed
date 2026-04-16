# P-code Listing: `FUN_00703f80`

> **Function:** `FUN_00703f80` | **Entry:** `0x703f80` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |
| `FUN_00703520` | `0x703520` | — | [method.md](../FUN_00703520_0x703520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703f80` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x703f90` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 2 | `0x703f90` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x703f90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x703f90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x703f90` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x703f90` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x703f90` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x703f90` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x703f90` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x703f90` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x703f90` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x703f90` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x703f90` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x703f90` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x703f90` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x703f90` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x703f90` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x703f90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x703f95` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 20 | `0x703f95` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x703f95` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x703f95` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x703f95` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x703f95` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x703f95` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x703f95` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x703f95` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x703f95` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x703f95` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x703f95` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x703f95` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x703f95` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x703f95` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x703f95` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x703f95` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x703f95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x703f95` | **COPY** | `(unique, 0x1000013a, 4)` | `(ram, 0x8d50b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x703fae` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 39 | `0x703fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x703fae` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x703fae` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x703fae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x703fae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x703fae` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x703fae` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x703fae` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x703fae` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x703fae` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x703fae` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x703fae` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x703fae` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x703fae` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x703fae` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x703fae` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x703fae` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x703fae` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x703fae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x703fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x703fba` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 60 | `0x703fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x703fba` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x703fba` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x703fba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x703fba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x703fba` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x703fba` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x703fba` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x703fba` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x703fba` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x703fba` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x703fba` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x703fba` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x703fba` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x703fba` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x703fba` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x703fba` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x703fba` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x703fba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x703fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x703fc1` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000013a, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x703fc7` | **PIECE** | `(unique, 0x100000f7, 3)` | `(stack, 0x8, 1), (stack, 0x6, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 82 | `0x703fcf` | **SUBPIECE** | `(unique, 0x100000f0, 3)` | `(unique, 0x10000136, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x703fcf` | **PIECE** | `(unique, 0x100000ec, 4)` | `(stack, 0x8, 1), (unique, 0x100000f0, 3)` | Concatenate two values into a larger one |
| 84 | `0x703fcf` | **INT_RIGHT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000146, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x703fcf` | **CAST** | `(unique, 0x10000146, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x703fda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x703fe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (ram, 0x8d50b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (ram, 0xc40158, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (ram, 0xc40164, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (ram, 0xc40168, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (ram, 0xc4016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (ram, 0xc40170, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x703fe0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x703fe6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x703ff8` | **INT2FLOAT** | `(unique, 0x10000126, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 99 | `0x704003` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000006a, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x70400e` | **COPY** | `(ram, 0xc401ec, 4)` | `(ram, 0xc40164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x70401a` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010a, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x70401e` | **COPY** | `(ram, 0xc40208, 4)` | `(ram, 0xc4016c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x70402a` | **FLOAT_NEG** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 104 | `0x704030` | **COPY** | `(ram, 0xc401f0, 4)` | `(ram, 0xc40168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x704036` | **INT2FLOAT** | `(unique, 0x10000122, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 106 | `0x704040` | **COPY** | `(ram, 0xc4020c, 4)` | `(ram, 0xc40168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x70404c` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000010e, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x70404e` | **COPY** | `(ram, 0xc40224, 4)` | `(ram, 0xc40164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x70405a` | **COPY** | `(ram, 0xc40228, 4)` | `(ram, 0xc40170, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x704064` | **COPY** | `(ram, 0xc40240, 4)` | `(ram, 0xc4016c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x70406a` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 112 | `0x704070` | **COPY** | `(ram, 0xc40244, 4)` | `(ram, 0xc40170, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x704076` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000010e, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x70407f` | **CALL** | `` | `(ram, 0x700ec0, 8), (unique, 0x10000112, 4), (unique, 0x1...` | Direct function call |
| 115 | `0x70407f` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70407f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70407f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70407f` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70407f` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70407f` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70407f` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70407f` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70407f` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70407f` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70407f` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70407f` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70407f` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70407f` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70407f` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70407f` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70407f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x70408c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 133 | `0x70408c` | **CBRANCH** | `` | `(ram, 0x703fe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x70409c` | **COPY** | `(ram, 0xc401ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7040a6` | **COPY** | `(ram, 0xc401f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7040b0` | **COPY** | `(ram, 0xc40208, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7040ba` | **COPY** | `(ram, 0xc4020c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7040c4` | **COPY** | `(ram, 0xc40224, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7040ce` | **COPY** | `(ram, 0xc40228, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7040d8` | **COPY** | `(ram, 0xc40240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7040e2` | **COPY** | `(ram, 0xc40244, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7040ec` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 143 | `0x7040ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7040ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 145 | `0x7040ec` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7040ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7040ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7040ec` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7040ec` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7040ec` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7040ec` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7040ec` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7040ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7040ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7040f9` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 164 | `0x7040f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7040f9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 166 | `0x7040f9` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7040f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7040f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7040f9` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7040f9` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7040f9` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7040f9` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7040f9` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7040f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7040f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7040fc` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 185 | `0x70411f` | **INT2FLOAT** | `(unique, 0x1000012e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 186 | `0x70412c` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 187 | `0x70412c` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x70412c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x70412c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x70412c` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x70412c` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70412c` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70412c` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70412c` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70412c` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70412c` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70412c` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70412c` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70412c` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x70412c` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x70412c` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x70412c` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70412c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x704134` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 205 | `0x704134` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x704134` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x704134` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x704134` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x704134` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x704134` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x704134` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x704134` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x704134` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x704134` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x704134` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x704134` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x704134` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x704134` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x704134` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x704134` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x704134` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x704148` | **CALL** | `` | `(ram, 0x703520, 8)` | Direct function call |
| 223 | `0x704148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 224 | `0x704148` | **INDIRECT** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x704148` | **COPY** | `(ram, 0x8d50b8, 4)` | `(ram, 0x8d50b8, 4)` | Direct copy/assignment of a value |
| 226 | `0x704148` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x704148` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 228 | `0x704148` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x704148` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 230 | `0x704148` | **INDIRECT** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x704148` | **COPY** | `(ram, 0xc40158, 4)` | `(ram, 0xc40158, 4)` | Direct copy/assignment of a value |
| 232 | `0x704148` | **INDIRECT** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x704148` | **COPY** | `(ram, 0xc40164, 4)` | `(ram, 0xc40164, 4)` | Direct copy/assignment of a value |
| 234 | `0x704148` | **INDIRECT** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x704148` | **COPY** | `(ram, 0xc40168, 4)` | `(ram, 0xc40168, 4)` | Direct copy/assignment of a value |
| 236 | `0x704148` | **INDIRECT** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x704148` | **COPY** | `(ram, 0xc4016c, 4)` | `(ram, 0xc4016c, 4)` | Direct copy/assignment of a value |
| 238 | `0x704148` | **INDIRECT** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x704148` | **COPY** | `(ram, 0xc40170, 4)` | `(ram, 0xc40170, 4)` | Direct copy/assignment of a value |
| 240 | `0x704148` | **INDIRECT** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x704148` | **COPY** | `(ram, 0xc401ec, 4)` | `(ram, 0xc401ec, 4)` | Direct copy/assignment of a value |
| 242 | `0x704148` | **INDIRECT** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x704148` | **COPY** | `(ram, 0xc401f0, 4)` | `(ram, 0xc401f0, 4)` | Direct copy/assignment of a value |
| 244 | `0x704148` | **INDIRECT** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x704148` | **COPY** | `(ram, 0xc40208, 4)` | `(ram, 0xc40208, 4)` | Direct copy/assignment of a value |
| 246 | `0x704148` | **INDIRECT** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x704148` | **COPY** | `(ram, 0xc4020c, 4)` | `(ram, 0xc4020c, 4)` | Direct copy/assignment of a value |
| 248 | `0x704148` | **INDIRECT** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x704148` | **COPY** | `(ram, 0xc40224, 4)` | `(ram, 0xc40224, 4)` | Direct copy/assignment of a value |
| 250 | `0x704148` | **INDIRECT** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x704148` | **COPY** | `(ram, 0xc40228, 4)` | `(ram, 0xc40228, 4)` | Direct copy/assignment of a value |
| 252 | `0x704148` | **INDIRECT** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x704148` | **COPY** | `(ram, 0xc40240, 4)` | `(ram, 0xc40240, 4)` | Direct copy/assignment of a value |
| 254 | `0x704148` | **INDIRECT** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x704148` | **COPY** | `(ram, 0xc40244, 4)` | `(ram, 0xc40244, 4)` | Direct copy/assignment of a value |
| 256 | `0x704148` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x704148` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |