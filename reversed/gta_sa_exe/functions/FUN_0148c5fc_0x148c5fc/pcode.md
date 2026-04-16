# P-code Listing: `FUN_0148c5fc`

> **Function:** `FUN_0148c5fc` | **Entry:** `0x148c5fc` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148c68c` | `0x148c68c` | — | [method.md](../FUN_0148c68c_0x148c68c/method.md) | No |
| `FUN_0148c72c` | `0x148c72c` | — | [method.md](../FUN_0148c72c_0x148c72c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c60a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x100148d8, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1 | `0x148c60a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x100148e0, 4)` | Integer addition |
| | | | | | |
| 2 | `0x148c619` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4)` | Integer addition |
| 3 | `0x148c619` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x148c619` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x148c619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148c623` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x148c62a` | **CBRANCH** | `` | `(ram, 0x148c63a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148c638` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x100148e0, 4), (unique, 0x10000023, 4)` | Signed integer less-than (<) |
| 9 | `0x148c638` | **CBRANCH** | `` | `(ram, 0x148c63e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x148c638` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148c63a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x148c63c` | **BRANCH** | `` | `(ram, 0x148c682, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x148c643` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x100148d8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 14 | `0x148c64e` | **CALL** | `` | `(ram, 0x148c68c, 8)` | Direct function call |
| 15 | `0x148c64e` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148c64e` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(register, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148c64e` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148c64e` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(register, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148c64e` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(unique, 0x7400, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148c64e` | **INDIRECT** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x148c659` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(ram, 0x100148e4, 4), (const, 0x2, 4)` | Integer addition |
| 22 | `0x148c659` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x148c659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x148c65d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x148c660` | **CBRANCH** | `` | `(ram, 0x148c666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x148c662` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x148c664` | **BRANCH** | `` | `(ram, 0x148c682, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x148c666` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c72c, 8)` | Direct function call |
| 29 | `0x148c666` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148c666` | **INDIRECT** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148c666` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148c666` | **INDIRECT** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148c666` | **INDIRECT** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148c666` | **INDIRECT** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x148c66b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x148c66d` | **CBRANCH** | `` | `(ram, 0x148c673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x148c66f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x148c671` | **BRANCH** | `` | `(ram, 0x148c682, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x148c673` | **COPY** | `(ram, 0x100148ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x148c67d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x148c682` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x148c682` | **MULTIEQUAL** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148d8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x148c682` | **MULTIEQUAL** | `(ram, 0x100148dc, 4)` | `(register, 0x4, 4), (ram, 0x100148dc, 4), (ram, 0x100148d...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x148c682` | **MULTIEQUAL** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148e0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x148c682` | **MULTIEQUAL** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4), (ram, 0x100148e4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x148c682` | **MULTIEQUAL** | `(ram, 0x100148e8, 4)` | `(unique, 0x7400, 4), (ram, 0x100148e8, 4), (ram, 0x100148...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x148c682` | **MULTIEQUAL** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4), (ram, 0x100148ec, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x148c683` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x148c683` | **COPY** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4)` | Direct copy/assignment of a value |
| 50 | `0x148c683` | **COPY** | `(ram, 0x100148dc, 4)` | `(ram, 0x100148dc, 4)` | Direct copy/assignment of a value |
| 51 | `0x148c683` | **COPY** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4)` | Direct copy/assignment of a value |
| 52 | `0x148c683` | **COPY** | `(ram, 0x100148e4, 4)` | `(ram, 0x100148e4, 4)` | Direct copy/assignment of a value |
| 53 | `0x148c683` | **COPY** | `(ram, 0x100148e8, 4)` | `(ram, 0x100148e8, 4)` | Direct copy/assignment of a value |
| 54 | `0x148c683` | **COPY** | `(ram, 0x100148ec, 4)` | `(ram, 0x100148ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |