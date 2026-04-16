# P-code Listing: `FUN_00599960`

> **Function:** `FUN_00599960` | **Entry:** `0x599960` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005993e0` | `0x5993e0` | — | [method.md](../FUN_005993e0_0x5993e0/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599977` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 1 | `0x59997e` | **CALL** | `` | `(ram, 0x5993e0, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x599992` | **CALL** | `` | `(ram, 0x5993e0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (co...` | Direct function call |
| | | | | | |
| 3 | `0x5999a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 4 | `0x5999a9` | **CALL** | `` | `(ram, 0x5993e0, 8), (unique, 0x6600, 4), (stack, 0xc, 4),...` | Direct function call |
| | | | | | |
| 5 | `0x5999ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5999c0` | **CALL** | `` | `(ram, 0x5993e0, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 7 | `0x5999cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5999d1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 9 | `0x5999d7` | **CALL** | `` | `(ram, 0x591700, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 10 | `0x5999e4` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 11 | `0x5999e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5999ee` | **CALL** | `` | `(ram, 0x591700, 8), (unique, 0x6600, 4), (register, 0x1c,...` | Direct function call |
| | | | | | |
| 13 | `0x5999ff` | **CALL** | `` | `(ram, 0x591700, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 14 | `0x599a0d` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 15 | `0x599a13` | **CALL** | `` | `(ram, 0x591700, 8), (register, 0x14, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 16 | `0x599a1b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x599a21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |