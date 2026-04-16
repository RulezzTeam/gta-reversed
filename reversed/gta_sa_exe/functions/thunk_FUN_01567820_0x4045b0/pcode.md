# P-code Listing: `thunk_FUN_01567820`

> **Function:** `thunk_FUN_01567820` | **Entry:** `0x4045b0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1567826` | **COPY** | `(ram, 0x8e3fd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156782c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x156782c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x156782f` | **COPY** | `(ram, 0x8e3fd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1567835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1567835` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1567838` | **COPY** | `(ram, 0x8e3fa8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156783f` | **COPY** | `(ram, 0x8e3fd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1567844` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x1567844` | **COPY** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1)` | Direct copy/assignment of a value |
| 11 | `0x1567844` | **COPY** | `(ram, 0x8e3fd0, 4)` | `(ram, 0x8e3fd0, 4)` | Direct copy/assignment of a value |
| 12 | `0x1567844` | **COPY** | `(ram, 0x8e3fd4, 4)` | `(ram, 0x8e3fd4, 4)` | Direct copy/assignment of a value |
| 13 | `0x1567844` | **COPY** | `(ram, 0x8e3fd8, 4)` | `(ram, 0x8e3fd8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |