# P-code Listing: `FUN_0067b5c0`

> **Function:** `FUN_0067b5c0` | **Entry:** `0x67b5c0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0060a9c0` | `0x60a9c0` | — | [method.md](../FUN_0060a9c0_0x60a9c0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xa9b690` | `DAT_00a9b690` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00a9b690/code.c) | [references.md](../../data/globals/DAT_00a9b690/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b5c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e69b8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x67b5ca` | **CBRANCH** | `` | `(ram, 0x67b5dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x67b5d3` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x172, 4), (const, 0x8, 4)` | Direct function call |
| 3 | `0x67b5d3` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x67b5d3` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x67b5db` | **BRANCH** | `` | `(ram, 0x67b5fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x67b5dd` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 7 | `0x67b5dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x67b5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x67b5e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x67b5e2` | **CBRANCH** | `` | `(ram, 0x67b60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x67b5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xa9b690, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x67b5ef` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 13 | `0x67b5ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x67b5ef` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x67b5ef` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x67b5ef` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x67b5ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x67b5f4` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 19 | `0x67b5f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 20 | `0x67b5f4` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67b5f4` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67b5f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x67b5f7` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 24 | `0x67b5f7` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x67b5f7` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x67b5fd` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 27 | `0x67b5fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x67b5fd` | **MULTIEQUAL** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (ram, 0x8e69b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x67b5fd` | **MULTIEQUAL** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (ram, 0xa9b690, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x67b5fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x67b600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x67b602` | **CBRANCH** | `` | `(ram, 0x67b60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x67b604` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x67b607` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x67b607` | **COPY** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1)` | Direct copy/assignment of a value |
| 36 | `0x67b607` | **COPY** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x67b60a` | **MULTIEQUAL** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (ram, 0x8e69b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x67b60a` | **MULTIEQUAL** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (ram, 0xa9b690, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x67b60e` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 40 | `0x67b60e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x67b60e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x67b60e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x67b60e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x67b615` | **CBRANCH** | `` | `(ram, 0x67b62f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x67b619` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 46 | `0x67b619` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x67b619` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x67b61e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x67b620` | **CBRANCH** | `` | `(ram, 0x67b652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x67b624` | **CALL** | `` | `(ram, 0x60a9c0, 8)` | Direct function call |
| 51 | `0x67b624` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x67b624` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x67b629` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x67b62c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x67b62c` | **COPY** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1)` | Direct copy/assignment of a value |
| 56 | `0x67b62c` | **COPY** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x67b62f` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 58 | `0x67b62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x67b62f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x67b635` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x67b635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x67b635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x67b641` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 64 | `0x67b641` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67b641` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x67b64d` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| 67 | `0x67b64d` | **INDIRECT** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67b64d` | **INDIRECT** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x67b652` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 70 | `0x67b652` | **MULTIEQUAL** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1), (ram, 0x8e69b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x67b652` | **MULTIEQUAL** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4), (ram, 0xa9b690, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x67b655` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x67b655` | **COPY** | `(ram, 0x8e69b8, 1)` | `(ram, 0x8e69b8, 1)` | Direct copy/assignment of a value |
| 74 | `0x67b655` | **COPY** | `(ram, 0xa9b690, 4)` | `(ram, 0xa9b690, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |