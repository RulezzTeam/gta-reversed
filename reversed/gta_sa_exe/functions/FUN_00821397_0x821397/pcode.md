# P-code Listing: `FUN_00821397`

> **Function:** `FUN_00821397` | **Entry:** `0x821397` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082134f` | `0x82134f` | — | [method.md](../FUN_0082134f_0x82134f/method.md) | No |
| `__ms_p5_mp_test_fdiv` | `0x826f04` | — | [method.md](../ms_p5_mp_test_fdiv_0x826f04/method.md) | No |
| `FUN_00826eb2` | `0x826eb2` | — | [method.md](../FUN_00826eb2_0x826eb2/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821397` | **CALL** | `` | `(ram, 0x82134f, 8)` | Direct function call |
| 1 | `0x821397` | **INDIRECT** | `(ram, 0xc9ac00, 4)` | `(ram, 0xc9ac00, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x82139c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826f04, 8)` | Direct function call |
| 3 | `0x82139c` | **INDIRECT** | `(ram, 0xc9ac00, 4)` | `(ram, 0xc9ac00, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x8213a6` | **CALL** | `` | `(ram, 0x826eb2, 8)` | Direct function call |
| 5 | `0x8213a6` | **INDIRECT** | `(ram, 0xc9ac00, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x8213ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x8213ad` | **COPY** | `(ram, 0xc9ac00, 4)` | `(ram, 0xc9ac00, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |