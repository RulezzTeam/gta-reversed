# P-code Listing: `thunk_FUN_01562050`

> **Function:** `thunk_FUN_01562050` | **Entry:** `0x4604a0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045f380` | `0x45f380` | — | [method.md](../FUN_0045f380_0x45f380/method.md) | No |
| `FUN_00506e10` | `0x506e10` | — | [method.md](../FUN_00506e10_0x506e10/method.md) | No |
| `FUN_00506de0` | `0x506de0` | — | [method.md](../FUN_00506de0_0x506de0/method.md) | No |
| `FUN_0045d760` | `0x45d760` | — | [method.md](../FUN_0045d760_0x45d760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156205c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x45f380, 8), (unique, 0x10000053, 4), (const, 0x3f...` | Direct function call |
| 1 | `0x156205c` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156205c` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x156205c` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x97fb64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1562064` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1562066` | **CBRANCH** | `` | `(ram, 0x156208e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1562075` | **CALL** | `` | `(ram, 0x506e10, 8), (ram, 0xba6797, 1)` | Direct function call |
| 7 | `0x1562075` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1562075` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1562088` | **CALL** | `` | `(ram, 0x506de0, 8), (ram, 0xba6798, 1)` | Direct function call |
| 10 | `0x1562088` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1562088` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x156208d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x156208d` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 14 | `0x156208d` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156208e` | **CALL** | `` | `(ram, 0x45d760, 8)` | Direct function call |
| 16 | `0x156208e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156208e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x156209a` | **CALL** | `` | `(ram, 0x506e10, 8), (const, 0x0, 4)` | Direct function call |
| 19 | `0x156209a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156209a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x15620a6` | **CALL** | `` | `(ram, 0x506de0, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x15620a6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15620a6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x15620ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x15620ab` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 26 | `0x15620ab` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |