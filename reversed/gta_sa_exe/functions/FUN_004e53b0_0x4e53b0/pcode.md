# P-code Listing: `FUN_004e53b0`

> **Function:** `FUN_004e53b0` | **Entry:** `0x4e53b0` | **Total ops:** 479

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_004e4270` | `0x4e4270` | — | [method.md](../FUN_004e4270_0x4e4270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int | int | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e53b0` | **COPY** | `(unique, 0x10000156, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e53c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4e53c1` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4e53c1` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4e53c1` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e53c1` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e53c1` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e53c1` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e53c1` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e53c1` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e53c1` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e53c1` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e53c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4e53cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4e53d1` | **CBRANCH** | `` | `(ram, 0x4e53dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e53d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e53dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x4e53dc` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 18 | `0x4e53dc` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 19 | `0x4e53dc` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 20 | `0x4e53dc` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 21 | `0x4e53dc` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 22 | `0x4e53dc` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 23 | `0x4e53dc` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 24 | `0x4e53dc` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 25 | `0x4e53dc` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 26 | `0x4e53dc` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x4e53dc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4e53df` | **CALL** | `(unique, 0x10000170, 10)` | `(ram, 0x558e40, 8), (const, 0x42, 4)` | Direct function call |
| 29 | `0x4e53df` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e53df` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e53df` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e53df` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e53df` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e53df` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e53df` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e53df` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e53df` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e53df` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e53df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e53df` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000170, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4e53e4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8c80f8, 4)` | P-code operation |
| 42 | `0x4e53e4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 43 | `0x4e53f2` | **CBRANCH** | `` | `(ram, 0x4e5410, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4e53f6` | **CALL** | `(unique, 0x1000017a, 10)` | `(ram, 0x558e40, 8), (const, 0xe, 4)` | Direct function call |
| 45 | `0x4e53f6` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e53f6` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e53f6` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e53f6` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e53f6` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e53f6` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e53f6` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e53f6` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e53f6` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e53f6` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e53f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e53f6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000017a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4e53fb` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8c80fc, 4)` | P-code operation |
| 58 | `0x4e53fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 59 | `0x4e5404` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4e540e` | **CBRANCH** | `` | `(ram, 0x4e5415, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4e5410` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (ram, 0x8c8100, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (ram, 0x8c8104, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (ram, 0xb613dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4e5410` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (ram, 0x8c8100, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (ram, 0x8c8104, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (ram, 0xb613dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4e5415` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4e5415` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x4e5418` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4e541a` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 87 | `0x4e541a` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e541a` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e541a` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e541a` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e541a` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e541a` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e541a` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e541a` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e541a` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e541a` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e541a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4e5437` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 99 | `0x4e5437` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e5437` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e5437` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e5437` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e5437` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e5437` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e5437` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e5437` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e5437` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e5437` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e5437` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x4e543c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x4e5440` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 112 | `0x4e5440` | **CBRANCH** | `` | `(ram, 0x4e5449, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4e5442` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4e5444` | **BRANCH** | `` | `(ram, 0x4e54d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x4e5449` | **CBRANCH** | `` | `(ram, 0x4e54d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4e5452` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 117 | `0x4e5452` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e5452` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e5452` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4e5452` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e5452` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4e5452` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e5452` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e5452` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e5452` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e5452` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e5452` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4e546f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4e5471` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x4e5476` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x4e5476` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (ram, 0x8c8100, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (ram, 0x8c8104, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (ram, 0xb613dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4e5476` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4e5476` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x4e5479` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| 145 | `0x4e5479` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e5479` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e5479` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4e5479` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4e5479` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4e5479` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e5479` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e5479` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e5479` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e5479` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e5479` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4e547e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x4e5480` | **CBRANCH** | `` | `(ram, 0x4e54c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4e5482` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 159 | `0x4e5482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x4e5482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 161 | `0x4e5482` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4e5489` | **CBRANCH** | `` | `(ram, 0x4e54c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4e548b` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer addition |
| 164 | `0x4e548b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x4e548b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4e5492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4e549b` | **CBRANCH** | `` | `(ram, 0x4e54a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4e549d` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x326, 4)` | Integer addition |
| 169 | `0x4e549d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x4e549d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 171 | `0x4e549d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4e54a4` | **CBRANCH** | `` | `(ram, 0x4e54c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x4e54a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x4e54aa` | **CBRANCH** | `` | `(ram, 0x4e54b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4e54ac` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4), (const, 0x326, 4)` | Integer addition |
| 176 | `0x4e54ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x4e54ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 178 | `0x4e54ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4e54b3` | **CBRANCH** | `` | `(ram, 0x4e54c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4e54b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x4e54b9` | **CBRANCH** | `` | `(ram, 0x4e54c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4e54bb` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4), (const, 0x326, 4)` | Integer addition |
| 183 | `0x4e54bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x4e54bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 185 | `0x4e54bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4e54c2` | **CBRANCH** | `` | `(ram, 0x4e54c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4e54c4` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x4e54c6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x4e54c6` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x4e54c7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 191 | `0x4e54c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x4e54c8` | **CBRANCH** | `` | `(ram, 0x4e5476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4e54d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4270, 8)` | Direct function call |
| 194 | `0x4e54d3` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e54d3` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e54d3` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (ram, 0x8c8100, 4), (ram, 0x8c8100, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4e54d3` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (ram, 0x8c8104, 4), (ram, 0x8c8104, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4e54d3` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4e54d3` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4e54d3` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4e54d3` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4e54d3` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (ram, 0xb613dc, 4), (ram, 0xb613dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e54d3` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4e54d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e54d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4e54d3` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x4e54d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x4e54da` | **CBRANCH** | `` | `(ram, 0x4e54de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4e54dc` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x4e54de` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x4e54e0` | **CALL** | `(unique, 0x10000198, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 222 | `0x4e54e0` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e54e0` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4e54e0` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e54e0` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e54e0` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e54e0` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e54e0` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e54e0` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e54e0` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e54e0` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e54e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e54e0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000198, 10)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x4e54e5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8c8100, 4)` | P-code operation |
| 235 | `0x4e54e5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 236 | `0x4e54f3` | **CBRANCH** | `` | `(ram, 0x4e551f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x4e54f7` | **CALL** | `(unique, 0x100001a2, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 238 | `0x4e54f7` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e54f7` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e54f7` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e54f7` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e54f7` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e54f7` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e54f7` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e54f7` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e54f7` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e54f7` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e54f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e54f7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001a2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4e54fc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 251 | `0x4e5502` | **CALL** | `(unique, 0x100001ac, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 252 | `0x4e5502` | **INDIRECT** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e5502` | **INDIRECT** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e5502` | **INDIRECT** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e5502` | **INDIRECT** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e5502` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e5502` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4e5502` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4e5502` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4e5502` | **INDIRECT** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4e5502` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4e5502` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4e5502` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ac, 10)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x4e5507` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8c8104, 4)` | P-code operation |
| 265 | `0x4e5507` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x4e550d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 267 | `0x4e5516` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 268 | `0x4e5519` | **CBRANCH** | `` | `(ram, 0x4e551f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x4e551b` | **COPY** | `(register, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x4e551d` | **BRANCH** | `` | `(ram, 0x4e5521, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x4e551f` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 272 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (ram, 0x8c8100, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (ram, 0x8c8104, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (ram, 0xb613dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4e551f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x4e5521` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 284 | `0x4e5521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x4e5521` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4), (ram, 0x8c80f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4), (ram, 0x8c80fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4), (ram, 0x8c8100, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4), (ram, 0x8c8104, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4), (ram, 0xb613dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x4e5521` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x4e5521` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4e5527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x4e5529` | **CBRANCH** | `` | `(ram, 0x4e552f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x4e552b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x4e552d` | **BRANCH** | `` | `(ram, 0x4e5531, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x4e552f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4e5531` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 304 | `0x4e5531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x4e5531` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x4e5531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4e5535` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 308 | `0x4e5535` | **CBRANCH** | `` | `(ram, 0x4e553e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x4e5537` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x4e553c` | **BRANCH** | `` | `(ram, 0x4e557e, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x4e553e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x4e5540` | **CBRANCH** | `` | `(ram, 0x4e5546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x4e5542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x4e5544` | **BRANCH** | `` | `(ram, 0x4e5548, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x4e5546` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x4e5548` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 317 | `0x4e5548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x4e5548` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4e5548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4e554b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x4e5552` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 322 | `0x4e5552` | **CBRANCH** | `` | `(ram, 0x4e557e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4e5559` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa476a8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x4e555c` | **CBRANCH** | `` | `(ram, 0x4e5579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 325 | `0x4e555c` | **COPY** | `(unique, 0x10000162, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x4e555e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000156, 4), (ram, 0xa476a8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 327 | `0x4e5560` | **CBRANCH** | `` | `(ram, 0x4e5573, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4e5560` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x4e5562` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa476a8, 4), (const, 0x2bf20, 4)` | Integer addition |
| | | | | | |
| 330 | `0x4e5567` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000156, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 331 | `0x4e5569` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x4e5569` | **INT_2COMP** | `(unique, 0x100000ed, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 333 | `0x4e556b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000ed, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 334 | `0x4e556e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 335 | `0x4e5571` | **BRANCH** | `` | `(ram, 0x4e557e, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x4e5579` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 337 | `0x4e5579` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4e5579` | **COPY** | `(ram, 0xa476a8, 4)` | `(unique, 0x1000016a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x4e557e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x4e557e` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 341 | `0x4e557e` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4), (ram, 0xa476a8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x4e5584` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000156, 4), (ram, 0xb613e0, 4)` | Unsigned integer less-than (<) |
| 343 | `0x4e5584` | **CBRANCH** | `` | `(ram, 0x4e55bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4e558c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 345 | `0x4e558c` | **SUBPIECE** | `(register, 0x4, 2)` | `(ram, 0xb613dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 346 | `0x4e5590` | **CBRANCH** | `` | `(ram, 0x4e5594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4e5590` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4e5592` | **COPY** | `(unique, 0x1000015e, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x4e5594` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015e, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4e5594` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 351 | `0x4e559b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613d8, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x4e559f` | **CBRANCH** | `` | `(ram, 0x4e55a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4e55a1` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xb613d8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 354 | `0x4e55a3` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x4e55aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613d4, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x4e55ae` | **CBRANCH** | `` | `(ram, 0x4e55b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x4e55b0` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xb613d4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 358 | `0x4e55b2` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4e55b2` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xb613d0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 360 | `0x4e55b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613d0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x4e55bd` | **CBRANCH** | `` | `(ram, 0x4e55c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4e55bd` | **COPY** | `(unique, 0x1000016e, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x4e55bf` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4e55bf` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4e55bf` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4e55bf` | **COPY** | `(unique, 0x1000016f, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x4e55c3` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4e55c3` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4e55c3` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4e55c3` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x1000016e, 1), (unique, 0x1000016f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x4e55cc` | **BRANCHIND** | `` | `(register, 0x0, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 372 | `0x4e55d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x4e55d5` | **CBRANCH** | `` | `(ram, 0x4e55e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x4e55d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x4e55e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 376 | `0x4e55e2` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 377 | `0x4e55e2` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 378 | `0x4e55e2` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 379 | `0x4e55e2` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 380 | `0x4e55e2` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 381 | `0x4e55e2` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 382 | `0x4e55e2` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 383 | `0x4e55e2` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 384 | `0x4e55e2` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 385 | `0x4e55e2` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 386 | `0x4e55e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x4e55e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x4e55e5` | **CBRANCH** | `` | `(ram, 0x4e55f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x4e55e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4e55f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 391 | `0x4e55f2` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 392 | `0x4e55f2` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 393 | `0x4e55f2` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 394 | `0x4e55f2` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 395 | `0x4e55f2` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 396 | `0x4e55f2` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 397 | `0x4e55f2` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 398 | `0x4e55f2` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 399 | `0x4e55f2` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 400 | `0x4e55f2` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 401 | `0x4e55f2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x4e55f3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x4e55f8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 404 | `0x4e55f8` | **INT_2COMP** | `(unique, 0x10000109, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 405 | `0x4e55fa` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000109, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 406 | `0x4e55fd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 407 | `0x4e5600` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x4e5605` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 409 | `0x4e5605` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 410 | `0x4e5605` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 411 | `0x4e5605` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 412 | `0x4e5605` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 413 | `0x4e5605` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 414 | `0x4e5605` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 415 | `0x4e5605` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 416 | `0x4e5605` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 417 | `0x4e5605` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 418 | `0x4e5605` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 419 | `0x4e5605` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x4e5606` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x4e5608` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 422 | `0x4e560a` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x7, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 423 | `0x4e560d` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4e5615` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x4e5615` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 426 | `0x4e5615` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 427 | `0x4e5615` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 428 | `0x4e5615` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 429 | `0x4e5615` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 430 | `0x4e5615` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 431 | `0x4e5615` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 432 | `0x4e5615` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 433 | `0x4e5615` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 434 | `0x4e5615` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 435 | `0x4e5615` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x4e5618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x4e561c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 438 | `0x4e5623` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 439 | `0x4e5623` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 440 | `0x4e5623` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 441 | `0x4e5623` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 442 | `0x4e5623` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 443 | `0x4e5623` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 444 | `0x4e5623` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 445 | `0x4e5623` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 446 | `0x4e5623` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 447 | `0x4e5623` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 448 | `0x4e5623` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 449 | `0x4e5623` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x4e5624` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x4e5626` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 452 | `0x4e5628` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x9, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 453 | `0x4e562b` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x4e5633` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 455 | `0x4e5633` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 456 | `0x4e5633` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 457 | `0x4e5633` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 458 | `0x4e5633` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 459 | `0x4e5633` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 460 | `0x4e5633` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 461 | `0x4e5633` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 462 | `0x4e5633` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 463 | `0x4e5633` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 464 | `0x4e5633` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 465 | `0x4e5633` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x4e5636` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x4e563f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 468 | `0x4e563f` | **COPY** | `(ram, 0x8c80f8, 4)` | `(ram, 0x8c80f8, 4)` | Direct copy/assignment of a value |
| 469 | `0x4e563f` | **COPY** | `(ram, 0x8c80fc, 4)` | `(ram, 0x8c80fc, 4)` | Direct copy/assignment of a value |
| 470 | `0x4e563f` | **COPY** | `(ram, 0x8c8100, 4)` | `(ram, 0x8c8100, 4)` | Direct copy/assignment of a value |
| 471 | `0x4e563f` | **COPY** | `(ram, 0x8c8104, 4)` | `(ram, 0x8c8104, 4)` | Direct copy/assignment of a value |
| 472 | `0x4e563f` | **COPY** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4)` | Direct copy/assignment of a value |
| 473 | `0x4e563f` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 474 | `0x4e563f` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 475 | `0x4e563f` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 476 | `0x4e563f` | **COPY** | `(ram, 0xb613dc, 4)` | `(ram, 0xb613dc, 4)` | Direct copy/assignment of a value |
| 477 | `0x4e563f` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 478 | `0x4e563f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SUB** | Integer subtraction |