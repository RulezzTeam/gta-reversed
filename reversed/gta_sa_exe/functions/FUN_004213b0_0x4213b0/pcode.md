# P-code Listing: `FUN_004213b0`

> **Function:** `FUN_004213b0` | **Entry:** `0x4213b0` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00611b90` | `0x611b90` | — | [method.md](../FUN_00611b90_0x611b90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4213b2` | **COPY** | `(ram, 0x969094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4213b7` | **COPY** | `(ram, 0x969098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4213bc` | **COPY** | `(ram, 0x96909c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4213c1` | **COPY** | `(ram, 0x9690a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4213c6` | **COPY** | `(ram, 0x9690a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4213cb` | **COPY** | `(ram, 0x9690a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4213d0` | **COPY** | `(ram, 0x9690ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4213d5` | **COPY** | `(ram, 0x9690b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4213da` | **COPY** | `(ram, 0x969084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4213e0` | **COPY** | `(ram, 0x8a5b20, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4213ea` | **COPY** | `(ram, 0x8a5b28, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4213f1` | **COPY** | `(ram, 0x9690c0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4213f8` | **COPY** | `(ram, 0x969088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4213fd` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0ea28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x421402` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x421402` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x421402` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x421402` | **MULTIEQUAL** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (ram, 0x969084, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x421402` | **MULTIEQUAL** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (ram, 0x969088, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x421402` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x421402` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x421402` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x421402` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x421402` | **MULTIEQUAL** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (ram, 0x9690a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x421402` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x421402` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x421402` | **MULTIEQUAL** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (ram, 0x9690b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x421402` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x421404` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 29 | `0x421404` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x421404` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x421404` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x421404` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x421404` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x421404` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x421404` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x421404` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x421404` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x421404` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x421404` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x421404` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x421404` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x421409` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x421412` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000028, 4), (const, 0xc0ec22, 4)` | Signed integer less-than (<) |
| 44 | `0x421412` | **CBRANCH** | `` | `(ram, 0x421402, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x421412` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x421419` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 47 | `0x421419` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x421419` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x421419` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x421419` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x421419` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x421419` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x421419` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x421419` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x421419` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x421419` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x421419` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x421419` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x421419` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x421423` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 61 | `0x421423` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x421423` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x421423` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x421423` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x421423` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x421423` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x421423` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x421423` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x421423` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x421423` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x421423` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x421423` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x421423` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x42142e` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 75 | `0x42142e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x42142e` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x42142e` | **COPY** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4)` | Direct copy/assignment of a value |
| 78 | `0x42142e` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x42142e` | **COPY** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1)` | Direct copy/assignment of a value |
| 80 | `0x42142e` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x42142e` | **COPY** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4)` | Direct copy/assignment of a value |
| 82 | `0x42142e` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x42142e` | **COPY** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4)` | Direct copy/assignment of a value |
| 84 | `0x42142e` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x42142e` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 86 | `0x42142e` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x42142e` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 88 | `0x42142e` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x42142e` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 90 | `0x42142e` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x42142e` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 92 | `0x42142e` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42142e` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| 94 | `0x42142e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42142e` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 96 | `0x42142e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x42142e` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 98 | `0x42142e` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42142e` | **COPY** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4)` | Direct copy/assignment of a value |
| 100 | `0x42142e` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x42142e` | **COPY** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |