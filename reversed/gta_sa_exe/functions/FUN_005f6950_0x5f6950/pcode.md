# P-code Listing: `FUN_005f6950`

> **Function:** `FUN_005f6950` | **Entry:** `0x5f6950` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6951` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1 | `0x5f6951` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5f6951` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5f6956` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x5f696f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0x5f696f` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5f696f` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x5f6977` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 8 | `0x5f6977` | **CBRANCH** | `` | `(ram, 0x5f6982, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5f6979` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd72c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x5f6981` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x5f6981` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 12 | `0x5f6981` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5f6985` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x42, 4)` | Signed integer less-than (<) |
| 14 | `0x5f6985` | **CBRANCH** | `` | `(ram, 0x5f6990, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5f6987` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd728, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x5f698f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x5f698f` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 18 | `0x5f698f` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5f6990` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5f6994` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x5f6994` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 22 | `0x5f6994` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |