# P-code Listing: `FUN_0148651c`

> **Function:** `FUN_0148651c` | **Entry:** `0x148651c` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148541c` | `0x148541c` | — | [method.md](../FUN_0148541c_0x148541c/method.md) | No |
| `FUN_014895ec` | `0x14895ec` | — | [method.md](../FUN_014895ec_0x14895ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148652b` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1486530` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x148653a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14895ec, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1486548` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| | | | | | |
| 4 | `0x148654d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1486553` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |