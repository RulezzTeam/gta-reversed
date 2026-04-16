# P-code Listing: `FUN_004c8e30`

> **Function:** `FUN_004c8e30` | **Entry:** `0x4c8e30` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8e41` | **CALL** | `` | `(ram, 0x7f0dc0, 8), (stack, 0x4, 4), (unique, 0x10000043,...` | Direct function call |
| 1 | `0x4c8e41` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x4c8e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c8e4d` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x1000003f,...` | Direct function call |
| 3 | `0x4c8e4d` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x4c7700, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4c8e53` | **CALL** | `` | `(ram, 0x7f05a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x4c8e5c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4c8e5f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |