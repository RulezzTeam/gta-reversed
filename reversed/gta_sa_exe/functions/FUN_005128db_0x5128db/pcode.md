# P-code Listing: `FUN_005128db`

> **Function:** `FUN_005128db` | **Entry:** `0x5128db` | **Total ops:** 302

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5128db` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4)` | Integer addition |
| 1 | `0x5128db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5128db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5128ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x5128ef` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5128f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 6 | `0x5128f7` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5128f7` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5128f7` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5128f7` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5128f7` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5128f7` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5128f7` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5128f7` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5128f7` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5128f7` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5128f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5128f7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5128f7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5128ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x512901` | **CBRANCH** | `` | `(ram, 0x5129e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x51290b` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(stack, 0x10, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x512911` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4)` | Integer addition |
| 23 | `0x512911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x512911` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x512919` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000052, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x51291c` | **CBRANCH** | `` | `(ram, 0x5129e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x512928` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x512934` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x51293a` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000ea, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x512942` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x512948` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000ee, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x51294a` | **FLOAT_SQRT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4)` | Floating-point square root |
| | | | | | |
| 33 | `0x512954` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f6, 4), (ram, 0x8cc7a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 34 | `0x512957` | **CBRANCH** | `` | `(ram, 0x5129a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x512967` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 36 | `0x512967` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x512967` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x512967` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x512967` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x512967` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x512967` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x512967` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x512967` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x512967` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x512967` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x512967` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x512967` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x512967` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x512979` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x512979` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x512979` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x512979` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x512979` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x512979` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(register, 0x0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x512979` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x512979` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x512979` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x512979` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x512979` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x512979` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x512979` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x512979` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x512989` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 64 | `0x512989` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x512989` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x512989` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x512989` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(register, 0x0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x512989` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x512989` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x512989` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x512989` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x512989` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x512989` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x512989` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x512989` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x512989` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x51299f` | **BRANCH** | `` | `(ram, 0x5129dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x5129a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 79 | `0x5129a9` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5129a9` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5129a9` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5129a9` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5129a9` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5129a9` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5129a9` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5129a9` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5129a9` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5129a9` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5129a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5129a9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5129a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5129b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 93 | `0x5129b9` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5129b9` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5129b9` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5129b9` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5129b9` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(register, 0x0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5129b9` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5129b9` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5129b9` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5129b9` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5129b9` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5129b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5129b9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5129b9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5129c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x5129c9` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5129c9` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5129c9` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5129c9` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(register, 0x0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5129c9` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5129c9` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5129c9` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5129c9` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5129c9` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5129c9` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5129c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5129c9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5129c9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5129dd` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 121 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5129dd` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5129dd` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5129dd` | **COPY** | `(unique, 0x1000011e, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5129e7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5129e7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x5129ed` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x5129f9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 148 | `0x512a05` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x38490fdb, 4)` | P-code operation |
| 149 | `0x512a05` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x512a0b` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x18, 4), (const, 0x1b4, 4)` | Integer addition |
| 151 | `0x512a0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x512a13` | **CALLOTHER** | `(unique, 0x1000012e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 153 | `0x512a13` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000012e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x512a15` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 155 | `0x512a15` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x512a1d` | **CALLOTHER** | `(unique, 0x10000138, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 157 | `0x512a1d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000138, 10)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x512a1f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x34, 4)` | P-code operation |
| | | | | | |
| 159 | `0x512a23` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x512a25` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 161 | `0x512a29` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x38, 4)` | P-code operation |
| | | | | | |
| 162 | `0x512a2d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x512a2f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 164 | `0x512a33` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x3c, 4)` | P-code operation |
| 165 | `0x512a33` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x512a39` | **CALLOTHER** | `(unique, 0x10000142, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 167 | `0x512a39` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000142, 10)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x512a3b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x28, 4)` | P-code operation |
| | | | | | |
| 169 | `0x512a3f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x512a41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| | | | | | |
| 171 | `0x512a45` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x512a47` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 173 | `0x512a4b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x30, 4)` | P-code operation |
| | | | | | |
| 174 | `0x512a4f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x512a51` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 176 | `0x512a55` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 177 | `0x512a55` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 178 | `0x512a59` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 179 | `0x512a61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 180 | `0x512a61` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x512a61` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x512a61` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x512a61` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x512a61` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x512a61` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x512a61` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x512a61` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x512a61` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x512a61` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x512a61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x512a61` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x512a69` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x512a71` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 194 | `0x512a79` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 195 | `0x512a7b` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4), (const, 0x1b8, 4)` | Integer addition |
| 196 | `0x512a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 197 | `0x512a7b` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x512a7b` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x512a7b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x512a7b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x512a7b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x512a7b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x512a7b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x512a7b` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x512a7b` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x512a7b` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x512a7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x512a7b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x512a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x512a7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 211 | `0x512a88` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4), (const, 0x1bc, 4)` | Integer addition |
| 212 | `0x512a88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 213 | `0x512a88` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x512a88` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x512a88` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x512a88` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x512a88` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x512a88` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x512a88` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x512a88` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x512a88` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x512a88` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x512a88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x512a88` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x512a88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x512a8b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 227 | `0x512a8b` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x512a8b` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x512a8b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x512a8b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x512a8b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x512a8b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x512a8b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x512a8b` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x512a8b` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x512a8b` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x512a8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x512a8b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x512a8b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x512a92` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 241 | `0x512a92` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x512a92` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x512a92` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x512a92` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x512a92` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x512a92` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x512a92` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x512a92` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x512a92` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x512a92` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x512a92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x512a92` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x512a92` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x512a97` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4), (const, 0x21c, 4)` | Integer addition |
| 255 | `0x512a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x512a97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x512ade` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8)` | Direct function call |
| 258 | `0x512ade` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x512ade` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x512ade` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x512ade` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x512ade` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x512ade` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x512ade` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x512ade` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x512ade` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x512ade` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x512ade` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x512ade` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x512ade` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x512ae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x512ae8` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x512aee` | **CBRANCH** | `` | `(ram, 0x512aff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x512af3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x512afc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 276 | `0x512afc` | **COPY** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| 277 | `0x512afc` | **COPY** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4)` | Direct copy/assignment of a value |
| 278 | `0x512afc` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 279 | `0x512afc` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 280 | `0x512afc` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 281 | `0x512afc` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 282 | `0x512afc` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 283 | `0x512afc` | **COPY** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4)` | Direct copy/assignment of a value |
| 284 | `0x512afc` | **COPY** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4)` | Direct copy/assignment of a value |
| 285 | `0x512afc` | **COPY** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4)` | Direct copy/assignment of a value |
| 286 | `0x512afc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 287 | `0x512afc` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x512b02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x512b0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x512b0b` | **COPY** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| 291 | `0x512b0b` | **COPY** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4)` | Direct copy/assignment of a value |
| 292 | `0x512b0b` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 293 | `0x512b0b` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 294 | `0x512b0b` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 295 | `0x512b0b` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 296 | `0x512b0b` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 297 | `0x512b0b` | **COPY** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4)` | Direct copy/assignment of a value |
| 298 | `0x512b0b` | **COPY** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4)` | Direct copy/assignment of a value |
| 299 | `0x512b0b` | **COPY** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4)` | Direct copy/assignment of a value |
| 300 | `0x512b0b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 301 | `0x512b0b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |