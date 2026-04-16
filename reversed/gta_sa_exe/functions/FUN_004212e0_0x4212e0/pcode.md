# P-code Listing: `FUN_004212e0`

> **Function:** `FUN_004212e0` | **Entry:** `0x4212e0` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00611b90` | `0x611b90` | — | [method.md](../FUN_00611b90_0x611b90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4212e5` | **COPY** | `(ram, 0x8a5b20, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4212ef` | **COPY** | `(ram, 0x969094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4212f5` | **COPY** | `(ram, 0x969098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4212fb` | **COPY** | `(ram, 0x96909c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x421301` | **COPY** | `(ram, 0x9690a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x421307` | **COPY** | `(ram, 0x9690a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x42130d` | **COPY** | `(ram, 0x9690a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x421313` | **COPY** | `(ram, 0x9690ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x421319` | **COPY** | `(ram, 0x9690b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x42131f` | **COPY** | `(ram, 0x9690b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x421325` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 11 | `0x421325` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x421325` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x421325` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x421325` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x421325` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x421325` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x421325` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x421325` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x421325` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x421325` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x421325` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x421325` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x421325` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x421325` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x421325` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x421325` | **INDIRECT** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x42132e` | **INT2FLOAT** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 28 | `0x421334` | **COPY** | `(ram, 0x969084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x421339` | **COPY** | `(ram, 0x8a5b28, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x421340` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000041, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x421346` | **COPY** | `(ram, 0x9690c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x42134c` | **COPY** | `(ram, 0x9690c0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x421353` | **COPY** | `(ram, 0x969088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x421358` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (const, 0x44160000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x42135e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0ea28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x421363` | **FLOAT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (const, 0x44160000, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x421370` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x421370` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x421370` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x421370` | **MULTIEQUAL** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (ram, 0x969084, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x421370` | **MULTIEQUAL** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (ram, 0x969088, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x421370` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x421370` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x421370` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (ram, 0x9690a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (ram, 0x9690b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (ram, 0x9690b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690bc, 4)` | `(unique, 0x10000035, 4), (ram, 0x9690bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x421370` | **MULTIEQUAL** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1), (ram, 0x9690c1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x421372` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 55 | `0x421372` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x421372` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x421372` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x421372` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x421372` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x421372` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x421372` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x421372` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x421372` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x421372` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x421372` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x421372` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x421372` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x421372` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x421372` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x421372` | **INDIRECT** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x421377` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x421380` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000055, 4), (const, 0xc0ec22, 4)` | Signed integer less-than (<) |
| 73 | `0x421380` | **CBRANCH** | `` | `(ram, 0x421370, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x421380` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x421387` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 76 | `0x421387` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x421387` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x421387` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x421387` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x421387` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x421387` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x421387` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x421387` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x421387` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x421387` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x421387` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x421387` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x421387` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x421387` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x421387` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x421387` | **INDIRECT** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x421391` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 93 | `0x421391` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x421391` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x421391` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x421391` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x421391` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x421391` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x421391` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x421391` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x421391` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x421391` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x421391` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x421391` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x421391` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x421391` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x421391` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x421391` | **INDIRECT** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x4213a0` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| 110 | `0x4213a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x4213a0` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4213a0` | **COPY** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4)` | Direct copy/assignment of a value |
| 113 | `0x4213a0` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4213a0` | **COPY** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1)` | Direct copy/assignment of a value |
| 115 | `0x4213a0` | **INDIRECT** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4213a0` | **COPY** | `(ram, 0x969084, 4)` | `(ram, 0x969084, 4)` | Direct copy/assignment of a value |
| 117 | `0x4213a0` | **INDIRECT** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4213a0` | **COPY** | `(ram, 0x969088, 4)` | `(ram, 0x969088, 4)` | Direct copy/assignment of a value |
| 119 | `0x4213a0` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4213a0` | **COPY** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4)` | Direct copy/assignment of a value |
| 121 | `0x4213a0` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4213a0` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 123 | `0x4213a0` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4213a0` | **COPY** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4)` | Direct copy/assignment of a value |
| 125 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4213a0` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 127 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4213a0` | **COPY** | `(ram, 0x9690a4, 4)` | `(ram, 0x9690a4, 4)` | Direct copy/assignment of a value |
| 129 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4213a0` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 131 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4213a0` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 133 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4213a0` | **COPY** | `(ram, 0x9690b0, 4)` | `(ram, 0x9690b0, 4)` | Direct copy/assignment of a value |
| 135 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4213a0` | **COPY** | `(ram, 0x9690b4, 4)` | `(ram, 0x9690b4, 4)` | Direct copy/assignment of a value |
| 137 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4213a0` | **COPY** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4)` | Direct copy/assignment of a value |
| 139 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4213a0` | **COPY** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1)` | Direct copy/assignment of a value |
| 141 | `0x4213a0` | **INDIRECT** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4213a0` | **COPY** | `(ram, 0x9690c1, 1)` | `(ram, 0x9690c1, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |