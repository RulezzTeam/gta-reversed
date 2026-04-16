# P-code Listing: `FUN_0053f3c0`

> **Function:** `FUN_0053f3c0` | **Entry:** `0x53f3c0` | **Total ops:** 363

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00746060` | `0x746060` | — | [method.md](../FUN_00746060_0x746060/method.md) | No |
| `FUN_00745ca0` | `0x745ca0` | — | [method.md](../FUN_00745ca0_0x745ca0/method.md) | No |
| `FUN_007469a0` | `0x7469a0` | — | [method.md](../FUN_007469a0_0x7469a0/method.md) | No |
| `FUN_00746ed0` | `0x746ed0` | — | [method.md](../FUN_00746ed0_0x746ed0/method.md) | No |
| `FUN_0053f270` | `0x53f270` | — | [method.md](../FUN_0053f270_0x53f270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f3c6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x746060, 8)` | Direct function call |
| 1 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53f3c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53f3c6` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53f3c6` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53f3c6` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53f3c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53f3c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x53f3cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x53f3cd` | **CBRANCH** | `` | `(ram, 0x53f526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x53f3d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8cfa4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x53f3da` | **CBRANCH** | `` | `(ram, 0x53f412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x53f3e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x53f3e3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x53f3e8` | **CBRANCH** | `` | `(ram, 0x53f3f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x53f3ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x745ca0, 8)` | Direct function call |
| 31 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53f3ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53f3ea` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53f3ea` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53f3ea` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53f3ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53f3ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x53f3ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x53f3f1` | **CBRANCH** | `` | `(ram, 0x53f3f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x53f3f3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (ram, 0xb73404, 1), (ram, 0xb73404, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (ram, 0xb73405, 1), (ram, 0xb73405, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (ram, 0xb73406, 1), (ram, 0xb73406, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (ram, 0xb73407, 1), (ram, 0xb73407, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (ram, 0xb73408, 1), (ram, 0xb73408, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (ram, 0xb73409, 1), (ram, 0xb73409, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (ram, 0xb7340a, 1), (ram, 0xb7340a, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (ram, 0xb7340c, 4), (ram, 0xb7340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (ram, 0xb73410, 4), (ram, 0xb73410, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (ram, 0xb73414, 4), (ram, 0xb73414, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (ram, 0xba6744, 4), (ram, 0xba6744, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x53f3f8` | **MULTIEQUAL** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x53f3f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x53f3fd` | **CALL** | `` | `(ram, 0x7469a0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 80 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53f3fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53f3fd` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53f3fd` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x53f3fd` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53f3fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53f3fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x53f40a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8cfa4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x53f40c` | **CBRANCH** | `` | `(ram, 0x53f526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (ram, 0xb73404, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (ram, 0xb73405, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (ram, 0xb73406, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (ram, 0xb73407, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (ram, 0xb73408, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (ram, 0xb73409, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (ram, 0xb7340a, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (ram, 0xb7340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (ram, 0xb73410, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (ram, 0xb73414, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (ram, 0xba6744, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x53f412` | **MULTIEQUAL** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x53f412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x53f412` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x53f417` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x746ed0, 8), (unique, 0x7600, 4)` | Direct function call |
| 128 | `0x53f417` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x53f417` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53f417` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53f417` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53f417` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53f417` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53f417` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53f417` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53f417` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53f417` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53f417` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53f417` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53f417` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53f417` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53f417` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53f417` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x53f41f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 151 | `0x53f421` | **CBRANCH** | `` | `(ram, 0x53f526, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x53f42d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x53f42f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x53f434` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x53f436` | **CBRANCH** | `` | `(ram, 0x53f44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x53f43e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x53f43e` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 158 | `0x53f43e` | **INT_RIGHT** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000c5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x53f43e` | **CAST** | `(unique, 0x100000c5, 4)` | `(ram, 0xba6744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x53f440` | **CBRANCH** | `` | `(ram, 0x53f445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x53f442` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x53f445` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x53f445` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x53f445` | **SUBPIECE** | `(register, 0x8, 1)` | `(ram, 0xba6744, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 165 | `0x53f447` | **CBRANCH** | `` | `(ram, 0x53f44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x53f449` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x53f44c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x53f44c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x53f450` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 170 | `0x53f457` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x53f466` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 172 | `0x53f469` | **INT2FLOAT** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 173 | `0x53f475` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 174 | `0x53f47e` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 175 | `0x53f480` | **INT2FLOAT** | `(unique, 0x1000004d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 176 | `0x53f49e` | **INT2FLOAT** | `(unique, 0x10000051, 4)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| | | | | | |
| 177 | `0x53f4ab` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 178 | `0x53f4ae` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 179 | `0x53f4b7` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 180 | `0x53f4b9` | **COPY** | `(ram, 0xb73407, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x53f4c0` | **COPY** | `(ram, 0xb73408, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x53f4d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 183 | `0x53f4d3` | **CBRANCH** | `` | `(ram, 0x53f4de, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x53f4d5` | **COPY** | `(ram, 0xb73407, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x53f4dc` | **BRANCH** | `` | `(ram, 0x53f4e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x53f4de` | **CBRANCH** | `` | `(ram, 0x53f4e7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x53f4e0` | **COPY** | `(ram, 0xb73408, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x53f4e7` | **MULTIEQUAL** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (ram, 0xb73407, 1), (ram, 0xb73407, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x53f4e7` | **MULTIEQUAL** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (ram, 0xb73408, 1), (ram, 0xb73408, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x53f4e9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x53f4ee` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb73418, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x53f4f3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb7342c, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x53f4f3` | **COPY** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c9, 4)` | Direct copy/assignment of a value |
| 194 | `0x53f4f3` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000cd, 4)` | Direct copy/assignment of a value |
| 195 | `0x53f4f3` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 196 | `0x53f4f3` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x53f4f8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x53f4f8` | **CBRANCH** | `` | `(ram, 0x53f4fa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x53f4f8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 200 | `0x53f4f8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 201 | `0x53f4f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 202 | `0x53f4f8` | **BRANCH** | `` | `(ram, 0x53f4f8, 1)` | Unconditional jump to target address |
| 203 | `0x53f4f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x53f4f8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x53f4f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73404, 1)` | `(register, 0x4, 1), (ram, 0xb73404, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73405, 1)` | `(register, 0x8, 1), (ram, 0xb73405, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73406, 1)` | `(register, 0x0, 1), (ram, 0xb73406, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (ram, 0xb73407, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (ram, 0xb73408, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73409, 1)` | `(register, 0x4, 1), (ram, 0xb73409, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb7340a, 1)` | `(register, 0x8, 1), (ram, 0xb7340a, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb7340c, 4)` | `(unique, 0x10000051, 4), (ram, 0xb7340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73410, 4)` | `(unique, 0x10000049, 4), (ram, 0xb73410, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb73414, 4)` | `(unique, 0x1000004d, 4), (ram, 0xb73414, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x53f4f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x53f4f8` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (ram, 0xba6744, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x53f4f8` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x53f4f8` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x53f4f8` | **MULTIEQUAL** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x53f4f8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x53f4f8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x53f4f8` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 237 | `0x53f4f8` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x53f4fa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x53f4ff` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb73404, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x53f504` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb73418, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x53f504` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 242 | `0x53f504` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000d1, 4)` | Direct copy/assignment of a value |
| 243 | `0x53f504` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x53f509` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x53f509` | **CBRANCH** | `` | `(ram, 0x53f50b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x53f509` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 247 | `0x53f509` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 248 | `0x53f509` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 249 | `0x53f509` | **BRANCH** | `` | `(ram, 0x53f509, 1)` | Unconditional jump to target address |
| 250 | `0x53f509` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x53f509` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x53f509` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x53f509` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (ram, 0xb73404, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x53f509` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (ram, 0xb73405, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x53f509` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (ram, 0xb73406, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x53f509` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (ram, 0xb73407, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x53f509` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (ram, 0xb73408, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x53f509` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (ram, 0xb73409, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x53f509` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (ram, 0xb7340a, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x53f509` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (ram, 0xb7340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x53f509` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (ram, 0xb73410, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x53f509` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (ram, 0xb73414, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x53f509` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x53f509` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (ram, 0xba6744, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x53f509` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x53f509` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x53f509` | **MULTIEQUAL** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x53f509` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x53f509` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x53f509` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 284 | `0x53f509` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x53f510` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53f270, 8)` | Direct function call |
| 286 | `0x53f510` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x53f510` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x53f510` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x53f510` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x53f510` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x53f510` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x53f510` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x53f510` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x53f510` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x53f510` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x53f510` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x53f510` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x53f510` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x53f510` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x53f515` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x53f519` | **CBRANCH** | `` | `(ram, 0x53f526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x53f520` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x120, 4)` | Integer addition |
| 303 | `0x53f520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 304 | `0x53f520` | **INDIRECT** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x53f520` | **INDIRECT** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x53f520` | **INDIRECT** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x53f520` | **INDIRECT** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x53f520` | **INDIRECT** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x53f520` | **INDIRECT** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x53f520` | **INDIRECT** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x53f520` | **INDIRECT** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x53f520` | **INDIRECT** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x53f520` | **INDIRECT** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x53f520` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x53f520` | **INDIRECT** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x53f520` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x53f520` | **INDIRECT** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x53f520` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1), (ram, 0xb73404, 1), (ram, 0xb73404, 1...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1), (ram, 0xb73405, 1), (ram, 0xb73405, 1...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1), (ram, 0xb73406, 1), (ram, 0xb73406, 1...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1), (ram, 0xb73407, 1), (ram, 0xb73407, 1...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1), (ram, 0xb73408, 1), (ram, 0xb73408, 1...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1), (ram, 0xb73409, 1), (ram, 0xb73409, 1...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1), (ram, 0xb7340a, 1), (ram, 0xb7340a, 1...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4), (ram, 0xb7340c, 4), (ram, 0xb7340c, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4), (ram, 0xb73410, 4), (ram, 0xb73410, 4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4), (ram, 0xb73414, 4), (ram, 0xb73414, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4), (ram, 0xba6744, 4), (ram, 0xba6744, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x53f526` | **MULTIEQUAL** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4), (ram, 0xc8cfa4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x53f52a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 334 | `0x53f52a` | **COPY** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1)` | Direct copy/assignment of a value |
| 335 | `0x53f52a` | **COPY** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1)` | Direct copy/assignment of a value |
| 336 | `0x53f52a` | **COPY** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1)` | Direct copy/assignment of a value |
| 337 | `0x53f52a` | **COPY** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1)` | Direct copy/assignment of a value |
| 338 | `0x53f52a` | **COPY** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1)` | Direct copy/assignment of a value |
| 339 | `0x53f52a` | **COPY** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1)` | Direct copy/assignment of a value |
| 340 | `0x53f52a` | **COPY** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1)` | Direct copy/assignment of a value |
| 341 | `0x53f52a` | **COPY** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4)` | Direct copy/assignment of a value |
| 342 | `0x53f52a` | **COPY** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4)` | Direct copy/assignment of a value |
| 343 | `0x53f52a` | **COPY** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4)` | Direct copy/assignment of a value |
| 344 | `0x53f52a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 345 | `0x53f52a` | **COPY** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4)` | Direct copy/assignment of a value |
| 346 | `0x53f52a` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 347 | `0x53f52a` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4)` | Direct copy/assignment of a value |
| 348 | `0x53f52a` | **COPY** | `(ram, 0xb73404, 1)` | `(ram, 0xb73404, 1)` | Direct copy/assignment of a value |
| 349 | `0x53f52a` | **COPY** | `(ram, 0xb73405, 1)` | `(ram, 0xb73405, 1)` | Direct copy/assignment of a value |
| 350 | `0x53f52a` | **COPY** | `(ram, 0xb73406, 1)` | `(ram, 0xb73406, 1)` | Direct copy/assignment of a value |
| 351 | `0x53f52a` | **COPY** | `(ram, 0xb73407, 1)` | `(ram, 0xb73407, 1)` | Direct copy/assignment of a value |
| 352 | `0x53f52a` | **COPY** | `(ram, 0xb73408, 1)` | `(ram, 0xb73408, 1)` | Direct copy/assignment of a value |
| 353 | `0x53f52a` | **COPY** | `(ram, 0xb73409, 1)` | `(ram, 0xb73409, 1)` | Direct copy/assignment of a value |
| 354 | `0x53f52a` | **COPY** | `(ram, 0xb7340a, 1)` | `(ram, 0xb7340a, 1)` | Direct copy/assignment of a value |
| 355 | `0x53f52a` | **COPY** | `(ram, 0xb7340c, 4)` | `(ram, 0xb7340c, 4)` | Direct copy/assignment of a value |
| 356 | `0x53f52a` | **COPY** | `(ram, 0xb73410, 4)` | `(ram, 0xb73410, 4)` | Direct copy/assignment of a value |
| 357 | `0x53f52a` | **COPY** | `(ram, 0xb73414, 4)` | `(ram, 0xb73414, 4)` | Direct copy/assignment of a value |
| 358 | `0x53f52a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 359 | `0x53f52a` | **COPY** | `(ram, 0xba6744, 4)` | `(ram, 0xba6744, 4)` | Direct copy/assignment of a value |
| 360 | `0x53f52a` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 361 | `0x53f52a` | **COPY** | `(ram, 0xc8cfa4, 4)` | `(ram, 0xc8cfa4, 4)` | Direct copy/assignment of a value |
| 362 | `0x53f52a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |