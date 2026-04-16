# P-code Listing: `FUN_00446400`

> **Function:** `FUN_00446400` | **Entry:** `0x446400` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015609c0` | `0x445c30` | — | [method.md](../thunk_FUN_015609c0_0x445c30/method.md) | No |
| `FUN_00445e20` | `0x445e20` | — | [method.md](../FUN_00445e20_0x445e20/method.md) | No |
| `FUN_00444040` | `0x444040` | — | [method.md](../FUN_00444040_0x444040/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f0b0` | `0x69f0b0` | — | [method.md](../FUN_0069f0b0_0x69f0b0/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |
| `thunk_FUN_01568e00` | `0x444530` | — | [method.md](../thunk_FUN_01568e00_0x444530/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446404` | **CALL** | `` | `(ram, 0x445c30, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x446404` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x446404` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x446404` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x44640c` | **CALL** | `` | `(ram, 0x445e20, 8)` | Direct function call |
| 5 | `0x44640c` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x44640c` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x44640c` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x446411` | **CALL** | `` | `(ram, 0x444040, 8)` | Direct function call |
| 9 | `0x446411` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x446411` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x446411` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x446429` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x446433` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000ca, 4), (const, 0x11...` | Direct function call |
| 14 | `0x446433` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x446433` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x446433` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x446433` | **COPY** | `(unique, 0x100000ca, 4)` | `(const, 0x85992c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x446439` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 19 | `0x446439` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x446439` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x446439` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x446459` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000ce, 4), (const, 0xff...` | Direct function call |
| 23 | `0x446459` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x446459` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x446459` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x446459` | **COPY** | `(unique, 0x100000ce, 4)` | `(const, 0x85992c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x44645f` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 28 | `0x44645f` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44645f` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x44645f` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x446466` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x446470` | **CALL** | `` | `(ram, 0x444530, 8), (const, 0x1, 4)` | Direct function call |
| 33 | `0x446470` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x446470` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x446470` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x44647c` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x44, 4), (const, 0x42340000, 4)` | Direct function call |
| 37 | `0x44647c` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x44647c` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x44647c` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x446483` | **CALL** | `` | `(ram, 0x572440, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x446483` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x446483` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x446483` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x44648e` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(ram, 0x96ab48, 4), (const, 0x486a6000, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x44649f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x46ea6000, 4), (unique, 0x100000bd, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x4464a2` | **CBRANCH** | `` | `(ram, 0x4464ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4464a4` | **COPY** | `(ram, 0x96ab48, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4464aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x4464aa` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 50 | `0x4464aa` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 51 | `0x4464aa` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4464ad` | **COPY** | `(ram, 0x96ab48, 4)` | `(const, 0x46ea6000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4464b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x4464b7` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 55 | `0x4464b7` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 56 | `0x4464b7` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |