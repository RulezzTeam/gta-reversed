# P-code Listing: `FUN_0145a25c`

> **Function:** `FUN_0145a25c` | **Entry:** `0x145a25c` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014585ac` | `0x14585ac` | — | [method.md](../FUN_014585ac_0x14585ac/method.md) | No |
| `FUN_014598ac` | `0x14598ac` | — | [method.md](../FUN_014598ac_0x14598ac/method.md) | No |
| `FUN_0145993c` | `0x145993c` | — | [method.md](../FUN_0145993c_0x145993c/method.md) | No |
| `FUN_014599cc` | `0x14599cc` | — | [method.md](../FUN_014599cc_0x14599cc/method.md) | No |
| `FUN_014589ac` | `0x14589ac` | — | [method.md](../FUN_014589ac_0x14589ac/method.md) | No |
| `FUN_01459dfc` | `0x1459dfc` | — | [method.md](../FUN_01459dfc_0x1459dfc/method.md) | No |
| `FUN_0145910c` | `0x145910c` | — | [method.md](../FUN_0145910c_0x145910c/method.md) | No |
| `FUN_01458c3c` | `0x1458c3c` | — | [method.md](../FUN_01458c3c_0x1458c3c/method.md) | No |
| `FUN_01458aac` | `0x1458aac` | — | [method.md](../FUN_01458aac_0x1458aac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145a26a` | **CALL** | `` | `(ram, 0x14585ac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x145a276` | **CALL** | `` | `(ram, 0x14598ac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145a282` | **CALL** | `` | `(ram, 0x145993c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x145a28e` | **CALL** | `` | `(ram, 0x14599cc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x145a29a` | **CALL** | `` | `(ram, 0x14589ac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x145a2a6` | **CALL** | `` | `(ram, 0x1459dfc, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x145a2b2` | **CALL** | `` | `(ram, 0x145910c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x145a2be` | **CALL** | `` | `(ram, 0x1458c3c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x145a2ca` | **CALL** | `` | `(ram, 0x1458aac, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 9 | `0x145a2cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145a2d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |