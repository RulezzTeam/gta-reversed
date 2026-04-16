# P-code Listing: `FUN_00600ee0`

> **Function:** `FUN_00600ee0` | **Entry:** `0x600ee0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006817d0` | `0x6817d0` | — | [method.md](../FUN_006817d0_0x6817d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x600eee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x600ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x600ef5` | **CBRANCH** | `` | `(ram, 0x600f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x600efc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x3, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x600f01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x600f03` | **CBRANCH** | `` | `(ram, 0x600f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x600f0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x1, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x600f0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x600f11` | **CBRANCH** | `` | `(ram, 0x600f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x600f18` | **CALL** | `` | `(ram, 0x6817d0, 8), (const, 0x2, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x600f23` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |