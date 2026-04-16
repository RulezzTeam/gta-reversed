# P-code Listing: `FUN_006fdfe0`

> **Function:** `FUN_006fdfe0` | **Entry:** `0x6fdfe0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fdfe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6fdfe6` | **CBRANCH** | `` | `(ram, 0x6fdfeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fdfe8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6fdfea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x6fdfea` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4)` | Direct copy/assignment of a value |
| 5 | `0x6fdfea` | **COPY** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6fdffb` | **COPY** | `(ram, 0xc3ef80, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6fe001` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6fe006` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x1000001e,...` | Direct function call |
| 9 | `0x6fe006` | **INDIRECT** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6fe006` | **INDIRECT** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6fe006` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0x6fdfc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6fe00e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6fe010` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x6fe010` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4)` | Direct copy/assignment of a value |
| 15 | `0x6fe010` | **COPY** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |