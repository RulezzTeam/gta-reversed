# P-code Listing: `FUN_00750ed0`

> **Function:** `FUN_00750ed0` | **Entry:** `0x750ed0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `0x74f4e0` | — | [method.md](../FUN_0074f4e0_0x74f4e0/method.md) | No |
| `FUN_00758ec0` | `0x758ec0` | — | [method.md](../FUN_00758ec0_0x758ec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750ed7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74f4e0, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x750ee0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2 | `0x750ee6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x758ec0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 3 | `0x750eee` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0xc, 4), (const, 0x78, 4)` | Integer addition |
| 4 | `0x750eee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x750eee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x750ef1` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x750ef3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x750ef3` | **INT_2COMP** | `(unique, 0x1000002e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 9 | `0x750ef5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000002e, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x750ef9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |