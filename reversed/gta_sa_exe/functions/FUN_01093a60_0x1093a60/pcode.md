# P-code Listing: `FUN_01093a60`

> **Function:** `FUN_01093a60` | **Entry:** `0x1093a60` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01094b80` | `0x1094b80` | — | [method.md](../FUN_01094b80_0x1094b80/method.md) | No |
| `FUN_01094ac0` | `0x1094ac0` | — | [method.md](../FUN_01094ac0_0x1094ac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093a67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397e30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1093a6e` | **CBRANCH** | `` | `(ram, 0x1093ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1093a95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1094b80, 8), (unique, 0x10000087, 4)` | Direct function call |
| 3 | `0x1093a95` | **INDIRECT** | `(ram, 0x1397e30, 4)` | `(ram, 0x1397e30, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1093a95` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x10940e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1093a9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1093a9f` | **CBRANCH** | `` | `(ram, 0x1093aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1093aa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1093aa3` | **BRANCH** | `` | `(ram, 0x1093b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1093abe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1094ac0, 8), (unique, 0x1000008b, 4), (register, ...` | Direct function call |
| 10 | `0x1093abe` | **INDIRECT** | `(ram, 0x1397e30, 4)` | `(ram, 0x1397e30, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1093abe` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x10940e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1093ac6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1093ac8` | **CBRANCH** | `` | `(ram, 0x1093ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1093aca` | **COPY** | `(ram, 0x1397e30, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1093ad4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1093ad6` | **BRANCH** | `` | `(ram, 0x1093b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x1093ad8` | **COPY** | `(ram, 0x1397e30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1093ae2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1093ae7` | **BRANCH** | `` | `(ram, 0x1093b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x1093b02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1094ac0, 8), (unique, 0x1000008f, 4)` | Direct function call |
| 21 | `0x1093b02` | **INDIRECT** | `(ram, 0x1397e30, 4)` | `(ram, 0x1397e30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1093b02` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x10940e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1093b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1093b0c` | **CBRANCH** | `` | `(ram, 0x1093b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1093b0e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1093b10` | **BRANCH** | `` | `(ram, 0x1093b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x1093b12` | **COPY** | `(ram, 0x1397e30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1093b1c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1093b21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1093b21` | **MULTIEQUAL** | `(ram, 0x1397e30, 4)` | `(ram, 0x1397e30, 4), (ram, 0x1397e30, 4), (ram, 0x1397e30...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x1093b24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x1093b24` | **COPY** | `(ram, 0x1397e30, 4)` | `(ram, 0x1397e30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |