# P-code Listing: `FUN_0041b000`

> **Function:** `FUN_0041b000` | **Entry:** `0x41b000` | **Total ops:** 161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0041ac40` | `0x41ac40` | — | [method.md](../FUN_0041ac40_0x41ac40/method.md) | No |
| `FUN_004181b0` | `0x4181b0` | — | [method.md](../FUN_004181b0_0x4181b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b016` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff380, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x41b01a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff9c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x41b02e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ac40, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x41b02e` | **INDIRECT** | `(ram, 0x8a5b10, 4)` | `(ram, 0x8a5b10, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x41b02e` | **INDIRECT** | `(ram, 0x9655c8, 4)` | `(unique, 0x7f00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x41b02e` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(unique, 0x7600, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x41b02e` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x41b02e` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x41b036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x41b036` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x41b03c` | **CBRANCH** | `` | `(ram, 0x41b172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x41b042` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x41b04b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 13 | `0x41b04b` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x41b052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x41b052` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x41b060` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x41b060` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x41b063` | **COPY** | `(stack, 0xfffffffffffff340, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x41b067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x41b067` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x41b067` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x41b06a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x41b06c` | **COPY** | `(stack, 0xfffffffffffff350, 4)` | `(ram, 0x8a5b10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x41b070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x41b070` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x41b077` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x41b077` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x41b080` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x41b080` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x41b080` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x41b087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x41b087` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x41b09b` | **COPY** | `(stack, 0xfffffffffffff348, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x41b0a3` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000152, 4)` | Floating-point subtraction |
| 35 | `0x41b0a3` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x41b0b6` | **BRANCH** | `` | `(ram, 0x41b0c0, 1)` | Unconditional jump to target address |
| 37 | `0x41b0b6` | **COPY** | `(unique, 0x10000126, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 38 | `0x41b0b6` | **COPY** | `(unique, 0x10000132, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 39 | `0x41b0b6` | **COPY** | `(unique, 0x1000013e, 4)` | `(ram, 0x9655c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x41b0c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000126, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x41b0c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x41b0c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013e, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x41b0c0` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x41b0c0` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x41b0c0` | **MULTIEQUAL** | `(ram, 0x8a5b10, 4)` | `(ram, 0x8a5b10, 4), (ram, 0x8a5b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x41b0c0` | **MULTIEQUAL** | `(ram, 0x9655c8, 4)` | `(ram, 0x9655c8, 4), (ram, 0x9655c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x41b0c0` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x41b0c0` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x41b0c0` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff340, 4)` | `(stack, 0xfffffffffffff340, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff34c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff354, 4)` | `(unique, 0x10000026, 4), (stack, 0xfffffffffffff354, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(unique, 0x10000036, 4), (stack, 0xfffffffffffff358, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35c, 4)` | `(unique, 0x10000042, 4), (stack, 0xfffffffffffff35c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff36c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff370, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x41b0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff374, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x41b0c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x41b0cc` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000156, 4)` | Floating-point addition |
| 62 | `0x41b0cc` | **CAST** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffff340, 4)` | Type cast without changing bit representation |
| 63 | `0x41b0cc` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x41b0d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x41b0db` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000015e, 4), (stack, 0xfffffffffffff34c, 4)` | Floating-point multiplication |
| 66 | `0x41b0db` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x41b0df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff36c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x41b0e4` | **COPY** | `(stack, 0xfffffffffffff344, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x41b0f4` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(stack, 0xfffffffffffff354, 4), (unique, 0x10000162, 4)` | Floating-point multiplication |
| 70 | `0x41b0f4` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x41b100` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(stack, 0xfffffffffffff358, 4), (unique, 0x10000166, 4)` | Floating-point multiplication |
| 72 | `0x41b100` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x41b10c` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(stack, 0xfffffffffffff35c, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| 74 | `0x41b10c` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x41b114` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4181b0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 76 | `0x41b114` | **INDIRECT** | `(ram, 0x8a5b10, 4)` | `(ram, 0x8a5b10, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x41b114` | **INDIRECT** | `(ram, 0x9655c8, 4)` | `(ram, 0x9655c8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x41b114` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x41b114` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x41b114` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff344, 4)` | `(stack, 0xfffffffffffff344, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff354, 4)` | `(stack, 0xfffffffffffff354, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff35c, 4)` | `(stack, 0xfffffffffffff35c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(unique, 0x100000a2, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(unique, 0x100000ae, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(unique, 0x100000ba, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x41b114` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(unique, 0x10000062, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x41b11c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x41b11e` | **CBRANCH** | `` | `(ram, 0x41b134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x41b11e` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000005e, 4)` | Direct copy/assignment of a value |
| 98 | `0x41b11e` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 99 | `0x41b11e` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x1000005e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x41b132` | **BRANCH** | `` | `(ram, 0x41b13c, 1)` | Unconditional jump to target address |
| 101 | `0x41b132` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 102 | `0x41b132` | **COPY** | `(unique, 0x10000122, 4)` | `(stack, 0xfffffffffffff344, 4)` | Direct copy/assignment of a value |
| 103 | `0x41b132` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 104 | `0x41b132` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 105 | `0x41b132` | **COPY** | `(unique, 0x10000142, 4)` | `(stack, 0xfffffffffffff340, 4)` | Direct copy/assignment of a value |
| 106 | `0x41b132` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000005e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x41b13c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x41b13c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000122, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x41b13c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x41b13c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x41b13c` | **MULTIEQUAL** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x41b13c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(unique, 0x1000014e, 4), (stack, 0xfffffffffffff348, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x41b13c` | **COPY** | `(stack, 0xfffffffffffff340, 4)` | `(unique, 0x1000014a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x41b140` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4)` | Floating-point subtraction |
| 115 | `0x41b140` | **CAST** | `(unique, 0x1000016e, 4)` | `(stack, 0xfffffffffffff348, 4)` | Type cast without changing bit representation |
| 116 | `0x41b140` | **CAST** | `(unique, 0x10000172, 4)` | `(stack, 0xfffffffffffff340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x41b144` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000072, 4)` | Test whether floating-point value is NaN |
| 118 | `0x41b144` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xfffffffffffff350, 4)` | Test whether floating-point value is NaN |
| 119 | `0x41b144` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 120 | `0x41b144` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000072, 4), (stack, 0xfffffffffffff350, 4)` | Floating-point less-than |
| 121 | `0x41b144` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000072, 4), (stack, 0xfffffffffffff350, 4)` | Floating-point equality comparison |
| 122 | `0x41b144` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x41b144` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 124 | `0x41b144` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x41b144` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 126 | `0x41b144` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 127 | `0x41b144` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x41b144` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 129 | `0x41b144` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 130 | `0x41b148` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000112, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x41b148` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 132 | `0x41b148` | **INT_RIGHT** | `(unique, 0x10000112, 4)` | `(unique, 0x10000176, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x41b148` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x41b14a` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x100000de, 1), (unique, 0x100000d9, 1)` | Boolean AND |
| 135 | `0x41b14a` | **INT_EQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 136 | `0x41b14a` | **INT_EQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x41b14d` | **CBRANCH** | `` | `(ram, 0x41b0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x41b14d` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x41b164` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000116, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x41b164` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 141 | `0x41b164` | **INT_RIGHT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 142 | `0x41b168` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000017a, 4)` | Store value to memory address |
| 143 | `0x41b168` | **INDIRECT** | `(ram, 0x8a5b10, 4)` | `(ram, 0x8a5b10, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x41b168` | **INDIRECT** | `(ram, 0x9655c8, 4)` | `(ram, 0x9655c8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x41b168` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x41b168` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x41b168` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x41b16b` | **COPY** | `(ram, 0xb6ec6c, 4)` | `(stack, 0xfffffffffffff378, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x41b172` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x41b172` | **MULTIEQUAL** | `(ram, 0x8a5b10, 4)` | `(ram, 0x8a5b10, 4), (ram, 0x8a5b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x41b172` | **MULTIEQUAL** | `(ram, 0x9655c8, 4)` | `(ram, 0x9655c8, 4), (ram, 0x9655c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x41b172` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x41b172` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x41b172` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x41b17a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 156 | `0x41b17a` | **COPY** | `(ram, 0x8a5b10, 4)` | `(ram, 0x8a5b10, 4)` | Direct copy/assignment of a value |
| 157 | `0x41b17a` | **COPY** | `(ram, 0x9655c8, 4)` | `(ram, 0x9655c8, 4)` | Direct copy/assignment of a value |
| 158 | `0x41b17a` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 159 | `0x41b17a` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 160 | `0x41b17a` | **COPY** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |