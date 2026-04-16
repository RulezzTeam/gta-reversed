# P-code Listing: `FUN_007fdb80`

> **Function:** `FUN_007fdb80` | **Entry:** `0x7fdb80` | **Total ops:** 93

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fdb87` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (ram, 0xc9a51c, 4)` | Signed integer less-than (<) |
| 1 | `0x7fdb87` | **CBRANCH** | `` | `(ram, 0x7fdbb1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fdb90` | **COPY** | `(ram, 0xc9a51c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fdb9a` | **COPY** | `(ram, 0xc98960, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7fdba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7fdbab` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 6 | `0x7fdbab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7fdbab` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 8 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc9894c, 4)` | `(ram, 0xc9894c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc98950, 4)` | `(ram, 0xc98950, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc98954, 4)` | `(ram, 0xc98954, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fdbab` | **INDIRECT** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fdbab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc9894c, 4)` | `(ram, 0xc9894c, 4), (ram, 0xc9894c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc98950, 4)` | `(ram, 0xc98950, 4), (ram, 0xc98950, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc98954, 4)` | `(ram, 0xc98954, 4), (ram, 0xc98954, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (ram, 0xc9a514, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7fdbb1` | **MULTIEQUAL** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4), (ram, 0xc9a51c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7fdbbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0xc9a514, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7fdbbe` | **CBRANCH** | `` | `(ram, 0x7fdc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7fdbc0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 26 | `0x7fdbc0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 27 | `0x7fdbc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000093, 4)` | Load value from memory address |
| 28 | `0x7fdbc0` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x884954, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fdbc0` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7fdbc8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 31 | `0x7fdbc8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x7fdbc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000097, 4)` | Load value from memory address |
| 33 | `0x7fdbc8` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x884950, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fdbc8` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7fdbcf` | **COPY** | `(ram, 0xc9a514, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7fdbe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x7fdbe7` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 38 | `0x7fdbe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7fdbe7` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 40 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc9894c, 4)` | `(ram, 0xc9894c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc98950, 4)` | `(unique, 0x10000087, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc98954, 4)` | `(ram, 0xc98954, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7fdbe7` | **INDIRECT** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fdbe7` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 48 | `0x7fdbe7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7fdbfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7fdc00` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 51 | `0x7fdc00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x7fdc00` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 53 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc9894c, 4)` | `(unique, 0x10000083, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc98950, 4)` | `(ram, 0xc98950, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc98954, 4)` | `(ram, 0xc98954, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7fdc00` | **INDIRECT** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7fdc00` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 61 | `0x7fdc00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7fdc0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98954, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7fdc0e` | **CBRANCH** | `` | `(ram, 0x7fdc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7fdc1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7fdc23` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 66 | `0x7fdc23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7fdc23` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 68 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc9894c, 4)` | `(ram, 0xc9894c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc98950, 4)` | `(ram, 0xc98950, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc98954, 4)` | `(unique, 0x1000008b, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7fdc23` | **INDIRECT** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7fdc23` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 76 | `0x7fdc23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7fdc29` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc9894c, 4)` | `(ram, 0xc9894c, 4), (ram, 0xc9894c, 4), (ram, 0xc9894c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc98950, 4)` | `(ram, 0xc98950, 4), (ram, 0xc98950, 4), (ram, 0xc98950, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc98954, 4)` | `(ram, 0xc98954, 4), (ram, 0xc98954, 4), (ram, 0xc98954, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (ram, 0xc9a514, 4), (ram, 0xc9a514, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7fdc29` | **MULTIEQUAL** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4), (ram, 0xc9a51c, 4), (ram, 0xc9a51c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x7fdc2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x7fdc2f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 87 | `0x7fdc2f` | **COPY** | `(ram, 0xc9894c, 4)` | `(ram, 0xc9894c, 4)` | Direct copy/assignment of a value |
| 88 | `0x7fdc2f` | **COPY** | `(ram, 0xc98950, 4)` | `(ram, 0xc98950, 4)` | Direct copy/assignment of a value |
| 89 | `0x7fdc2f` | **COPY** | `(ram, 0xc98954, 4)` | `(ram, 0xc98954, 4)` | Direct copy/assignment of a value |
| 90 | `0x7fdc2f` | **COPY** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4)` | Direct copy/assignment of a value |
| 91 | `0x7fdc2f` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 92 | `0x7fdc2f` | **COPY** | `(ram, 0xc9a51c, 4)` | `(ram, 0xc9a51c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |