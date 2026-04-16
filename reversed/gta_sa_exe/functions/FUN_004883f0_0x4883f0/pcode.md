# P-code Listing: `FUN_004883f0`

> **Function:** `FUN_004883f0` | **Entry:** `0x4883f0` | **Total ops:** 285

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485ef0` | `0x485ef0` | — | [method.md](../FUN_00485ef0_0x485ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |
| char | char | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4883f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8e4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x488402` | **CBRANCH** | `` | `(ram, 0x48843b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x488404` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x48840f` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x7, 4)` | Direct function call |
| 4 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x48840f` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x48840f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x48840f` | **COPY** | `(unique, 0x10000373, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x488414` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000373, 1), (unique, 0x10000374, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x488414` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x488414` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x488414` | **COPY** | `(unique, 0x10000353, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 27 | `0x488414` | **COPY** | `(unique, 0x10000357, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x488420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x488420` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x488425` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 31 | `0x488428` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 32 | `0x488428` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x488428` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 34 | `0x488428` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x488428` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x48842b` | **CBRANCH** | `` | `(ram, 0x488452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x48842d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x48842f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x488435` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 40 | `0x488439` | **BRANCH** | `` | `(ram, 0x488454, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x488447` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x9, 4)` | Direct function call |
| 42 | `0x488447` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x488447` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x488447` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x488447` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x488447` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x488447` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x488447` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x488447` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x488447` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x488447` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x488450` | **BRANCH** | `` | `(ram, 0x488414, 1)` | Unconditional jump to target address |
| 53 | `0x488450` | **COPY** | `(unique, 0x10000374, 1)` | `(stack, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x488452` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x488454` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x488454` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x48847a` | **CBRANCH** | `` | `(ram, 0x4884bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x48847c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x48848a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x488492` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x488496` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x48849c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xa43c90, 4), (ram, 0xa43c84, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x48849f` | **CBRANCH** | `` | `(ram, 0x4884af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x48849f` | **COPY** | `(unique, 0x1000035b, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 65 | `0x48849f` | **COPY** | `(unique, 0x10000367, 4)` | `(ram, 0xa43c98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4884a7` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4884ab` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4884c3` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4884c7` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 70 | `0x4884c7` | **COPY** | `(unique, 0x10000363, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 71 | `0x4884c7` | **COPY** | `(unique, 0x1000036f, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4884cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000363, 4), (unique, 0x1000035b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4884cb` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000036f, 4), (unique, 0x10000367, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4884cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4884cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4884cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4884cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4884e3` | **CALL** | `(unique, 0x10000379, 10)` | `(ram, 0x53cbe0, 8), (ram, 0xa43c7c, 4), (ram, 0xa43c80, 4...` | Direct function call |
| 79 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4884e3` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4884e3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4884e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000379, 10)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4884e8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 91 | `0x4884e8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 92 | `0x4884f1` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 93 | `0x4884f1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 94 | `0x4884fc` | **CBRANCH** | `` | `(ram, 0x488513, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x488500` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 96 | `0x488500` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 97 | `0x488500` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x488506` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 99 | `0x488506` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 100 | `0x488511` | **CBRANCH** | `` | `(ram, 0x488500, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x488513` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 102 | `0x488513` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x48851b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 104 | `0x48851e` | **CBRANCH** | `` | `(ram, 0x488533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x488520` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 106 | `0x488520` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 107 | `0x488520` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x488526` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 109 | `0x48852e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 110 | `0x488531` | **CBRANCH** | `` | `(ram, 0x488520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x488533` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x488535` | **CALLOTHER** | `(unique, 0x10000383, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 113 | `0x488535` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000383, 10)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x488537` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 115 | `0x488537` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x48853b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| | | | | | |
| 117 | `0x48853f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 118 | `0x488541` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 119 | `0x488547` | **CALLOTHER** | `(unique, 0x1000038d, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 120 | `0x488547` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000038d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x488549` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 122 | `0x488549` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x48854d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 124 | `0x48854f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 125 | `0x488553` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 126 | `0x488553` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 127 | `0x488557` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 128 | `0x48855b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000353, 4)` | P-code operation |
| 129 | `0x48855b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 130 | `0x48855f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 131 | `0x488567` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (unique, 0x10000357, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x488573` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000353, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x48857b` | **FLOAT_SUB** | `(unique, 0x100001a4, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000357, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x48858b` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000353, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x488597` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x488597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x488597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x48859a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x4885a0` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000357, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x4885b6` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x4885bc` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4885be` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x100000bc, 4), (unique, 0x10000188, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x4885c2` | **FLOAT_SQRT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000180, 4)` | Floating-point square root |
| | | | | | |
| 144 | `0x4885cc` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c4, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x4885d4` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x4885d8` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001dc, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x4885da` | **FLOAT_SQRT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e4, 4)` | Floating-point square root |
| | | | | | |
| 148 | `0x4885e0` | **CBRANCH** | `` | `(ram, 0x4885e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4885e2` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 150 | `0x4885e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4885e5` | **BRANCH** | `` | `(ram, 0x4885ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4885e7` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x4885e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4885ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 155 | `0x4885ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x4885ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x4885ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x4885ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4885ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x4885fa` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (unique, 0x10000353, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x488606` | **INT_AND** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003a3, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 162 | `0x488606` | **CAST** | `(unique, 0x100003a3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x488613` | **FLOAT_SUB** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (unique, 0x10000357, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x48861b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point less-than |
| 165 | `0x48861b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 166 | `0x488623` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x488626` | **CBRANCH** | `` | `(ram, 0x488634, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x48862c` | **COPY** | `(unique, 0x10000138, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x488632` | **BRANCH** | `` | `(ram, 0x48864e, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x488634` | **FLOAT_SQRT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000180, 4)` | Floating-point square root |
| | | | | | |
| 171 | `0x488636` | **FLOAT_DIV** | `(unique, 0x1000013c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000140, 4)` | Floating-point division |
| | | | | | |
| 172 | `0x488640` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x488646` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000013c, 4), (unique, 0x100001a4, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x48864e` | **MULTIEQUAL** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000138, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x48864e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001a4, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x488652` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000210, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x48865a` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000204, 4), (unique, 0x100000fc, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x48865c` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (unique, 0x10000128, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x488660` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000010c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 180 | `0x48866b` | **CBRANCH** | `` | `(ram, 0x4886d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x48866d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010c, 4), (unique, 0x1000017c, 4)` | Floating-point less-than |
| 182 | `0x48866d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000010c, 4), (unique, 0x1000017c, 4)` | Floating-point equality comparison |
| | | | | | |
| 183 | `0x488673` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x488676` | **CBRANCH** | `` | `(ram, 0x4886d6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x48867c` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| 186 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x48867c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x48867c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x488685` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000210, 4), (unique, 0x100001c4, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x48868d` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000204, 4), (unique, 0x100001b0, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x488691` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x488693` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000023c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 200 | `0x48869e` | **CBRANCH** | `` | `(ram, 0x4886d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4886a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000023c, 4), (unique, 0x100001ec, 4)` | Floating-point less-than |
| 202 | `0x4886a0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000023c, 4), (unique, 0x100001ec, 4)` | Floating-point equality comparison |
| | | | | | |
| 203 | `0x4886a6` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x4886a9` | **CBRANCH** | `` | `(ram, 0x4886d6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x4886ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x4886ad` | **CBRANCH** | `` | `(ram, 0x4886cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4886b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 208 | `0x4886bc` | **CBRANCH** | `` | `(ram, 0x4886d6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x4886c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than |
| 210 | `0x4886c2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point equality comparison |
| | | | | | |
| 211 | `0x4886c8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x4886cb` | **CBRANCH** | `` | `(ram, 0x4886d6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x4886cd` | **SUBPIECE** | `(stack, 0xffffffffffffffb1, 3)` | `(unique, 0x1000034f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 214 | `0x4886cd` | **PIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 215 | `0x4886cd` | **INT_RIGHT** | `(unique, 0x1000034f, 4)` | `(unique, 0x100003a7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x4886cd` | **CAST** | `(unique, 0x100003a7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x4886d2` | **BRANCH** | `` | `(ram, 0x4886d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4), (ram, 0xa43c98, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4886d6` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4886d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x4886dd` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffb0, 4)` | Direct function call |
| 230 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4886dd` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4886dd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x4886ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x4886f0` | **CBRANCH** | `` | `(ram, 0x48873d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4886fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x488700` | **CBRANCH** | `` | `(ram, 0x488716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x488707` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 245 | `0x48870b` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x488714` | **BRANCH** | `` | `(ram, 0x48871b, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x488716` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x48871b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000028c, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x48872d` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 250 | `0x48872d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x48872d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x488731` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 253 | `0x488735` | **CALL** | `` | `(ram, 0x485ef0, 8), (register, 0x4, 4), (unique, 0x100003...` | Direct function call |
| 254 | `0x488735` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x488735` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x488735` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x488735` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x488735` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x488735` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x488735` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x488735` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x488735` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x488735` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x48873d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x488779` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 275 | `0x488779` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 276 | `0x488779` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 277 | `0x488779` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 278 | `0x488779` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 279 | `0x488779` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 280 | `0x488779` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 281 | `0x488779` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 282 | `0x488779` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 283 | `0x488779` | **COPY** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4)` | Direct copy/assignment of a value |
| 284 | `0x488779` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_AND** | Bitwise AND |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |