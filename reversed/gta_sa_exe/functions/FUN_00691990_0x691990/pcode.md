# P-code Listing: `FUN_00691990`

> **Function:** `FUN_00691990` | **Entry:** `0x691990` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006913a0` | `0x6913a0` | — | [method.md](../FUN_006913a0_0x6913a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6919a4` | **CALL** | `` | `(ram, 0x6913a0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 1 | `0x6919ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f19999...` | Store value to memory address |
| 2 | `0x6919ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6919b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 4 | `0x6919b1` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0x870b74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6919ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |