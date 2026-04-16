# P-code Listing: `FUN_0069f7e0`

> **Function:** `FUN_0069f7e0` | **Entry:** `0x69f7e0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004012bb` | `0x4012bb` | — | [method.md](../FUN_004012bb_0x4012bb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f7ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x69f7ef` | **CBRANCH** | `` | `(ram, 0x69f7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x69f7f1` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x69f7f4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 4 | `0x69f7f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x69f7f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x69f7f8` | **CBRANCH** | `` | `(ram, 0x69f8ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x69f801` | **CALL** | `(unique, 0x1000000b, 4)` | `(ram, 0x4012bb, 8)` | Direct function call |
| 8 | `0x69f801` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 9 | `0x69f801` | **INDIRECT** | `(ram, 0xc1bdd0, 1)` | `(ram, 0xc1bdd0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69f801` | **COPY** | `(ram, 0xc1bdd0, 1)` | `(ram, 0xc1bdd0, 1)` | Direct copy/assignment of a value |
| 11 | `0x69f801` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000000b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x69f8ae` | **COPY** | `(ram, 0xc1bdd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x69f8b5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc1bdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x69f8bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x69f8bb` | **COPY** | `(ram, 0xc1bdd0, 1)` | `(ram, 0xc1bdd0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |