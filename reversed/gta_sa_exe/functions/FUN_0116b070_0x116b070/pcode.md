# P-code Listing: `FUN_0116b070`

> **Function:** `FUN_0116b070` | **Entry:** `0x116b070` | **Total ops:** 237

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `?` | `(ram, 0x1557676, 4)` | — | — | Yes |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x1557742, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557732, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155772e, 4)` | — | — | Yes |
| `FUN_0116b030` | `0x116b030` | — | [method.md](../FUN_0116b030_0x116b030/method.md) | No |
| `FUN_0116b2e0` | `0x116b2e0` | — | [method.md](../FUN_0116b2e0_0x116b2e0/method.md) | No |
| `FUN_0116b050` | `0x116b050` | — | [method.md](../FUN_0116b050_0x116b050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116b086` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x116b086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x116b086` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x116b086` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x116b086` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x116b086` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x116b086` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x116b086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x116b096` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x116b096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 10 | `0x116b096` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x116b096` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x116b096` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x116b096` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x116b096` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x116b096` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x116b09c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 17 | `0x116b0a5` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x116b0a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x116b0a5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x116b0a5` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x116b0a5` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x116b0a5` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x116b0a5` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x116b0a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x116b0ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000012b, 4)` | Direct function call |
| 26 | `0x116b0ad` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x116b0ad` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x116b0ad` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x116b0ad` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x116b0ad` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x116b0ad` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x116b0ad` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x116b0ad` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x1548570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x116b0bf` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557676, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 35 | `0x116b0bf` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x116b0bf` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x116b0bf` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x116b0bf` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x116b0bf` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x116b0bf` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x116b0bf` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x116b0cb` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x116b0cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 44 | `0x116b0cb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x116b0cb` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x116b0cb` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x116b0cb` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x116b0cb` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x116b0cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x116b0d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000012f, 4)` | Direct function call |
| 51 | `0x116b0d3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x116b0d3` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x116b0d3` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x116b0d3` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x116b0d3` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x116b0d3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x116b0d3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x116b0d3` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x1548580, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x116b0e5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557676, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 60 | `0x116b0e5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x116b0e5` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x116b0e5` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x116b0e5` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x116b0e5` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x116b0e5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x116b0e5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x116b0f1` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 68 | `0x116b0f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 69 | `0x116b0f1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x116b0f1` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x116b0f1` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x116b0f1` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x116b0f1` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x116b0f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x116b0f4` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x116b0fe` | **BRANCH** | `` | `(ram, 0x116b10f, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x116b106` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x116b10f` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x116b10f` | **MULTIEQUAL** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (ram, 0x1557676, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x116b10f` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x116b10f` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x116b10f` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x116b10f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x116b10f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x116b10f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x116b116` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 87 | `0x116b116` | **CBRANCH** | `` | `(ram, 0x116b163, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x116b128` | **CALL** | `(unique, 0x1000016b, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000133, 4), (stack, 0x4...` | Direct function call |
| 89 | `0x116b128` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x116b128` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x116b128` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x116b128` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x116b128` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x116b128` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x116b128` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x116b128` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x116b128` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x1548598, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x116b128` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x116b131` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x116b138` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 101 | `0x116b138` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x116b138` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x116b138` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x116b138` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x116b138` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x116b138` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x116b138` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x116b138` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x116b140` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x116b14b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557742, 4), (const, 0x0, 4), (const, 0x0, 4), (u...` | Indirect (virtual/computed) function call |
| 111 | `0x116b14b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x116b14b` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x116b14b` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x116b14b` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x116b14b` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x116b14b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x116b14b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x116b14b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x116b15d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x116b15d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x116b15d` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 122 | `0x116b15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 123 | `0x116b15d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x116b15d` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x116b15d` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x116b15d` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x116b15d` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x116b15d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x116b176` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557732, 4), (const, 0xffffffff, 4), (const, 0x0,...` | Indirect (virtual/computed) function call |
| 130 | `0x116b176` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x116b176` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x116b176` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x116b176` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x116b176` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x116b176` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x116b176` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x116b176` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x116b182` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x116b182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 140 | `0x116b182` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x116b182` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x116b182` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x116b182` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x116b182` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x116b182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x116b185` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x116b185` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x116b185` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x116b185` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x116b185` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x116b185` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x116b185` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x116b185` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x116b185` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x116b1a2` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 156 | `0x116b1a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x116b1a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x116b1a6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155772e, 4), (unique, 0x17200, 4), (const, 0xf001...` | Indirect (virtual/computed) function call |
| 159 | `0x116b1a6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x116b1a6` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x116b1a6` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x116b1a6` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x116b1a6` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x116b1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x116b1a6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x116b1a6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x116b1a6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x116b1b2` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 169 | `0x116b1b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 170 | `0x116b1b2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x116b1b2` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x116b1b2` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x116b1b2` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x116b1b2` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x116b1b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x116b1b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x116b1bf` | **CBRANCH** | `` | `(ram, 0x116b1f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x116b1c9` | **CALL** | `` | `(ram, 0x116b030, 8), (const, 0x8, 4)` | Direct function call |
| 179 | `0x116b1c9` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x116b1c9` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x116b1c9` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x116b1c9` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x116b1c9` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x116b1c9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x116b1c9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x116b1ce` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x116b1d8` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x116b1e4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x116b1f3` | **CALL** | `` | `(ram, 0x116b2e0, 8), (const, 0x0, 4), (unique, 0x6800, 4)...` | Direct function call |
| 190 | `0x116b1f3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x116b1f3` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x116b1f3` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x116b1f3` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x116b1f3` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x116b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x116b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x116b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x116b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x116b1f8` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x116b1f8` | **MULTIEQUAL** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (ram, 0x1557676, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x116b1f8` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x116b1f8` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x116b1f8` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x116b1f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x116b1f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x116b1f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x116b1f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x116b1fe` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 209 | `0x116b1fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x116b1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x116b201` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 212 | `0x116b20a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116b050, 8)` | Direct function call |
| 213 | `0x116b20a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x116b20a` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x116b20a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x116b20a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x116b20a` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x116b20a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x116b20a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x116b20a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x116b20a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x116b20f` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 223 | `0x116b217` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 224 | `0x116b217` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 225 | `0x116b217` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x116b217` | **INDIRECT** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x116b217` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x116b217` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x116b217` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x116b217` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x116b21e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 232 | `0x116b21e` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 233 | `0x116b21e` | **COPY** | `(ram, 0x1557676, 4)` | `(ram, 0x1557676, 4)` | Direct copy/assignment of a value |
| 234 | `0x116b21e` | **COPY** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4)` | Direct copy/assignment of a value |
| 235 | `0x116b21e` | **COPY** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4)` | Direct copy/assignment of a value |
| 236 | `0x116b21e` | **COPY** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |