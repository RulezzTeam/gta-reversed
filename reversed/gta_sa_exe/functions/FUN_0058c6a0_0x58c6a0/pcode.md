# P-code Listing: `FUN_0058c6a0`

> **Function:** `FUN_0058c6a0` | **Entry:** `0x58c6a0` | **Total ops:** 467

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071a5e0` | `0x71a5e0` | — | [method.md](../FUN_0071a5e0_0x71a5e0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c6a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x58c6a1` | **INT_AND** | `(unique, 0x10000151, 4)` | `(ram, 0xbab21c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x58c6ae` | **CBRANCH** | `` | `(ram, 0x58c6e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x58c6ae` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x58c6b0` | **INT_OR** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x58c6bc` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 6 | `0x58c6c2` | **INT2FLOAT** | `(unique, 0x10000166, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 7 | `0x58c6c6` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 8 | `0x58c6cc` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000016e, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x58c6d2` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x58c6d8` | **FLOAT_SUB** | `(unique, 0x10000162, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000015e, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x58c6e0` | **MULTIEQUAL** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x58c6e0` | **MULTIEQUAL** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (ram, 0xbab21c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x58c6e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002c3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x58c6e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaacc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x58c6e7` | **CBRANCH** | `` | `(ram, 0x58ca3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x58c6f3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3dc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 17 | `0x58c6fe` | **CBRANCH** | `` | `(ram, 0x58c83d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x58c709` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaae40, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x58c70b` | **COPY** | `(ram, 0xbaa3c0, 4)` | `(const, 0xc2700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x58c715` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x58c71f` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x58c729` | **CBRANCH** | `` | `(ram, 0x58c806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x58c734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaaf40, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x58c736` | **CBRANCH** | `` | `(ram, 0x58c806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x58c741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaadc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x58c743` | **CBRANCH** | `` | `(ram, 0x58c7db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x58c74e` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x58c754` | **INT2FLOAT** | `(unique, 0x1000018d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 29 | `0x58c75d` | **INT2FLOAT** | `(unique, 0x10000195, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 30 | `0x58c76b` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000195, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x58c774` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 32 | `0x58c776` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x58c780` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000185, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x58c786` | **INT2FLOAT** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 35 | `0x58c78d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x71a5e0, 8), (unique, 0x10000072, 4), (unique, 0x1...` | Direct function call |
| 36 | `0x58c78d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58c78d` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58c78d` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58c78d` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58c78d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58c78d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58c78d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58c78d` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x58c799` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 51 | `0x58c799` | **CBRANCH** | `` | `(ram, 0x58c7d5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x58c7a0` | **INT2FLOAT** | `(unique, 0x100001be, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 53 | `0x58c7a9` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001be, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x58c7af` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 55 | `0x58c7b5` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 56 | `0x58c7bb` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x58c7c1` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001a2, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x58c7c5` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x1000019e, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x58c7cb` | **FLOAT_SUB** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001a6, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x58c7cd` | **COPY** | `(ram, 0xbab218, 4)` | `(unique, 0x100001aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x58c7d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x58c7d4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 63 | `0x58c7d4` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4)` | Direct copy/assignment of a value |
| 64 | `0x58c7d4` | **COPY** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4)` | Direct copy/assignment of a value |
| 65 | `0x58c7d4` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4)` | Direct copy/assignment of a value |
| 66 | `0x58c7d4` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 67 | `0x58c7d4` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 68 | `0x58c7d4` | **COPY** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1)` | Direct copy/assignment of a value |
| 69 | `0x58c7d4` | **COPY** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1)` | Direct copy/assignment of a value |
| 70 | `0x58c7d4` | **COPY** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4)` | Direct copy/assignment of a value |
| 71 | `0x58c7d4` | **COPY** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4)` | Direct copy/assignment of a value |
| 72 | `0x58c7d4` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 73 | `0x58c7d4` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (ram, 0xbaa3a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (ram, 0xbaa3c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (ram, 0xbaa3dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (ram, 0xbab21c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x58c7db` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x58c7e0` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 86 | `0x58c7e6` | **INT2FLOAT** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 87 | `0x58c7ea` | **INT2FLOAT** | `(unique, 0x100001da, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 88 | `0x58c7f0` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001da, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x58c7f6` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x58c7fc` | **FLOAT_SUB** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001ca, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x58c7fe` | **COPY** | `(ram, 0xbab218, 4)` | `(unique, 0x100001ce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x58c805` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x58c805` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 94 | `0x58c805` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4)` | Direct copy/assignment of a value |
| 95 | `0x58c805` | **COPY** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4)` | Direct copy/assignment of a value |
| 96 | `0x58c805` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4)` | Direct copy/assignment of a value |
| 97 | `0x58c805` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 98 | `0x58c805` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 99 | `0x58c805` | **COPY** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1)` | Direct copy/assignment of a value |
| 100 | `0x58c805` | **COPY** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1)` | Direct copy/assignment of a value |
| 101 | `0x58c805` | **COPY** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4)` | Direct copy/assignment of a value |
| 102 | `0x58c805` | **COPY** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4)` | Direct copy/assignment of a value |
| 103 | `0x58c805` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 104 | `0x58c805` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x58c806` | **INT2FLOAT** | `(unique, 0x10000202, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 106 | `0x58c811` | **FLOAT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0x10000202, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x58c817` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 108 | `0x58c81d` | **INT2FLOAT** | `(unique, 0x100001f6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 109 | `0x58c823` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x58c829` | **FLOAT_SUB** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001e6, 4)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x58c82d` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e2, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x58c833` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x58c835` | **COPY** | `(ram, 0xbab218, 4)` | `(unique, 0x100001ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x58c83c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x58c83c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 116 | `0x58c83c` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4)` | Direct copy/assignment of a value |
| 117 | `0x58c83c` | **COPY** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4)` | Direct copy/assignment of a value |
| 118 | `0x58c83c` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4)` | Direct copy/assignment of a value |
| 119 | `0x58c83c` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 120 | `0x58c83c` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 121 | `0x58c83c` | **COPY** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1)` | Direct copy/assignment of a value |
| 122 | `0x58c83c` | **COPY** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1)` | Direct copy/assignment of a value |
| 123 | `0x58c83c` | **COPY** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4)` | Direct copy/assignment of a value |
| 124 | `0x58c83c` | **COPY** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4)` | Direct copy/assignment of a value |
| 125 | `0x58c83c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 126 | `0x58c83c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x58c842` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 128 | `0x58c842` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58c842` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58c842` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58c842` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58c842` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58c842` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58c842` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58c842` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58c842` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58c842` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58c842` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58c842` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58c842` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x58c847` | **INT2FLOAT** | `(unique, 0x10000216, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 142 | `0x58c84d` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000216, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x58c853` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x58c85d` | **INT2FLOAT** | `(unique, 0x1000022a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 145 | `0x58c863` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000022a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x58c869` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021e, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x58c872` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000222, 4), (unique, 0x1...` | Direct function call |
| 148 | `0x58c872` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58c872` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58c872` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58c872` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58c872` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58c872` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58c872` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58c872` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58c872` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58c872` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58c872` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58c872` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58c872` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x58c879` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 162 | `0x58c879` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58c879` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58c879` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58c879` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58c879` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58c879` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58c879` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58c879` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58c879` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58c879` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58c879` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58c879` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58c879` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x58c880` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 176 | `0x58c880` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58c880` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58c880` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58c880` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58c880` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58c880` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58c880` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58c880` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58c880` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58c880` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58c880` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58c880` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58c880` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x58c887` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 190 | `0x58c887` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58c887` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58c887` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58c887` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58c887` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58c887` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58c887` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58c887` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58c887` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58c887` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58c887` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58c887` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58c887` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x58c88c` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 204 | `0x58c895` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000023e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x58c89b` | **FLOAT_MULT** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (const, 0x44138000, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x58c8a4` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000236, 4)` | Direct function call |
| 207 | `0x58c8a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58c8a4` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58c8a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58c8a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58c8a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x58c8ab` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 221 | `0x58c8ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58c8ab` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58c8ab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58c8ab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58c8ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x58c8b2` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 235 | `0x58c8b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58c8b2` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58c8b2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58c8b2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58c8b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x58c8c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 249 | `0x58c8c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58c8c0` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58c8c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58c8c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58c8c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x58c8d0` | **CALL** | `(unique, 0x100002c7, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 263 | `0x58c8d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58c8d0` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58c8d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58c8d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58c8d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58c8d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x58c8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x58c8d8` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 279 | `0x58c8d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58c8d8` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58c8d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58c8d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x58c8d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x58c8e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 293 | `0x58c8e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58c8e6` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58c8e6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58c8e6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58c8e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x58c8eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x58c8f8` | **CALL** | `(unique, 0x100002cb, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x6, 4),...` | Direct function call |
| 308 | `0x58c8f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58c8f8` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58c8f8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58c8f8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58c8f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x58c8f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x58c8fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x58c900` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 324 | `0x58c900` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58c900` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58c900` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58c900` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58c900` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58c900` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58c900` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58c900` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58c900` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58c900` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58c900` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58c900` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58c900` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58c900` | **COPY** | `(unique, 0x100002bf, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x58c90b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc17044, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 339 | `0x58c912` | **INT2FLOAT** | `(unique, 0x10000246, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 340 | `0x58c927` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000246, 4), (ram, 0xbaa3c0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 341 | `0x58c92a` | **CBRANCH** | `` | `(ram, 0x58c98f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x58c938` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 343 | `0x58c938` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x58c938` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x58c938` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x58c938` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x58c938` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x58c938` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x58c938` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x58c938` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x58c938` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x58c938` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x58c938` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x58c938` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x58c938` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x58c93d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 357 | `0x58c943` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 358 | `0x58c947` | **CBRANCH** | `` | `(ram, 0x58c94f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x58c949` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x10000283, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 360 | `0x58c94f` | **MULTIEQUAL** | `(unique, 0x10000263, 4)` | `(unique, 0x10000283, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x58c94f` | **FLOAT_MULT** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x58c95b` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(ram, 0xbaa3c0, 4), (unique, 0x10000267, 4)` | Floating-point addition |
| | | | | | |
| 363 | `0x58c963` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000267, 4), (ram, 0xbaa3a4, 4)` | Floating-point addition |
| | | | | | |
| 364 | `0x58c977` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x437f0000, 4), (unique, 0x1000026f, 4)` | Floating-point less-than |
| | | | | | |
| 365 | `0x58c97a` | **CBRANCH** | `` | `(ram, 0x58ca11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x58c980` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x58c98a` | **BRANCH** | `` | `(ram, 0x58ca11, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x58c98f` | **FLOAT_ADD** | `(unique, 0x1000024e, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xbaa3dc, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x58c99b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42f00000, 4), (unique, 0x1000024e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 370 | `0x58c9a6` | **CBRANCH** | `` | `(ram, 0x58c9ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x58c9ae` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(const, 0x42f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x58c9c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 373 | `0x58c9c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58c9c4` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58c9c4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58c9c4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58c9c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x58c9c9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 387 | `0x58c9cf` | **INT2FLOAT** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 388 | `0x58c9d3` | **CBRANCH** | `` | `(ram, 0x58c9db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x58c9d5` | **FLOAT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x100002a6, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 390 | `0x58c9db` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(unique, 0x100002a6, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x58c9db` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x58c9e1` | **FLOAT_SUB** | `(unique, 0x1000029a, 4)` | `(ram, 0xbaa3a4, 4), (unique, 0x10000296, 4)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (unique, 0x1000029a, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (ram, 0xbaa3c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaa3dc, 4)` | `(unique, 0x1000024e, 4), (ram, 0xbaa3dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (ram, 0xbab218, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (ram, 0xbab21c, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x58c9ed` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x58c9f3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xbaa3a4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 406 | `0x58c9f3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbaa3a4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 407 | `0x58c9fb` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 408 | `0x58c9fe` | **CBRANCH** | `` | `(ram, 0x58ca11, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x58ca00` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x58ca0a` | **COPY** | `(ram, 0xbaacc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaa3a4, 4)` | `(unique, 0x1000026f, 4), (ram, 0xbaa3a4, 4), (ram, 0xbaa3...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaa3c0, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026b, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (ram, 0xbaa3dc, 4), (ram, 0xbaa3dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (ram, 0xbaae40, 1), (ram, 0xbaae40, 1...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1), (ram, 0xbaaf40, 1...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (ram, 0xbab218, 4), (ram, 0xbab218, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (ram, 0xbab21c, 4), (ram, 0xbab21c, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x58ca11` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x58ca1c` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x100002bf, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 424 | `0x58ca27` | **INT2FLOAT** | `(unique, 0x1000012c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 425 | `0x58ca30` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000012c, 4), (ram, 0xbab2...` | Direct function call |
| 426 | `0x58ca30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58ca30` | **INDIRECT** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x58ca30` | **INDIRECT** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x58ca30` | **INDIRECT** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x58ca30` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58ca30` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x58ca30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x58ca30` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x58ca3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 441 | `0x58ca3a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 442 | `0x58ca3a` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4)` | Direct copy/assignment of a value |
| 443 | `0x58ca3a` | **COPY** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4)` | Direct copy/assignment of a value |
| 444 | `0x58ca3a` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4)` | Direct copy/assignment of a value |
| 445 | `0x58ca3a` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 446 | `0x58ca3a` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 447 | `0x58ca3a` | **COPY** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1)` | Direct copy/assignment of a value |
| 448 | `0x58ca3a` | **COPY** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1)` | Direct copy/assignment of a value |
| 449 | `0x58ca3a` | **COPY** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4)` | Direct copy/assignment of a value |
| 450 | `0x58ca3a` | **COPY** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4)` | Direct copy/assignment of a value |
| 451 | `0x58ca3a` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 452 | `0x58ca3a` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x58ca3b` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x58ca46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 455 | `0x58ca46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 456 | `0x58ca46` | **COPY** | `(ram, 0xbaa3a4, 4)` | `(ram, 0xbaa3a4, 4)` | Direct copy/assignment of a value |
| 457 | `0x58ca46` | **COPY** | `(ram, 0xbaa3c0, 4)` | `(ram, 0xbaa3c0, 4)` | Direct copy/assignment of a value |
| 458 | `0x58ca46` | **COPY** | `(ram, 0xbaa3dc, 4)` | `(ram, 0xbaa3dc, 4)` | Direct copy/assignment of a value |
| 459 | `0x58ca46` | **COPY** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1)` | Direct copy/assignment of a value |
| 460 | `0x58ca46` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 461 | `0x58ca46` | **COPY** | `(ram, 0xbaae40, 1)` | `(ram, 0xbaae40, 1)` | Direct copy/assignment of a value |
| 462 | `0x58ca46` | **COPY** | `(ram, 0xbaaf40, 1)` | `(ram, 0xbaaf40, 1)` | Direct copy/assignment of a value |
| 463 | `0x58ca46` | **COPY** | `(ram, 0xbab218, 4)` | `(ram, 0xbab218, 4)` | Direct copy/assignment of a value |
| 464 | `0x58ca46` | **COPY** | `(ram, 0xbab21c, 4)` | `(ram, 0xbab21c, 4)` | Direct copy/assignment of a value |
| 465 | `0x58ca46` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 466 | `0x58ca46` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **INT_SDIV** | Signed integer division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |