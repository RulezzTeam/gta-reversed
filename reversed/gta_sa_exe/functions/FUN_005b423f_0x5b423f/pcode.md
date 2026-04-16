# P-code Listing: `FUN_005b423f`

> **Function:** `FUN_005b423f` | **Entry:** `0x5b423f` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0044d2e0` | `0x44d2e0` | — | [method.md](../FUN_0044d2e0_0x44d2e0/method.md) | No |
| `FUN_0044d2d0` | `0x44d2d0` | — | [method.md](../FUN_0044d2d0_0x44d2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4240` | **COPY** | `(stack, 0x44, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b4248` | **COPY** | `(stack, 0x40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b4250` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x4, 4), (stack, 0x0, 4)` | Direct function call |
| 3 | `0x5b4250` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b4250` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5b4269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5b426e` | **CBRANCH** | `` | `(ram, 0x5b4319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5b4288` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 8 | `0x5b4288` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b4288` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5b42b4` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 11 | `0x5b42b4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b42b4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5b42cf` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 14 | `0x5b42cf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b42cf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5b42e7` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x5b42e7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b42e7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5b430e` | **CALL** | `` | `(ram, 0x44d2e0, 8)` | Direct function call |
| 20 | `0x5b430e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b430e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5b4318` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x5b4323` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x5b4323` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b4323` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5b433c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x5b433c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b433c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5b4346` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 30 | `0x5b4346` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b4346` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5b4350` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x5b4350` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b4350` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5b436b` | **CALL** | `` | `(ram, 0x44d2d0, 8)` | Direct function call |
| 36 | `0x5b436b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b436b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5b4375` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |