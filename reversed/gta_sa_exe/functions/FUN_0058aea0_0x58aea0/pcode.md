# P-code Listing: `FUN_0058aea0`

> **Function:** `FUN_0058aea0` | **Entry:** `0x58aea0` | **Total ops:** 420

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00719420` | `0x719420` | — | [method.md](../FUN_00719420_0x719420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58aeaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa458, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58aeac` | **CBRANCH** | `` | `(ram, 0x58aec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58aeae` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x58aeb4` | **COPY** | `(ram, 0xbaa450, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x58aeba` | **COPY** | `(ram, 0xbaa44c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x58aec0` | **COPY** | `(ram, 0xbaa454, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58aec8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x58aec8` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 8 | `0x58aec8` | **COPY** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4)` | Direct copy/assignment of a value |
| 9 | `0x58aec8` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 10 | `0x58aec8` | **COPY** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4)` | Direct copy/assignment of a value |
| 11 | `0x58aec8` | **COPY** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4)` | Direct copy/assignment of a value |
| 12 | `0x58aec8` | **COPY** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4)` | Direct copy/assignment of a value |
| 13 | `0x58aec8` | **COPY** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| 14 | `0x58aec8` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 15 | `0x58aec8` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 16 | `0x58aec8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 17 | `0x58aec8` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x58aed6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa458, 4), (ram, 0xbaa454, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x58aedd` | **CBRANCH** | `` | `(ram, 0x58af35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x58aedf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa448, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x58aee1` | **CBRANCH** | `` | `(ram, 0x58aefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x58aee3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbaa448, 4)` | Signed integer less-than (<) |
| 23 | `0x58aee3` | **CBRANCH** | `` | `(ram, 0x58af2d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x58aee8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0xbaa448, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 25 | `0x58aee8` | **CBRANCH** | `` | `(ram, 0x58af2d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x58aeef` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x58aef4` | **COPY** | `(ram, 0xbaa450, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x58aefa` | **BRANCH** | `` | `(ram, 0x58af2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x58af02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa930, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x58af0a` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x58af0f` | **COPY** | `(ram, 0xbaa450, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x58af15` | **COPY** | `(ram, 0xbaa44c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x58af1b` | **COPY** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x58af21` | **CBRANCH** | `` | `(ram, 0x58af27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x58af23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa930, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x58af25` | **CBRANCH** | `` | `(ram, 0x58af2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x58af27` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x58af2d` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4), (ram, 0xbaa444, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x58af2d` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x58af2d` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x58af2d` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4), (ram, 0xbaa450, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x58af2d` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x58af2f` | **COPY** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x58af35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa448, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x58af35` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x58af35` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x58af35` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x58af35` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x58af35` | **MULTIEQUAL** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (ram, 0xbaa454, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x58af35` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x58af35` | **COPY** | `(unique, 0x100001c4, 4)` | `(ram, 0xbaa454, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x58af37` | **CBRANCH** | `` | `(ram, 0x58b167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x58af46` | **BRANCHIND** | `` | `(ram, 0xbaa448, 4)` | Indirect (computed) branch; target from registe... |
| 54 | `0x58af46` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x58af5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 56 | `0x58af5f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58af5f` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58af5f` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58af5f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58af5f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x58af6a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbaa44c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 68 | `0x58af72` | **INT2FLOAT** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 69 | `0x58af80` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x1000014a, 4)` | Floating-point less-than |
| | | | | | |
| 70 | `0x58af83` | **CBRANCH** | `` | `(ram, 0x58affd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x58af85` | **COPY** | `(ram, 0xbaa44c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x58af8f` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x58af99` | **BRANCH** | `` | `(ram, 0x58affd, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x58afad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 75 | `0x58afad` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58afad` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58afad` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58afad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58afad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x58afb2` | **INT_ADD** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (register, 0x0, 4)` | Integer addition |
| 87 | `0x58afb2` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xbaa44c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x58afb8` | **CBRANCH** | `` | `(ram, 0x58affd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x58afba` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x58afc0` | **BRANCH** | `` | `(ram, 0x58aff7, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x58afd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 92 | `0x58afd4` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58afd4` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58afd4` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58afd4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58afd4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x58afd9` | **INT_ADD** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (register, 0x0, 4)` | Integer addition |
| 104 | `0x58afd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xbaa44c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 105 | `0x58afdf` | **CBRANCH** | `` | `(ram, 0x58affd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x58afe1` | **COPY** | `(ram, 0xbaa450, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x58afe7` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x58aff1` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x58aff7` | **COPY** | `(ram, 0xbaa44c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(unique, 0x100001c8, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (ram, 0xbaa454, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x58aff7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4), (ram, 0xbaa444, 4...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4), (ram, 0xbaa450, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (ram, 0xbaa454, 4), (ram, 0xbaa454, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4), (ram, 0xbaa458, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x58affd` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x58affd` | **INT2FLOAT** | `(unique, 0x10000161, 4)` | `(ram, 0xbaa44c, 4)` | P-code operation |
| | | | | | |
| 132 | `0x58b003` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000161, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x58b009` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x58b013` | **BRANCH** | `` | `(ram, 0x58b040, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x58b015` | **INT2FLOAT** | `(unique, 0x10000169, 4)` | `(ram, 0xbaa450, 4)` | P-code operation |
| | | | | | |
| 136 | `0x58b023` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x453b8000, 4), (unique, 0x10000169, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x58b026` | **CBRANCH** | `` | `(ram, 0x58b038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x58b028` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x58b02e` | **COPY** | `(ram, 0xbaa44c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x58b038` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 141 | `0x58b038` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x58b038` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (ram, 0xbaa454, 4), (ram, 0xbaa454, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x58b040` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x58b040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001cc, 4), (unique, 0x10000159, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x58b045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x58b047` | **CBRANCH** | `` | `(ram, 0x58b167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x58b05f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 158 | `0x58b05f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58b05f` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58b05f` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58b05f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58b05f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58b05f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x58b06a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbaa450, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 171 | `0x58b074` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 172 | `0x58b074` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58b074` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58b074` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58b074` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58b074` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58b074` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x58b07b` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 185 | `0x58b07b` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58b07b` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58b07b` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58b07b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58b07b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58b07b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x58b080` | **INT2FLOAT** | `(unique, 0x1000017f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 198 | `0x58b089` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x1000017f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x58b08f` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x10000173, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x58b099` | **INT2FLOAT** | `(unique, 0x1000018b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 201 | `0x58b09f` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x1000018b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x58b0a8` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x10000187, 4), (unique, 0x1...` | Direct function call |
| 203 | `0x58b0a8` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58b0a8` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58b0a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58b0a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58b0a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x58b0af` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 216 | `0x58b0af` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58b0af` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58b0af` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58b0af` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58b0af` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58b0af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x58b0b5` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 229 | `0x58b0b5` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x58b0b5` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58b0b5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58b0b5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58b0b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x58b0bc` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 242 | `0x58b0bc` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58b0bc` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58b0bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58b0bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58b0bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x58b0c3` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 255 | `0x58b0c3` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58b0c3` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58b0c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58b0c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58b0c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x58b0cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 268 | `0x58b0cf` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58b0cf` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58b0cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58b0cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58b0cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x58b0d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x58b0e5` | **CALL** | `(unique, 0x100001d0, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x1, 4),...` | Direct function call |
| 282 | `0x58b0e5` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58b0e5` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x58b0e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x58b0e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x58b0e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x58b0e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x58b0ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x58b0ed` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 297 | `0x58b0ed` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58b0ed` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x58b0ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x58b0ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58b0ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x58b0fd` | **CALL** | `(unique, 0x100001d4, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 310 | `0x58b0fd` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58b0fd` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58b0fd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58b0fd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x58b0fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58b0fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x58b102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x58b105` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 325 | `0x58b105` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58b105` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58b105` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58b105` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58b105` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58b105` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x58b112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x58b114` | **CBRANCH** | `` | `(ram, 0x58b15e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x58b116` | **INT2FLOAT** | `(unique, 0x100001a4, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 340 | `0x58b121` | **INT2FLOAT** | `(unique, 0x100001bc, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 341 | `0x58b12d` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x100001a4, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x58b133` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x58b139` | **FLOAT_SUB** | `(unique, 0x1000019c, 4)` | `(unique, 0x100001a4, 4), (unique, 0x10000198, 4)` | Floating-point subtraction |
| | | | | | |
| 344 | `0x58b145` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001bc, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x58b147` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x58b14d` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001b0, 4)` | Floating-point subtraction |
| | | | | | |
| 347 | `0x58b156` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100001b4, 4), (unique, 0x1...` | Direct function call |
| 348 | `0x58b156` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x58b156` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x58b156` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58b156` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58b156` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58b156` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (ram, 0xbaa454, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x58b15e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x58b15e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x58b15f` | **CALL** | `` | `(ram, 0x719420, 8), (const, 0x0, 4)` | Direct function call |
| 373 | `0x58b15f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58b15f` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58b15f` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58b15f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58b15f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58b15f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4), (ram, 0xbaa454, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x58b167` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x58b16b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 397 | `0x58b16b` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 398 | `0x58b16b` | **COPY** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4)` | Direct copy/assignment of a value |
| 399 | `0x58b16b` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 400 | `0x58b16b` | **COPY** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4)` | Direct copy/assignment of a value |
| 401 | `0x58b16b` | **COPY** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4)` | Direct copy/assignment of a value |
| 402 | `0x58b16b` | **COPY** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4)` | Direct copy/assignment of a value |
| 403 | `0x58b16b` | **COPY** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| 404 | `0x58b16b` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 405 | `0x58b16b` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 406 | `0x58b16b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 407 | `0x58b16b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 408 | `0x58b16b` | **COPY** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1)` | Direct copy/assignment of a value |
| 409 | `0x58b16b` | **COPY** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4)` | Direct copy/assignment of a value |
| 410 | `0x58b16b` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 411 | `0x58b16b` | **COPY** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4)` | Direct copy/assignment of a value |
| 412 | `0x58b16b` | **COPY** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4)` | Direct copy/assignment of a value |
| 413 | `0x58b16b` | **COPY** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4)` | Direct copy/assignment of a value |
| 414 | `0x58b16b` | **COPY** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| 415 | `0x58b16b` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 416 | `0x58b16b` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 417 | `0x58b16b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 418 | `0x58b16b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 419 | `0x58b16b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |