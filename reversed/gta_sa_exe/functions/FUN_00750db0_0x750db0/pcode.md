# P-code Listing: `FUN_00750db0`

> **Function:** `FUN_00750db0` | **Entry:** `0x750db0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00758ec0` | `0x758ec0` | — | [method.md](../FUN_00758ec0_0x758ec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750dba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1 | `0x750dc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x758ec0, 8), (stack, 0x4, 4), (stack, 0xc, 4), (un...` | Direct function call |
| | | | | | |
| 2 | `0x750dc8` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0xc, 4), (const, 0x54, 4)` | Integer addition |
| 3 | `0x750dc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 4 | `0x750dc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x750dcb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x750dcd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x750dcd` | **INT_2COMP** | `(unique, 0x10000021, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 8 | `0x750dcf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000021, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x750dd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |