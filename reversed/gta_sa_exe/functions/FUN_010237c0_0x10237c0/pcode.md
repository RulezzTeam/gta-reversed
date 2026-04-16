# P-code Listing: `FUN_010237c0`

> **Function:** `FUN_010237c0` | **Entry:** `0x10237c0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01023820` | `0x1023820` | — | [method.md](../FUN_01023820_0x1023820/method.md) | No |
| `FUN_01134dd0` | `0x1134dd0` | — | [method.md](../FUN_01134dd0_0x1134dd0/method.md) | No |
| `FUN_011352b0` | `0x11352b0` | — | [method.md](../FUN_011352b0_0x11352b0/method.md) | No |
| `FUN_011350d0` | `0x11350d0` | — | [method.md](../FUN_011350d0_0x11350d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10237c9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x10237d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1023820, 8), (unique, 0x6800, 4)` | Direct function call |
| 2 | `0x10237d0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 4)` | `(stack, 0xffffffffffffffc2, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x10237db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x10237dd` | **CBRANCH** | `` | `(ram, 0x10237e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x10237df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x10237e4` | **BRANCH** | `` | `(ram, 0x1023812, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x10237e9` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc2, 4), (const, 0x20, 4)` | Bitwise AND |
| 8 | `0x10237e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x10237ec` | **CBRANCH** | `` | `(ram, 0x10237f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x10237ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x10237f3` | **BRANCH** | `` | `(ram, 0x1023812, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x10237f5` | **CALL** | `` | `(ram, 0x1134dd0, 8)` | Direct function call |
| | | | | | |
| 13 | `0x10237fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11352b0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x1023805` | **CALL** | `` | `(ram, 0x11350d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x102380d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1023812` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1023815` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |