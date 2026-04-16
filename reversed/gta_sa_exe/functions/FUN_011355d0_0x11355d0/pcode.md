# P-code Listing: `FUN_011355d0`

> **Function:** `FUN_011355d0` | **Entry:** `0x11355d0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01135550` | `0x1135550` | — | [method.md](../FUN_01135550_0x1135550/method.md) | No |
| `FUN_01135500` | `0x1135500` | — | [method.md](../FUN_01135500_0x1135500/method.md) | No |
| `FUN_00f705d0` | `0xf705d0` | — | [method.md](../FUN_00f705d0_0xf705d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11355da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 1 | `0x11355da` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x15433ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11355e3` | **CALL** | `` | `(ram, 0x1135550, 8)` | Direct function call |
| | | | | | |
| 3 | `0x11355eb` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x11355eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x11355eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x11355f2` | **CALL** | `` | `(ram, 0x1135500, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 7 | `0x11355fe` | **CALL** | `` | `(ram, 0xf705d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1135603` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1135609` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |