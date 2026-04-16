_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00516560`

> **Function:** `FUN_00516560` | **Entry:** `0x516560` | **Total ops:** 1953

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050d930` | `0x50d930` | — | [method.md](../FUN_0050d930_0x50d930/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516567` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1 | `0x516567` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x516567` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x516567` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51656b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x516571` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x174, 4)` | Integer addition |
| 6 | `0x516571` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x51657d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x516580` | **CBRANCH** | `` | `(ram, 0x516971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x516592` | **COPY** | `(ram, 0xb6ed40, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5165a4` | **COPY** | `(ram, 0xb6ed44, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5165b6` | **COPY** | `(ram, 0xb6ed4c, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5165c8` | **COPY** | `(ram, 0xb6ed48, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5165d9` | **COPY** | `(ram, 0xb6ed50, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5165eb` | **COPY** | `(ram, 0xb6ed64, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5165fd` | **COPY** | `(ram, 0xb6ed54, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x51660e` | **COPY** | `(ram, 0xb6ed68, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x516620` | **COPY** | `(ram, 0xb6edd4, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x516632` | **COPY** | `(ram, 0xb6ed6c, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x516643` | **COPY** | `(ram, 0xb6edd8, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x516661` | **COPY** | `(ram, 0xb6ede0, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x516673` | **COPY** | `(ram, 0xb6eddc, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x516678` | **COPY** | `(ram, 0xb6ede4, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5166a2` | **COPY** | `(ram, 0xb6edf8, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5166b4` | **COPY** | `(ram, 0xb6ede8, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5166c5` | **COPY** | `(ram, 0xb6edfc, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5166df` | **COPY** | `(ram, 0xb6ee68, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5166e9` | **COPY** | `(ram, 0xb6ee6c, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5166fb` | **COPY** | `(ram, 0xb6ee00, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x516700` | **COPY** | `(ram, 0xb6ee70, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x51671f` | **COPY** | `(ram, 0xb6ee74, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x516729` | **COPY** | `(ram, 0xb70048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x516730` | **COPY** | `(ram, 0xb6edb8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x51673a` | **COPY** | `(ram, 0xb6edbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x516744` | **COPY** | `(ram, 0xb6edc0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x51674e` | **COPY** | `(ram, 0xb6edc4, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x516758` | **COPY** | `(ram, 0xb6ee4c, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x516762` | **COPY** | `(ram, 0xb6ee50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x51676c` | **COPY** | `(ram, 0xb6ee54, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x516771` | **COPY** | `(ram, 0xb6ee58, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x51677b` | **COPY** | `(ram, 0xb6ee78, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x516781` | **COPY** | `(ram, 0xb6ee7c, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x516793` | **COPY** | `(ram, 0xb6ee8c, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5167a5` | **COPY** | `(ram, 0xb6ee90, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5167b7` | **COPY** | `(ram, 0xb6ee94, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5167c9` | **COPY** | `(ram, 0xb6eefc, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5167db` | **COPY** | `(ram, 0xb6ef00, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5167ed` | **COPY** | `(ram, 0xb6ef04, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x51680b` | **COPY** | `(ram, 0xb6ef08, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x516811` | **COPY** | `(ram, 0xb6ef0c, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x51682f` | **COPY** | `(ram, 0xb6ef10, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x516835` | **COPY** | `(ram, 0xb6ef20, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x516853` | **COPY** | `(ram, 0xb6ef24, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x516859` | **COPY** | `(ram, 0xb6ef28, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x51685f` | **COPY** | `(ram, 0xb6ef7c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x516888` | **COPY** | `(ram, 0xb6ef90, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x51688d` | **COPY** | `(ram, 0xb6ef94, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x516893` | **COPY** | `(ram, 0xb6ef98, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5168bd` | **COPY** | `(ram, 0xb6ef9c, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5168c2` | **COPY** | `(ram, 0xb6efa0, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5168c8` | **COPY** | `(ram, 0xb6efa4, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5168ce` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5168da` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5168e6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5168f2` | **COPY** | `(ram, 0xb6eee0, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5168fc` | **COPY** | `(ram, 0xb6eee4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x516906` | **COPY** | `(ram, 0xb6eee8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x516910` | **COPY** | `(ram, 0xb6eeec, 4)` | `(const, 0x3a03126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x51691a` | **COPY** | `(ram, 0xb6ef74, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x516924` | **COPY** | `(ram, 0xb6ef78, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x51692e` | **COPY** | `(ram, 0xb6ef80, 4)` | `(const, 0x3b03126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x516938` | **COPY** | `(ram, 0xb6efb4, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x51693d` | **COPY** | `(ram, 0xb6efb8, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x516943` | **COPY** | `(ram, 0xb6efbc, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x516949` | **COPY** | `(ram, 0xb6f008, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x516953` | **COPY** | `(ram, 0xb6f00c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x51695d` | **COPY** | `(ram, 0xb6f010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x516967` | **COPY** | `(ram, 0xb6f014, 4)` | `(const, 0x3b449ba6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x516971` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0xca0, 4)` | Integer addition |
| 79 | `0x516971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (ram, 0xb6ed40, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (ram, 0xb6ed44, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (ram, 0xb6ed48, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (ram, 0xb6ed4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (ram, 0xb6ed50, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (ram, 0xb6ed54, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (ram, 0xb6ed64, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (ram, 0xb6ed68, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (ram, 0xb6ed6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (ram, 0xb6edb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (ram, 0xb6edbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (ram, 0xb6edc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (ram, 0xb6edc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (ram, 0xb6edd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (ram, 0xb6edd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (ram, 0xb6eddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (ram, 0xb6ede0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (ram, 0xb6ede4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (ram, 0xb6ede8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (ram, 0xb6edf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (ram, 0xb6edfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (ram, 0xb6ee00, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (ram, 0xb6ee4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (ram, 0xb6ee50, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (ram, 0xb6ee54, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (ram, 0xb6ee58, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (ram, 0xb6ee68, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (ram, 0xb6ee6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (ram, 0xb6ee70, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (ram, 0xb6ee74, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (ram, 0xb6ee78, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (ram, 0xb6ee7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (ram, 0xb6ee8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (ram, 0xb6ee90, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (ram, 0xb6ee94, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (ram, 0xb6eee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (ram, 0xb6eee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (ram, 0xb6eee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (ram, 0xb6eeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (ram, 0xb6eefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (ram, 0xb6ef00, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (ram, 0xb6ef04, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (ram, 0xb6ef08, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (ram, 0xb6ef0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (ram, 0xb6ef10, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (ram, 0xb6ef20, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (ram, 0xb6ef24, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (ram, 0xb6ef28, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (ram, 0xb6ef74, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (ram, 0xb6ef78, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (ram, 0xb6ef7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (ram, 0xb6ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (ram, 0xb6ef90, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (ram, 0xb6ef94, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (ram, 0xb6ef98, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (ram, 0xb6ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (ram, 0xb6efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (ram, 0xb6efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (ram, 0xb6efb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (ram, 0xb6efb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (ram, 0xb6efbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (ram, 0xb6f008, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (ram, 0xb6f00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (ram, 0xb6f010, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (ram, 0xb6f014, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x516971` | **MULTIEQUAL** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (ram, 0xb70048, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x516971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x516971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x516971` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x516971` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x516977` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0xc90, 4)` | Integer addition |
| 151 | `0x516977` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x516977` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x51697d` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer multiplication |
| | | | | | |
| 154 | `0x51698c` | **CALL** | `` | `(ram, 0x50d930, 8), (unique, 0x17200, 4)` | Direct function call |
| 155 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51698c` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51698c` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51698c` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51698c` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51698c` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51698c` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51698c` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51698c` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x51698c` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x51698c` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x51698c` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x51698c` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x51698c` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x51698c` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51698c` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x51698c` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x51698c` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x51698c` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x51698c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x51698c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x51698c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x51698c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x51698c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x51698c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x516991` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000d8, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 228 | `0x516991` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xb6ecdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x516994` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 230 | `0x516994` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 231 | `0x516994` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xb6eca8, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x516994` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x516998` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0xc90, 4)` | Integer addition |
| 234 | `0x516998` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x516998` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 236 | `0x516998` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x51699e` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7d00, 4), (const, 0x190, 4)` | Integer addition |
| 238 | `0x51699e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5169a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x5169ae` | **CALL** | `` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 241 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5169ae` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5169ae` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5169ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5169ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5169ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5169ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5169ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5169ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x5169b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 314 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5169b9` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5169b9` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x5169bf` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x7d00, 4), (const, 0x194, 4)` | Integer addition |
| 381 | `0x5169bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 382 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5169bf` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5169bf` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5169bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x5169cb` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x7d00, 4), (const, 0x198, 4)` | Integer addition |
| 450 | `0x5169cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 451 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5169cb` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5169cb` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5169cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x5169ce` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 519 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5169ce` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5169ce` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5169ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5169ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5169ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x5169d3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000059, 4)` | P-code operation |
| | | | | | |
| 589 | `0x5169d7` | **CALLOTHER** | `(unique, 0x10000130, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 590 | `0x5169d7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000130, 10)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x5169d9` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x7d00, 4), (const, 0x1b4, 4)` | Integer addition |
| 592 | `0x5169d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x5169e1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x5169ef` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 595 | `0x5169f3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000059, 4)` | P-code operation |
| | | | | | |
| 596 | `0x5169fb` | **CALLOTHER** | `(unique, 0x1000013e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 597 | `0x5169fb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x5169fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 599 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5169fd` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5169fd` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x5169ff` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7d00, 4), (const, 0x1b8, 4)` | Integer addition |
| 666 | `0x5169ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 667 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5169ff` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5169ff` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5169ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x516a02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x516a07` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 736 | `0x516a0f` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x7d00, 4), (const, 0x1bc, 4)` | Integer addition |
| 737 | `0x516a0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 738 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6efa0, 4)` | `(ram, 0xb6efa0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6efa4, 4)` | `(ram, 0xb6efa4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6efb4, 4)` | `(ram, 0xb6efb4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6efb8, 4)` | `(ram, 0xb6efb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6efbc, 4)` | `(ram, 0xb6efbc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6f008, 4)` | `(ram, 0xb6f008, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6f00c, 4)` | `(ram, 0xb6f00c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6f010, 4)` | `(ram, 0xb6f010, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x516a0f` | **INDIRECT** | `(ram, 0xb6f014, 4)` | `(ram, 0xb6f014, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x516a0f` | **INDIRECT** | `(ram, 0xb70048, 1)` | `(ram, 0xb70048, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x516a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x516a12` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 806 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed40, 4)` | `(ram, 0xb6ed40, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed44, 4)` | `(ram, 0xb6ed44, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed48, 4)` | `(ram, 0xb6ed48, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed4c, 4)` | `(ram, 0xb6ed4c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed50, 4)` | `(ram, 0xb6ed50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed54, 4)` | `(ram, 0xb6ed54, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed64, 4)` | `(ram, 0xb6ed64, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed68, 4)` | `(ram, 0xb6ed68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ed6c, 4)` | `(ram, 0xb6ed6c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edb8, 4)` | `(ram, 0xb6edb8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edbc, 4)` | `(ram, 0xb6edbc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edc0, 4)` | `(ram, 0xb6edc0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edc4, 4)` | `(ram, 0xb6edc4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edd4, 4)` | `(ram, 0xb6edd4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edd8, 4)` | `(ram, 0xb6edd8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x516a12` | **INDIRECT** | `(ram, 0xb6eddc, 4)` | `(ram, 0xb6eddc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ede0, 4)` | `(ram, 0xb6ede0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ede4, 4)` | `(ram, 0xb6ede4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ede8, 4)` | `(ram, 0xb6ede8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edf8, 4)` | `(ram, 0xb6edf8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x516a12` | **INDIRECT** | `(ram, 0xb6edfc, 4)` | `(ram, 0xb6edfc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee00, 4)` | `(ram, 0xb6ee00, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee4c, 4)` | `(ram, 0xb6ee4c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee50, 4)` | `(ram, 0xb6ee50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee54, 4)` | `(ram, 0xb6ee54, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee58, 4)` | `(ram, 0xb6ee58, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee68, 4)` | `(ram, 0xb6ee68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee6c, 4)` | `(ram, 0xb6ee6c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee70, 4)` | `(ram, 0xb6ee70, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee74, 4)` | `(ram, 0xb6ee74, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee78, 4)` | `(ram, 0xb6ee78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee7c, 4)` | `(ram, 0xb6ee7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee8c, 4)` | `(ram, 0xb6ee8c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee90, 4)` | `(ram, 0xb6ee90, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ee94, 4)` | `(ram, 0xb6ee94, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x516a12` | **INDIRECT** | `(ram, 0xb6eee0, 4)` | `(ram, 0xb6eee0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x516a12` | **INDIRECT** | `(ram, 0xb6eee4, 4)` | `(ram, 0xb6eee4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x516a12` | **INDIRECT** | `(ram, 0xb6eee8, 4)` | `(ram, 0xb6eee8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x516a12` | **INDIRECT** | `(ram, 0xb6eeec, 4)` | `(ram, 0xb6eeec, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x516a12` | **INDIRECT** | `(ram, 0xb6eefc, 4)` | `(ram, 0xb6eefc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef00, 4)` | `(ram, 0xb6ef00, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef04, 4)` | `(ram, 0xb6ef04, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef08, 4)` | `(ram, 0xb6ef08, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef0c, 4)` | `(ram, 0xb6ef0c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef10, 4)` | `(ram, 0xb6ef10, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef20, 4)` | `(ram, 0xb6ef20, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef24, 4)` | `(ram, 0xb6ef24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef28, 4)` | `(ram, 0xb6ef28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef74, 4)` | `(ram, 0xb6ef74, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef78, 4)` | `(ram, 0xb6ef78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef7c, 4)` | `(ram, 0xb6ef7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef80, 4)` | `(ram, 0xb6ef80, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef90, 4)` | `(ram, 0xb6ef90, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef94, 4)` | `(ram, 0xb6ef94, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef98, 4)` | `(ram, 0xb6ef98, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x516a12` | **INDIRECT** | `(ram, 0xb6ef9c, 4)` | `(ram, 0xb6ef9c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)