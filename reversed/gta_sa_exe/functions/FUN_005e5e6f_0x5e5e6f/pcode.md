# P-code Listing: `FUN_005e5e6f`

> **Function:** `FUN_005e5e6f` | **Entry:** `0x5e5e6f` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00678fe0` | `0x678fe0` | — | [method.md](../FUN_00678fe0_0x678fe0/method.md) | No |
| `FUN_00679010` | `0x679010` | — | [method.md](../FUN_00679010_0x679010/method.md) | No |
| `FUN_005e5380` | `0x5e5380` | — | [method.md](../FUN_005e5380_0x5e5380/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e5e6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5e5e6f` | **INT_AND** | `(unique, 0x10000019, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x5e5e73` | **CBRANCH** | `` | `(ram, 0x5e5eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5e5e7e` | **CALL** | `(unique, 0x1000004b, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 4 | `0x5e5e7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e5e7e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5e5e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5e5e89` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x5e5e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5e5e89` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x5e5e89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5e5e89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5e5e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x5e5e91` | **CBRANCH** | `` | `(ram, 0x5e5eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5e5e95` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x678fe0, 8)` | Direct function call |
| 15 | `0x5e5e95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5e5e9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5e5e9c` | **CBRANCH** | `` | `(ram, 0x5e5ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5e5ea0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5e5ea2` | **BRANCH** | `` | `(ram, 0x5e5eb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5e5ea6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x679010, 8)` | Direct function call |
| 21 | `0x5e5ea6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5e5eab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5e5ead` | **CBRANCH** | `` | `(ram, 0x5e5eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5e5eb1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5e5eb3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5e5eb3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5e5eb5` | **CALL** | `` | `(ram, 0x5e5380, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 28 | `0x5e5eb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5e5ec0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5e5eca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x5e5eca` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 32 | `0x5e5eca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| 33 | `0x5e5eca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |