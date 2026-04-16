# P-code Listing: `FUN_005bfa90`

> **Function:** `FUN_005bfa90` | **Entry:** `0x5bfa90` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ba8c0` | `0x5ba8c0` | — | [method.md](../FUN_005ba8c0_0x5ba8c0/method.md) | No |
| `FUN_005bd830` | `0x5bd830` | — | [method.md](../FUN_005bd830_0x5bd830/method.md) | No |
| `FUN_0055f420` | `0x55f420` | — | [method.md](../FUN_0055f420_0x55f420/method.md) | No |
| `FUN_005bf9d0` | `0x5bf9d0` | — | [method.md](../FUN_005bf9d0_0x5bf9d0/method.md) | No |
| `FUN_005bbac0` | `0x5bbac0` | — | [method.md](../FUN_005bbac0_0x5bbac0/method.md) | No |
| `FUN_005bc090` | `0x5bc090` | — | [method.md](../FUN_005bc090_0x5bc090/method.md) | No |
| `FUN_0045a1b0` | `0x45a1b0` | — | [method.md](../FUN_0045a1b0_0x45a1b0/method.md) | No |
| `FUN_005b9c60` | `0x5b9c60` | — | [method.md](../FUN_005b9c60_0x5b9c60/method.md) | No |
| `FUN_0059e650` | `0x59e650` | — | [method.md](../FUN_0059e650_0x59e650/method.md) | No |
| `FUN_006173f0` | `0x6173f0` | — | [method.md](../FUN_006173f0_0x6173f0/method.md) | No |
| `FUN_006180a0` | `0x6180a0` | — | [method.md](../FUN_006180a0_0x6180a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfa90` | **CALL** | `` | `(ram, 0x5ba8c0, 8)` | Direct function call |
| 1 | `0x5bfa90` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bfa90` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bfa90` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bfa90` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bfa90` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5bfa9a` | **CALL** | `` | `(ram, 0x5bd830, 8)` | Direct function call |
| 7 | `0x5bfa9a` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bfa9a` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bfa9a` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bfa9a` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bfa9a` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5bfaa4` | **COPY** | `(ram, 0xc2b9c8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5bfaae` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5bfab8` | **COPY** | `(ram, 0xc2b9d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5bfac2` | **COPY** | `(ram, 0xc2b9d4, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5bfacc` | **COPY** | `(ram, 0xc2b9d8, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5bfad6` | **CALL** | `` | `(ram, 0x55f420, 8)` | Direct function call |
| 18 | `0x5bfad6` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bfad6` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bfad6` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bfad6` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bfad6` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5bfadb` | **CALL** | `` | `(ram, 0x5bf9d0, 8)` | Direct function call |
| 24 | `0x5bfadb` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bfadb` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bfadb` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bfadb` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bfadb` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5bfae2` | **CALL** | `` | `(ram, 0x5bbac0, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x5bfae2` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5bfae2` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bfae2` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5bfae2` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5bfae2` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5bfaea` | **CALL** | `` | `(ram, 0x5bc090, 8)` | Direct function call |
| 36 | `0x5bfaea` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5bfaea` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bfaea` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bfaea` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bfaea` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5bfaef` | **CALL** | `` | `(ram, 0x45a1b0, 8)` | Direct function call |
| 42 | `0x5bfaef` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5bfaef` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5bfaef` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bfaef` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5bfaef` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5bfaf9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b9c60, 8)` | Direct function call |
| 48 | `0x5bfaf9` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bfaf9` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bfaf9` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bfaf9` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5bfaf9` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5bfafe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x5bfb00` | **CBRANCH** | `` | `(ram, 0x5bfb05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5bfb02` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x5bfb02` | **MULTIEQUAL** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (ram, 0xc2b9c8, 4), (ram, 0xc2b9c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5bfb02` | **MULTIEQUAL** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4), (ram, 0xc2b9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5bfb02` | **MULTIEQUAL** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (ram, 0xc2b9d0, 4), (ram, 0xc2b9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5bfb02` | **MULTIEQUAL** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (ram, 0xc2b9d4, 4), (ram, 0xc2b9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5bfb02` | **MULTIEQUAL** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (ram, 0xc2b9d8, 4), (ram, 0xc2b9d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5bfb04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 62 | `0x5bfb04` | **COPY** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4)` | Direct copy/assignment of a value |
| 63 | `0x5bfb04` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4)` | Direct copy/assignment of a value |
| 64 | `0x5bfb04` | **COPY** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4)` | Direct copy/assignment of a value |
| 65 | `0x5bfb04` | **COPY** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4)` | Direct copy/assignment of a value |
| 66 | `0x5bfb04` | **COPY** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5bfb0a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59e650, 8)` | Direct function call |
| 68 | `0x5bfb0a` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bfb0a` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bfb0a` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bfb0a` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bfb0a` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5bfb0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x5bfb11` | **CBRANCH** | `` | `(ram, 0x5bfb02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5bfb18` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6173f0, 8)` | Direct function call |
| 76 | `0x5bfb18` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5bfb18` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bfb18` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bfb18` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bfb18` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5bfb1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x5bfb1f` | **CBRANCH** | `` | `(ram, 0x5bfb02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5bfb26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6180a0, 8)` | Direct function call |
| 84 | `0x5bfb26` | **INDIRECT** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bfb26` | **INDIRECT** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bfb26` | **INDIRECT** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bfb26` | **INDIRECT** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bfb26` | **INDIRECT** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5bfb2b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x5bfb2f` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 91 | `0x5bfb31` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 92 | `0x5bfb31` | **COPY** | `(ram, 0xc2b9c8, 4)` | `(ram, 0xc2b9c8, 4)` | Direct copy/assignment of a value |
| 93 | `0x5bfb31` | **COPY** | `(ram, 0xc2b9cc, 4)` | `(ram, 0xc2b9cc, 4)` | Direct copy/assignment of a value |
| 94 | `0x5bfb31` | **COPY** | `(ram, 0xc2b9d0, 4)` | `(ram, 0xc2b9d0, 4)` | Direct copy/assignment of a value |
| 95 | `0x5bfb31` | **COPY** | `(ram, 0xc2b9d4, 4)` | `(ram, 0xc2b9d4, 4)` | Direct copy/assignment of a value |
| 96 | `0x5bfb31` | **COPY** | `(ram, 0xc2b9d8, 4)` | `(ram, 0xc2b9d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |