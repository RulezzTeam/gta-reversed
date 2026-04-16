# P-code Listing: `FUN_005bf6b0`

> **Function:** `FUN_005bf6b0` | **Entry:** `0x5bf6b0` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_005bc910` | `0x5bc910` | — | [method.md](../FUN_005bc910_0x5bc910/method.md) | No |
| `FUN_004d3e50` | `0x4d3e50` | — | [method.md](../FUN_004d3e50_0x4d3e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf6b7` | **COPY** | `(ram, 0xb4ea2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5bf6bc` | **COPY** | `(ram, 0xb4ea30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5bf6c1` | **COPY** | `(ram, 0xb4ea28, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5bf6cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x258, 4)` | Direct function call |
| 4 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bf6cb` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5bf6dd` | **PTRSUB** | `(ram, 0xb5eb28, 4)` | `(const, 0x0, 4), (const, 0xb5eb2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5bf6e7` | **PTRSUB** | `(ram, 0xb5eb30, 4)` | `(const, 0x0, 4), (const, 0xb5eb20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5bf6f1` | **PTRSUB** | `(ram, 0xb5eb40, 4)` | `(const, 0x0, 4), (const, 0xb5eb44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5bf6f7` | **PTRSUB** | `(ram, 0xb5eb48, 4)` | `(const, 0x0, 4), (const, 0xb5eb38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5bf701` | **COPY** | `(register, 0x4, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5bf706` | **BRANCH** | `` | `(ram, 0x5bf710, 1)` | Unconditional jump to target address |
| 18 | `0x5bf706` | **COPY** | `(unique, 0x10000036, 4)` | `(ram, 0xb5eb40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5bf710` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (ram, 0xb5eb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (ram, 0xb5eb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb5eb40, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (ram, 0xb5eb48, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5bf710` | **MULTIEQUAL** | `(ram, 0xb5eb50, 4)` | `(register, 0x0, 4), (ram, 0xb5eb50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5bf715` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 29 | `0x5bf715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5bf718` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (unique, 0x1000003e, 4)` | Integer addition |
| 31 | `0x5bf718` | **CAST** | `(unique, 0x1000003e, 4)` | `(ram, 0xb5eb50, 4)` | Type cast without changing bit representation |
| 32 | `0x5bf718` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5bf71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5bf71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (ram, 0xb5eb4...` | Store value to memory address |
| 35 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5bf71b` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5bf71b` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5bf724` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb5eb40, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5bf724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4), (unique, 0x6c...` | Store value to memory address |
| 46 | `0x5bf724` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bf724` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bf724` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bf724` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bf724` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bf724` | **INDIRECT** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5bf724` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5bf724` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5bf729` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5bf729` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (unique, 0x10...` | Store value to memory address |
| 56 | `0x5bf729` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bf729` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bf729` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bf729` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5bf729` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5bf729` | **INDIRECT** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5bf729` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5bf729` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0xb5eb38, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x5bf729` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5bf736` | **CBRANCH** | `` | `(ram, 0x5bf710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5bf736` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5bf738` | **CALL** | `` | `(ram, 0x5bc910, 8)` | Direct function call |
| 68 | `0x5bf738` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bf738` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bf738` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bf738` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bf738` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bf738` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(unique, 0x1000003a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5bf738` | **INDIRECT** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bf738` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5bf742` | **CALL** | `` | `(ram, 0x4d3e50, 8), (unique, 0x1000002a, 4)` | Direct function call |
| 77 | `0x5bf742` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bf742` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bf742` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bf742` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bf742` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5bf742` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5bf742` | **INDIRECT** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5bf742` | **INDIRECT** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bf742` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x86ab68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x5bf748` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 87 | `0x5bf748` | **COPY** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |
| 88 | `0x5bf748` | **COPY** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4)` | Direct copy/assignment of a value |
| 89 | `0x5bf748` | **COPY** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4)` | Direct copy/assignment of a value |
| 90 | `0x5bf748` | **COPY** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4)` | Direct copy/assignment of a value |
| 91 | `0x5bf748` | **COPY** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4)` | Direct copy/assignment of a value |
| 92 | `0x5bf748` | **COPY** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4)` | Direct copy/assignment of a value |
| 93 | `0x5bf748` | **COPY** | `(ram, 0xb5eb48, 4)` | `(ram, 0xb5eb48, 4)` | Direct copy/assignment of a value |
| 94 | `0x5bf748` | **COPY** | `(ram, 0xb5eb50, 4)` | `(ram, 0xb5eb50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |