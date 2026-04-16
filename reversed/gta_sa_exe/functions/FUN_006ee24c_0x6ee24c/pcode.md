# P-code Listing: `FUN_006ee24c`

> **Function:** `FUN_006ee24c` | **Entry:** `0x6ee24c` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ecf00` | `0x6ecf00` | — | [method.md](../FUN_006ecf00_0x6ecf00/method.md) | No |
| `FUN_006ee5a0` | `0x6ee5a0` | — | [method.md](../FUN_006ee5a0_0x6ee5a0/method.md) | No |
| `FUN_006eddc0` | `0x6eddc0` | — | [method.md](../FUN_006eddc0_0x6eddc0/method.md) | No |
| `FUN_006ee080` | `0x6ee080` | — | [method.md](../FUN_006ee080_0x6ee080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee254` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 1 | `0x6ee254` | **CBRANCH** | `` | `(ram, 0x6ee518, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6ee260` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0x24, 4), (ram, 0xc1f95c, 4)` | Signed integer less-than-or-equal (<=) |
| 3 | `0x6ee260` | **CBRANCH** | `` | `(ram, 0x6ee518, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6ee270` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x10, 4), (stack, 0x40, 4)` | Signed integer less-than (<) |
| 5 | `0x6ee270` | **CBRANCH** | `` | `(ram, 0x6ee27a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6ee272` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6ee278` | **BRANCH** | `` | `(ram, 0x6ee280, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x6ee27a` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6ee27e` | **COPY** | `(unique, 0x1000013d, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6ee280` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x40, 4), (unique, 0x1000013d, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6ee280` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6ee28a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc1f950, 4), (stack, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x6ee28a` | **CBRANCH** | `` | `(ram, 0x6ee49d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6ee298` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (ram, 0xc1f954, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x6ee298` | **CBRANCH** | `` | `(ram, 0x6ee49d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6ee2a0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (stack, 0x24, 4)` | Signed integer less-than (<) |
| 17 | `0x6ee2a0` | **CBRANCH** | `` | `(ram, 0x6ee2ac, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6ee2aa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (ram, 0xc1f95c, 4)` | Signed integer less-than (<) |
| 19 | `0x6ee2aa` | **CBRANCH** | `` | `(ram, 0x6ee328, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ee2aa` | **COPY** | `(unique, 0x10000139, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6ee2ac` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6ee31b` | **CALL** | `` | `(ram, 0x6ecf00, 8), (register, 0x14, 4)` | Direct function call |
| 23 | `0x6ee31b` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ee31b` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ee31b` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x6ee327` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x6ee327` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 28 | `0x6ee327` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 29 | `0x6ee327` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6ee333` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc1f950, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 31 | `0x6ee333` | **CBRANCH** | `` | `(ram, 0x6ee3ae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6ee3a1` | **CALL** | `` | `(ram, 0x6ee5a0, 8), (ram, 0xc1f950, 4)` | Direct function call |
| 33 | `0x6ee3a1` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6ee3a1` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ee3a1` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x6ee3ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x6ee3ad` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 38 | `0x6ee3ad` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 39 | `0x6ee3ad` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6ee3ba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (ram, 0xc1f954, 4)` | Signed integer less-than (<) |
| 41 | `0x6ee3ba` | **CBRANCH** | `` | `(ram, 0x6ee42d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6ee420` | **CALL** | `` | `(ram, 0x6ee5a0, 8), (ram, 0xc1f954, 4)` | Direct function call |
| 43 | `0x6ee420` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ee420` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ee420` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x6ee42c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x6ee42c` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 48 | `0x6ee42c` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 49 | `0x6ee42c` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6ee490` | **CALL** | `` | `(ram, 0x6eddc0, 8)` | Direct function call |
| 51 | `0x6ee490` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6ee490` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ee490` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x6ee49c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x6ee49c` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 56 | `0x6ee49c` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 57 | `0x6ee49c` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6ee50b` | **CALL** | `` | `(ram, 0x6ee080, 8)` | Direct function call |
| 59 | `0x6ee50b` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ee50b` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ee50b` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6ee517` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x6ee517` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 64 | `0x6ee517` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 65 | `0x6ee517` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x6ee58e` | **CALL** | `` | `(ram, 0x6ee080, 8)` | Direct function call |
| 67 | `0x6ee58e` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6ee58e` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ee58e` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x6ee59a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x6ee59a` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 72 | `0x6ee59a` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 73 | `0x6ee59a` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |