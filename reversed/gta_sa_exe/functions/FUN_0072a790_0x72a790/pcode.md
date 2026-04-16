# P-code Listing: `FUN_0072a790`

> **Function:** `FUN_0072a790` | **Entry:** `0x72a790` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0072a640` | `0x72a640` | — | [method.md](../FUN_0072a640_0x72a640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a790` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x72a79a` | **CALL** | `` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0xffffff...` | Direct function call |
| 2 | `0x72a79a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72a79a` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72a79a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72a79a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x72a79f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x72a7a4` | **CALL** | `` | `(ram, 0x72a640, 8), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x72a7a4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x72a7a4` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72a7a4` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72a7a4` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x72a7b8` | **BRANCHIND** | `` | `(ram, 0xc81314, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 13 | `0x72a7bf` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x72a7c4` | **BRANCH** | `` | `(ram, 0x72a7e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x72a7c6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5f30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x72a7cb` | **BRANCH** | `` | `(ram, 0x72a7e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x72a7cd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5f70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x72a7d2` | **BRANCH** | `` | `(ram, 0x72a7e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x72a7d4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x72a7d9` | **BRANCH** | `` | `(ram, 0x72a7e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x72a7db` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5eb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x72a7e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x72a7e0` | **INT_SEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x72a7e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x72a7e4` | **COPY** | `(ram, 0xc81318, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x72a7ed` | **COPY** | `(ram, 0xc81320, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x72a7f3` | **COPY** | `(ram, 0xc8131c, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x72a7fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x72a7fc` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 30 | `0x72a7fc` | **COPY** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2)` | Direct copy/assignment of a value |
| 31 | `0x72a7fc` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 32 | `0x72a7fc` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |