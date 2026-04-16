# P-code Listing: `FUN_0145993c`

> **Function:** `FUN_0145993c` | **Entry:** `0x145993c` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x7530588d, 4)` | — | — | Yes |
| `FUN_0145984c` | `0x145984c` | — | [method.md](../FUN_0145984c_0x145984c/method.md) | No |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_01467dac` | `0x1467dac` | — | [method.md](../FUN_01467dac_0x1467dac/method.md) | No |
| `FUN_0145974c` | `0x145974c` | — | [method.md](../FUN_0145974c_0x145974c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1459950` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1459957` | **CALLIND** | `` | `(const, 0x7530588d, 4), (unique, 0x6800, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 2 | `0x1459957` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1459963` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145984c, 8)` | Direct function call |
| 4 | `0x1459963` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1459968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x145996a` | **CBRANCH** | `` | `(ram, 0x145998b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1459971` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41db24, 4)` | Direct function call |
| 8 | `0x1459971` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x145997a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1459981` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 11 | `0x1459981` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1459989` | **BRANCH** | `` | `(ram, 0x14599af, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x145998b` | **COPY** | `(stack, 0xfffffffffffffeff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1459997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41db34, 4)` | Direct function call |
| 15 | `0x1459997` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x14599a0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x14599a7` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 18 | `0x14599a7` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x14599af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14599af` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x14599c0` | **CALL** | `` | `(ram, 0x145974c, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 22 | `0x14599c0` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14599c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |