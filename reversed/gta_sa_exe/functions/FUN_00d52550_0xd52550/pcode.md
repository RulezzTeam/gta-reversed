# P-code Listing: `FUN_00d52550`

> **Function:** `FUN_00d52550` | **Entry:** `0xd52550` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d53240` | `0xd53240` | — | [method.md](../FUN_00d53240_0xd53240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd52550` | **CBRANCH** | `` | `(ram, 0xd525a7, 1), (register, 0x20b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0xd52581` | **CALL** | `` | `(ram, 0xd53240, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0xd5258b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd525a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0xd525d6` | **CALL** | `` | `(ram, 0xd53240, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0xd525e0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xd525f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |