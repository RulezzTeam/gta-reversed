# P-code Listing: `FUN_00573840`

> **Function:** `FUN_00573840` | **Entry:** `0x573840` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_00407271` | `0x540950` | — | [method.md](../thunk_FUN_00407271_0x540950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573843` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 1 | `0x573843` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x573843` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57384b` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 4 | `0x57384b` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57384b` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x573853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x57385b` | **CBRANCH** | `` | `(ram, 0x573867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x57385d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73146, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x573865` | **CBRANCH** | `` | `(ram, 0x5738a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x573867` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 11 | `0x573867` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x573867` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x57386f` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 14 | `0x57386f` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x57386f` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x573879` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540950, 8)` | Direct function call |
| 17 | `0x573879` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x573879` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x57387e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x573880` | **CBRANCH** | `` | `(ram, 0x5738a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x573882` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 22 | `0x573882` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x573882` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x57388a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 25 | `0x57388a` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57388a` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x573892` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x573892` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x573892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 30 | `0x573892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x573897` | **CBRANCH** | `` | `(ram, 0x5738a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x573899` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 33 | `0x573899` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x573899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 35 | `0x573899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x57389e` | **CBRANCH** | `` | `(ram, 0x5738a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5738a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5738a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x5738a3` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 40 | `0x5738a3` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5738a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 42 | `0x5738a4` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5738a4` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5738a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x5738a7` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 46 | `0x5738a7` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |