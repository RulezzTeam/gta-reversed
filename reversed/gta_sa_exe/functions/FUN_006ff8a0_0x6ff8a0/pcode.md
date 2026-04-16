# P-code Listing: `FUN_006ff8a0`

> **Function:** `FUN_006ff8a0` | **Entry:** `0x6ff8a0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_00731990` | `0x731990` | — | [method.md](../FUN_00731990_0x731990/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ff8a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x10000027, 4)` | Direct function call |
| 1 | `0x6ff8a5` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6ff8a5` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x8725bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6ff8b0` | **CALL** | `` | `(ram, 0x731990, 8), (register, 0x0, 4)` | Direct function call |
| 4 | `0x6ff8b0` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x6ff8bb` | **CALL** | `` | `(ram, 0x731a00, 8), (ram, 0xc3f03c, 4)` | Direct function call |
| 6 | `0x6ff8bb` | **INDIRECT** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6ff8c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x6ff8c3` | **COPY** | `(ram, 0xc3f03c, 4)` | `(ram, 0xc3f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |