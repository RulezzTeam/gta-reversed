# P-code Listing: `FUN_004c6810`

> **Function:** `FUN_004c6810` | **Entry:** `0x4c6810` | **Total ops:** 826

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
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6815` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c681a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c681a` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4c681f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4c681f` | **CBRANCH** | `` | `(ram, 0x4c6821, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c681f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x4c681f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x4c681f` | **BRANCH** | `` | `(ram, 0x4c681f, 1)` | Unconditional jump to target address |
| 8 | `0x4c681f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4c681f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (ram, 0xa9b6a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (ram, 0xa9b6a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (ram, 0xa9b6a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (ram, 0xa9b6ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (ram, 0xa9b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (ram, 0xa9b6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (ram, 0xa9b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4c681f` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (ram, 0xa9b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4c681f` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (ram, 0xaae954, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4c681f` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4c681f` | **MULTIEQUAL** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (ram, 0xaae96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4c681f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4c681f` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4c682d` | **COPY** | `(ram, 0xb1bf58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4c6833` | **COPY** | `(ram, 0xb1c934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4c6839` | **COPY** | `(ram, 0xb1c960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4c683f` | **COPY** | `(ram, 0xb1e128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4c6845` | **COPY** | `(ram, 0xb1e158, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4c684b` | **COPY** | `(ram, 0xb1e958, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4c6851` | **COPY** | `(ram, 0xb1f650, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4c6857` | **COPY** | `(ram, 0xb478f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4c685d` | **COPY** | `(ram, 0xb4c2d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4c6863` | **COPY** | `(ram, 0xaae950, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4c686d` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(ram, 0xaae954, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x4c686d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4c686d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4c686d` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4c686d` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4c686d` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4c686d` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4c686d` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4c686d` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c686d` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c686d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4c687b` | **PTRSUB** | `(ram, 0xa9b6a0, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x4c6885` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x1000016d, 4), (const, 0x0, 4)` | Direct function call |
| 68 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4c6885` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4c6885` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4c6885` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4c6885` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c6885` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c6885` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c6885` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c6885` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0x968e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x4c6894` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x1000014d, 4)` | Direct function call |
| 90 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c6894` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c6894` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c6894` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c6894` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4c6894` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4c6894` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4c6894` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c6894` | **COPY** | `(unique, 0x1000014d, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4c68a0` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x4c68a3` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x4c68a3` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 114 | `0x4c68a3` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000018d, 4), (unique, 0x100001c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x4c68a9` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x4c68aa` | **COPY** | `(ram, 0xaae96c, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x4c68b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x4c68bd` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 119 | `0x4c68bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4c68bd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4c68bd` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c68bd` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c68bd` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4c68bd` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c68bd` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c68bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4c68ce` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000171, 4), (const, 0x0, 4)` | Direct function call |
| 143 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(unique, 0x10000209, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c68ce` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4c68ce` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4c68ce` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c68ce` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4c68ce` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4c68ce` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0x968e80, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x4c68ce` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4c68da` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x10000151, 4)` | Direct function call |
| 166 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4c68da` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c68da` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4c68da` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4c68da` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4c68da` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4c68da` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4c68da` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4c68da` | **COPY** | `(unique, 0x10000151, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4c68e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 188 | `0x4c68e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022d, 4), (const, 0x42a...` | Store value to memory address |
| 189 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c68e4` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4c68e4` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4c68e4` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4c68e4` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4c68e4` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4c68e4` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x4c68e4` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4c68ee` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x4c68f1` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x4c68f1` | **INT_MULT** | `(unique, 0x100001d1, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 214 | `0x4c68f1` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000191, 4), (unique, 0x100001d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x4c68f7` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 216 | `0x4c68fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x4c6901` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 218 | `0x4c6901` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x4c6901` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 220 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4c6901` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4c6901` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4c6901` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4c6901` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4c6901` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4c6901` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4c6901` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4c6901` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4c6912` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000175, 4), (const, 0x0, 4)` | Direct function call |
| 242 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(unique, 0x1000020d, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4c6912` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4c6912` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4c6912` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4c6912` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4c6912` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4c6912` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4c6912` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4c6912` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0x968eb0, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x4c6912` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x4c691e` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x10000155, 4)` | Direct function call |
| 265 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4c691e` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4c691e` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4c691e` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4c691e` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4c691e` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4c691e` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4c691e` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4c691e` | **COPY** | `(unique, 0x10000155, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x4c6923` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 287 | `0x4c6923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000235, 4), (const, 0x42a...` | Store value to memory address |
| 288 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4c6923` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4c6923` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4c6923` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4c6923` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4c6923` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4c6923` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4c6923` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4c6923` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x4c6923` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x4c692d` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 311 | `0x4c6930` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x4c6930` | **INT_MULT** | `(unique, 0x100001d9, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 313 | `0x4c6930` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000195, 4), (unique, 0x100001d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x4c6936` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 315 | `0x4c693c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x4c6940` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 317 | `0x4c6940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x4c6940` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 319 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4c6940` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4c6940` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4c6940` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4c6940` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4c6940` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4c6940` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4c6940` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4c6940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x4c6951` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000179, 4), (const, 0x0, 4)` | Direct function call |
| 341 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(unique, 0x10000211, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4c6951` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4c6951` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4c6951` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4c6951` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4c6951` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4c6951` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4c6951` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4c6951` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0x968ee0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x4c6951` | **COPY** | `(unique, 0x10000211, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x4c695d` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x10000159, 4)` | Direct function call |
| 364 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4c695d` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4c695d` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4c695d` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4c695d` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4c695d` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4c695d` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4c695d` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4c695d` | **COPY** | `(unique, 0x10000159, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x4c6962` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 386 | `0x4c6962` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023d, 4), (const, 0x42a...` | Store value to memory address |
| 387 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4c6962` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4c6962` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4c6962` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4c6962` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4c6962` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4c6962` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4c6962` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4c6962` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x4c6962` | **CAST** | `(unique, 0x1000023d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x4c696c` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x4c696f` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x4c696f` | **INT_MULT** | `(unique, 0x100001e1, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 412 | `0x4c696f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000199, 4), (unique, 0x100001e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x4c6975` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 414 | `0x4c697b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 415 | `0x4c697f` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 416 | `0x4c697f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x4c697f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 418 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4c697f` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4c697f` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4c697f` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4c697f` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4c697f` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4c697f` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4c697f` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4c697f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x4c6990` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x1000017d, 4), (const, 0x0, 4)` | Direct function call |
| 440 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(unique, 0x10000215, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4c6990` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4c6990` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4c6990` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c6990` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4c6990` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4c6990` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4c6990` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4c6990` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0x968f10, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x4c6990` | **COPY** | `(unique, 0x10000215, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x4c699c` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x1000015d, 4)` | Direct function call |
| 463 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4c699c` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4c699c` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4c699c` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4c699c` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4c699c` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4c699c` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4c699c` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4c699c` | **COPY** | `(unique, 0x1000015d, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x4c69a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 485 | `0x4c69a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000245, 4), (const, 0x42a...` | Store value to memory address |
| 486 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4c69a1` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4c69a1` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4c69a1` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4c69a1` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4c69a1` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4c69a1` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x4c69a1` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x4c69ab` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 509 | `0x4c69ae` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x4c69ae` | **INT_MULT** | `(unique, 0x100001e9, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 511 | `0x4c69ae` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x4c69b4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 513 | `0x4c69ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x4c69be` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 515 | `0x4c69be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x4c69be` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 517 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4c69be` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4c69be` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4c69be` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4c69be` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4c69be` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4c69be` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4c69be` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4c69be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x4c69cf` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000181, 4), (const, 0x0, 4)` | Direct function call |
| 539 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(unique, 0x10000219, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4c69cf` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4c69cf` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4c69cf` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4c69cf` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4c69cf` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4c69cf` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0x968f40, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x4c69cf` | **COPY** | `(unique, 0x10000219, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x4c69db` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x10000161, 4)` | Direct function call |
| 562 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4c69db` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4c69db` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4c69db` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4c69db` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4c69db` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4c69db` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4c69db` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4c69db` | **COPY** | `(unique, 0x10000161, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x4c69e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 584 | `0x4c69e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024d, 4), (const, 0x42a...` | Store value to memory address |
| 585 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4c69e0` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4c69e0` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4c69e0` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4c69e0` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4c69e0` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4c69e0` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x4c69e0` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x4c69ea` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 608 | `0x4c69ed` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x4c69ed` | **INT_MULT** | `(unique, 0x100001f1, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 610 | `0x4c69ed` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x4c69f3` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 612 | `0x4c69f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 613 | `0x4c69fd` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 614 | `0x4c69fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x4c69fd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 616 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4c69fd` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4c69fd` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4c69fd` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4c69fd` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4c69fd` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4c69fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x4c6a0e` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000185, 4), (const, 0x0, 4)` | Direct function call |
| 638 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(unique, 0x1000021d, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4c6a0e` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4c6a0e` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0x968f70, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x4c6a0e` | **COPY** | `(unique, 0x1000021d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x4c6a1a` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x10000165, 4)` | Direct function call |
| 661 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4c6a1a` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4c6a1a` | **COPY** | `(unique, 0x10000165, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x4c6a1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 683 | `0x4c6a1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000255, 4), (const, 0x42a...` | Store value to memory address |
| 684 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4c6a1f` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4c6a1f` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 705 | `0x4c6a1f` | **CAST** | `(unique, 0x10000255, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x4c6a29` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xaae950, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 707 | `0x4c6a2c` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xaae954, 4)` | Pointer subtraction or struct field offset access |
| 708 | `0x4c6a2c` | **INT_MULT** | `(unique, 0x100001f9, 4)` | `(ram, 0xaae950, 4), (const, 0x8, 4)` | Integer multiplication |
| 709 | `0x4c6a2c` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x4c6a32` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xaae950, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 711 | `0x4c6a38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 712 | `0x4c6a3c` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 713 | `0x4c6a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x4c6a3c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 715 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(register, 0x0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4c6a3c` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4c6a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x4c6a4d` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x10000189, 4), (const, 0x0, 4)` | Direct function call |
| 737 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(unique, 0x10000221, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4c6a4d` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4c6a4d` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0x968fa0, 4)` | Pointer subtraction or struct field offset access |
| 758 | `0x4c6a4d` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x4c6a59` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x10000169, 4)` | Direct function call |
| 760 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4c6a59` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4c6a59` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4c6a59` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4c6a59` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4c6a59` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4c6a59` | **COPY** | `(unique, 0x10000169, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x4c6a5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 782 | `0x4c6a5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025d, 4), (const, 0x42a...` | Store value to memory address |
| 783 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4c6a5f` | **INDIRECT** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4c6a5f` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xaae96c, 4)` | Pointer subtraction or struct field offset access |
| 804 | `0x4c6a5f` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x4c6a64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 806 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6a0, 4)` | `(ram, 0xa9b6a0, 4)` | Direct copy/assignment of a value |
| 807 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6a4, 4)` | `(ram, 0xa9b6a4, 4)` | Direct copy/assignment of a value |
| 808 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6a8, 4)` | `(ram, 0xa9b6a8, 4)` | Direct copy/assignment of a value |
| 809 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6ac, 4)` | `(ram, 0xa9b6ac, 4)` | Direct copy/assignment of a value |
| 810 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6b0, 4)` | `(ram, 0xa9b6b0, 4)` | Direct copy/assignment of a value |
| 811 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6b4, 4)` | `(ram, 0xa9b6b4, 4)` | Direct copy/assignment of a value |
| 812 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6b8, 4)` | `(ram, 0xa9b6b8, 4)` | Direct copy/assignment of a value |
| 813 | `0x4c6a64` | **COPY** | `(ram, 0xa9b6bc, 4)` | `(ram, 0xa9b6bc, 4)` | Direct copy/assignment of a value |
| 814 | `0x4c6a64` | **COPY** | `(ram, 0xaae950, 4)` | `(ram, 0xaae950, 4)` | Direct copy/assignment of a value |
| 815 | `0x4c6a64` | **COPY** | `(ram, 0xaae954, 4)` | `(ram, 0xaae954, 4)` | Direct copy/assignment of a value |
| 816 | `0x4c6a64` | **COPY** | `(ram, 0xaae96c, 4)` | `(ram, 0xaae96c, 4)` | Direct copy/assignment of a value |
| 817 | `0x4c6a64` | **COPY** | `(ram, 0xb1bf58, 4)` | `(ram, 0xb1bf58, 4)` | Direct copy/assignment of a value |
| 818 | `0x4c6a64` | **COPY** | `(ram, 0xb1c934, 4)` | `(ram, 0xb1c934, 4)` | Direct copy/assignment of a value |
| 819 | `0x4c6a64` | **COPY** | `(ram, 0xb1c960, 4)` | `(ram, 0xb1c960, 4)` | Direct copy/assignment of a value |
| 820 | `0x4c6a64` | **COPY** | `(ram, 0xb1e128, 4)` | `(ram, 0xb1e128, 4)` | Direct copy/assignment of a value |
| 821 | `0x4c6a64` | **COPY** | `(ram, 0xb1e158, 4)` | `(ram, 0xb1e158, 4)` | Direct copy/assignment of a value |
| 822 | `0x4c6a64` | **COPY** | `(ram, 0xb1e958, 4)` | `(ram, 0xb1e958, 4)` | Direct copy/assignment of a value |
| 823 | `0x4c6a64` | **COPY** | `(ram, 0xb1f650, 4)` | `(ram, 0xb1f650, 4)` | Direct copy/assignment of a value |
| 824 | `0x4c6a64` | **COPY** | `(ram, 0xb478f8, 4)` | `(ram, 0xb478f8, 4)` | Direct copy/assignment of a value |
| 825 | `0x4c6a64` | **COPY** | `(ram, 0xb4c2d8, 4)` | `(ram, 0xb4c2d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |