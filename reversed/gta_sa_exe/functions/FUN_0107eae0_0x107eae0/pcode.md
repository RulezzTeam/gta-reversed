# P-code Listing: `FUN_0107eae0`

> **Function:** `FUN_0107eae0` | **Entry:** `0x107eae0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0107eb90` | `0x107eb90` | — | [method.md](../FUN_0107eb90_0x107eb90/method.md) | No |
| `?` | `(ram, 0x1557642, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x139619c` | `DAT_0139619c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0139619c/code.c) | [references.md](../../data/globals/DAT_0139619c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107eae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139619c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x107eaed` | **CBRANCH** | `` | `(ram, 0x107eb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x107eaf8` | **CALL** | `` | `(ram, 0x107eb90, 8), (const, 0x4, 4), (const, 0x0, 4), (u...` | Direct function call |
| 3 | `0x107eaf8` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x107eaf8` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x107eaf8` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x107eaf8` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x107eaf8` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x153de0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x107eb00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x13961a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x107eb07` | **CBRANCH** | `` | `(ram, 0x107eb27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x107eb14` | **CALLIND** | `` | `(ram, 0x1557642, 4), (ram, 0x13961a4, 4), (const, 0x2710, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x107eb14` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x107eb14` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x107eb14` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x107eb14` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x107eb21` | **CALLIND** | `` | `(ram, 0x1557632, 4), (ram, 0x13961a4, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x107eb21` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x107eb21` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x107eb21` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x107eb21` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x107eb27` | **MULTIEQUAL** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (ram, 0x139619c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x107eb27` | **MULTIEQUAL** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (ram, 0x13961a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x107eb27` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x107eb27` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x107eb36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x139619c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x107eb3a` | **CBRANCH** | `` | `(ram, 0x107eb4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x107eb41` | **LOAD** | `(unique, 0x10000066, 4)` | `(const, 0x1a1, 4), (ram, 0x139619c, 4)` | Load value from memory address |
| 27 | `0x107eb41` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x107eb46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 29 | `0x107eb46` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x107eb46` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x107eb46` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x107eb46` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x107eb46` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x107eb4b` | **BRANCH** | `` | `(ram, 0x107eb54, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x107eb54` | **COPY** | `(ram, 0x139619c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x107eb54` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x107eb54` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x107eb5e` | **COPY** | `(ram, 0x13961a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x107eb68` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x107eb6a` | **BRANCH** | `` | `(ram, 0x107eb6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x107eb6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x107eb6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x107eb6e` | **MULTIEQUAL** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (ram, 0x139619c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x107eb6e` | **MULTIEQUAL** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (ram, 0x13961a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x107eb6e` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x107eb6e` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x107eb71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x107eb71` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 49 | `0x107eb71` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 50 | `0x107eb71` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 51 | `0x107eb71` | **COPY** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |