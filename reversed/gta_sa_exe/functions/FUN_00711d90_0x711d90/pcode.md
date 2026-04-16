# P-code Listing: `FUN_00711d90`

> **Function:** `FUN_00711d90` | **Entry:** `0x711d90` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_00711760` | `0x711760` | — | [method.md](../FUN_00711760_0x711760/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_0070fae0` | `0x70fae0` | — | [method.md](../FUN_0070fae0_0x70fae0/method.md) | No |
| `FUN_00710310` | `0x710310` | — | [method.md](../FUN_00710310_0x710310/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711d95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 1 | `0x711d95` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x711d95` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x711d95` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x711d95` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x711d95` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x711d95` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x711d95` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(ram, 0xc6a899, 1), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x711d9d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x100000e6, 4)` | Signed integer less-than (<) |
| 9 | `0x711d9d` | **CBRANCH** | `` | `(ram, 0x711dad, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 10 | `0x711d9d` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x711d9d` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x711da4` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 13 | `0x711da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x711da4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x711da7` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x711da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x711da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x711dab` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 19 | `0x711dab` | **CBRANCH** | `` | `(ram, 0x711db0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 20 | `0x711dab` | **COPY** | `(unique, 0x100000ce, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x711dad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 22 | `0x711dad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x711daf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x711daf` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 25 | `0x711daf` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 26 | `0x711daf` | **COPY** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4)` | Direct copy/assignment of a value |
| 27 | `0x711daf` | **COPY** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| 28 | `0x711daf` | **COPY** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4)` | Direct copy/assignment of a value |
| 29 | `0x711daf` | **COPY** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1)` | Direct copy/assignment of a value |
| 30 | `0x711daf` | **COPY** | `(ram, 0xc6a899, 1)` | `(ram, 0xc6a899, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x711db5` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xc6a899, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 32 | `0x711db7` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| 33 | `0x711db7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x711dcd` | **CALL** | `` | `(ram, 0x711760, 8), (stack, 0x4, 4), (register, 0x206, 1)` | Direct function call |
| 35 | `0x711dcd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x711dcd` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x711dcd` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x711dcd` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x711dcd` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x711dcd` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x711dcd` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(register, 0x0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x711ddc` | **CALL** | `(unique, 0x100000f2, 4)` | `(ram, 0x72f420, 8), (const, 0x6000, 4), (const, 0x0, 4)` | Direct function call |
| 43 | `0x711ddc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x711ddc` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x711ddc` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x711ddc` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x711ddc` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x711ddc` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x711ddc` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(ram, 0xc6a899, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x711ddc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x711ded` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (const, 0x6000, 4), (const, 0x0, 4)` | Direct function call |
| 52 | `0x711ded` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x711ded` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x711ded` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x711ded` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x711ded` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x711ded` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x711ded` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(ram, 0xc6a899, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x711dfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (const, 0x6000, 4), (const, 0x0, 4)` | Direct function call |
| 60 | `0x711dfe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x711dfe` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x711dfe` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x711dfe` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x711dfe` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x711dfe` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x711dfe` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(ram, 0xc6a899, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x711e10` | **COPY** | `(register, 0x14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x711e12` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x711e14` | **CBRANCH** | `` | `(ram, 0x711e51, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 70 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (unique, 0x100000af, 4), (ram, 0xc6a1...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000b3, 1)` | `(register, 0x14, 1), (unique, 0x100000b3, 1), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(ram, 0xc1703c, 4), (unique, 0x100000b4, 4), (ram, 0xc170...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(ram, 0xc6a16c, 4), (unique, 0x100000bc, 4), (ram, 0xc6a1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(ram, 0xc6a170, 4), (unique, 0x100000c0, 4), (ram, 0xc6a1...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(ram, 0xc6a174, 4), (unique, 0x100000c4, 4), (ram, 0xc6a1...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000c8, 1)` | `(ram, 0xc6a898, 1), (unique, 0x100000c8, 1), (ram, 0xc6a8...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x711e14` | **MULTIEQUAL** | `(unique, 0x100000c9, 1)` | `(ram, 0xc6a899, 1), (unique, 0x100000c9, 1), (ram, 0xc6a8...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x711e14` | **COPY** | `(unique, 0x100000d2, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 80 | `0x711e14` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000e2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x711e17` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000b8, 4), (const, 0x6, 4)` | Integer addition |
| 82 | `0x711e17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x711e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x711e1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x711e1c` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000b8, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x711e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x711e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x711e1f` | **CBRANCH** | `` | `(ram, 0x711e30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x711e21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x711e22` | **CBRANCH** | `` | `(ram, 0x711e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x711e22` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x711e26` | **CALL** | `` | `(ram, 0x70fae0, 8), (unique, 0x100000b8, 4), (stack, 0x4, 4)` | Direct function call |
| 93 | `0x711e26` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x100000b4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x711e26` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100000bc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x711e26` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(unique, 0x100000c0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x711e26` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(unique, 0x100000c4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x711e26` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(unique, 0x100000af, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x711e26` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(unique, 0x100000c8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x711e26` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(unique, 0x100000c9, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x711e2e` | **BRANCH** | `` | `(ram, 0x711e4a, 1)` | Unconditional jump to target address |
| 101 | `0x711e2e` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x711e38` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x100000b3, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 103 | `0x711e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (unique, 0x100000c8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x711e3d` | **CBRANCH** | `` | `(ram, 0x711e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x711e41` | **CALL** | `` | `(ram, 0x710310, 8), (unique, 0x100000b8, 4), (stack, 0x4, 4)` | Direct function call |
| 106 | `0x711e41` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x100000b4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x711e41` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100000bc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x711e41` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(unique, 0x100000c0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x711e41` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(unique, 0x100000c4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x711e41` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(unique, 0x100000af, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x711e41` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(unique, 0x100000c8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x711e41` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(unique, 0x100000c9, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x711e49` | **INT_ADD** | `(register, 0x14, 1)` | `(unique, 0x100000b3, 1), (const, 0x1, 1)` | Integer addition |
| 114 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(unique, 0x100000b4, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100000bc, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc6a170, 4)` | `(unique, 0x100000c0, 4), (ram, 0xc6a170, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc6a174, 4)` | `(unique, 0x100000c4, 4), (ram, 0xc6a174, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc6a178, 4)` | `(unique, 0x100000af, 4), (ram, 0xc6a178, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc6a898, 1)` | `(unique, 0x100000c8, 1), (ram, 0xc6a898, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x711e49` | **MULTIEQUAL** | `(ram, 0xc6a899, 1)` | `(unique, 0x100000c9, 1), (ram, 0xc6a899, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x711e49` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x711e56` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x100000c8, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 123 | `0x711e58` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 124 | `0x711e65` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x100000c0, 4)` | Direct function call |
| 125 | `0x711e65` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 126 | `0x711e65` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x100000b4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x711e65` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 128 | `0x711e65` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x100000bc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x711e65` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 130 | `0x711e65` | **INDIRECT** | `(ram, 0xc6a170, 4)` | `(unique, 0x100000c0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x711e65` | **COPY** | `(ram, 0xc6a170, 4)` | `(ram, 0xc6a170, 4)` | Direct copy/assignment of a value |
| 132 | `0x711e65` | **INDIRECT** | `(ram, 0xc6a174, 4)` | `(unique, 0x100000c4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x711e65` | **COPY** | `(ram, 0xc6a174, 4)` | `(ram, 0xc6a174, 4)` | Direct copy/assignment of a value |
| 134 | `0x711e65` | **INDIRECT** | `(ram, 0xc6a178, 4)` | `(unique, 0x100000af, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x711e65` | **COPY** | `(ram, 0xc6a178, 4)` | `(ram, 0xc6a178, 4)` | Direct copy/assignment of a value |
| 136 | `0x711e65` | **INDIRECT** | `(ram, 0xc6a898, 1)` | `(register, 0x0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x711e65` | **COPY** | `(ram, 0xc6a898, 1)` | `(ram, 0xc6a898, 1)` | Direct copy/assignment of a value |
| 138 | `0x711e65` | **INDIRECT** | `(ram, 0xc6a899, 1)` | `(unique, 0x100000c9, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x711e65` | **COPY** | `(ram, 0xc6a899, 1)` | `(ram, 0xc6a899, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |