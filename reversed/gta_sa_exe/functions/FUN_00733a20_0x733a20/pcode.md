_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00733a20`

> **Function:** `FUN_00733a20` | **Entry:** `0x733a20` | **Total ops:** 1351

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x190, 4)` | Direct function call |
| 1 | `0x733a26` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x733a26` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x733a26` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x733a26` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x733a26` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x733a26` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x733a26` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x733a26` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x733a26` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x733a26` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x733a26` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x733a26` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x733a26` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x733a26` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x733a26` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x733a26` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x733a26` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x733a26` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x733a26` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x733a26` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x733a26` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x733a26` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x733a26` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x733a26` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x733a26` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x733a26` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x733a26` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x733a26` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x733a26` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x733a26` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x733a26` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x733a26` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x733a26` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x733a26` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x733a26` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x733a26` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x733a26` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x733a26` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x733a26` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x733a26` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x733a3d` | **PTRSUB** | `(ram, 0xc88080, 4)` | `(const, 0x0, 4), (const, 0xc88084, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x733a47` | **PTRSUB** | `(ram, 0xc88090, 4)` | `(const, 0x0, 4), (const, 0xc88070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x733a51` | **PTRSUB** | `(ram, 0xc880a8, 4)` | `(const, 0x0, 4), (const, 0xc880ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x733a57` | **PTRSUB** | `(ram, 0xc880b8, 4)` | `(const, 0x0, 4), (const, 0xc88098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x733a5d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| 46 | `0x733a5d` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0xc880a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x733a62` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (ram, 0xc88080, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (ram, 0xc88090, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880a8, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (ram, 0xc880b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880c0, 4)` | `(register, 0x0, 4), (ram, 0xc880c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (ram, 0xc880d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (ram, 0xc880d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (ram, 0xc880e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (ram, 0xc88100, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (ram, 0xc88110, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (ram, 0xc88118, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (ram, 0xc88128, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (ram, 0xc8813c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (ram, 0xc88158, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (ram, 0xc88168, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (ram, 0xc88170, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (ram, 0xc88180, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (ram, 0xc88194, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (ram, 0xc88198, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (ram, 0xc881b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (ram, 0xc881c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (ram, 0xc881c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (ram, 0xc881d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (ram, 0xc881e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (ram, 0xc881ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (ram, 0xc881f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (ram, 0xc88208, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (ram, 0xc88218, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (ram, 0xc88220, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (ram, 0xc8822c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (ram, 0xc88244, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (ram, 0xc8824c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x733a62` | **MULTIEQUAL** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (ram, 0xc88254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x733a67` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 87 | `0x733a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x733a6a` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (unique, 0x100000d8, 4)` | Integer addition |
| 89 | `0x733a6a` | **CAST** | `(unique, 0x100000d8, 4)` | `(ram, 0xc880c0, 4)` | Type cast without changing bit representation |
| 90 | `0x733a6a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x733a6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x733a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4), (ram, 0xc880a...` | Store value to memory address |
| 93 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x733a6d` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x733a6d` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x733a6d` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x733a6d` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x733a6d` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x733a6d` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x733a6d` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x733a76` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc880a8, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x733a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4), (unique, 0x6c...` | Store value to memory address |
| 134 | `0x733a76` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x733a76` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x733a76` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x733a76` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x733a76` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x733a76` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x733a76` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x733a76` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x733a76` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x733a76` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x733a76` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x733a76` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x733a76` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x733a76` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x733a76` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x733a76` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x733a76` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x733a76` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x733a76` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x733a76` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x733a76` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x733a76` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x733a76` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x733a76` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x733a76` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x733a76` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x733a76` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x733a76` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x733a76` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x733a76` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x733a76` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x733a76` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x733a76` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x733a76` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x733a76` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x733a76` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x733a76` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x733a76` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x733a7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x733a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4), (unique, 0x10...` | Store value to memory address |
| 174 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x733a7b` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x733a7b` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x733a7b` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x733a7b` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x733a7b` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x733a7b` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x733a7b` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x733a7b` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x733a7b` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x733a7b` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x733a7b` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x733a7b` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc88098, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x733a7b` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x733a84` | **CBRANCH** | `` | `(ram, 0x733a62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 214 | `0x733a84` | **COPY** | `(unique, 0x1000009c, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x733a8b` | **COPY** | `(ram, 0xc88078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x733a95` | **COPY** | `(ram, 0xc8808c, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x733a9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x190, 4)` | Direct function call |
| 218 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x733a9f` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(unique, 0x1000009c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x733a9f` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x733a9f` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x733a9f` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x733a9f` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x733a9f` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x733a9f` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x733ab6` | **PTRSUB** | `(ram, 0xc880d8, 4)` | `(const, 0x0, 4), (const, 0xc880dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x733ac0` | **PTRSUB** | `(ram, 0xc880e8, 4)` | `(const, 0x0, 4), (const, 0xc880c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x733aca` | **PTRSUB** | `(ram, 0xc88100, 4)` | `(const, 0x0, 4), (const, 0xc88104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x733ad0` | **PTRSUB** | `(ram, 0xc88110, 4)` | `(const, 0x0, 4), (const, 0xc880f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x733ad6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x733adb` | **BRANCH** | `` | `(ram, 0x733ae0, 1)` | Unconditional jump to target address |
| 264 | `0x733adb` | **COPY** | `(unique, 0x100000a4, 4)` | `(ram, 0xc88100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x733ae0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (ram, 0xc88078, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (ram, 0xc88080, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (ram, 0xc8808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (ram, 0xc88090, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (ram, 0xc880a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (ram, 0xc880b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (ram, 0xc880c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (ram, 0xc880d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88100, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (ram, 0xc88110, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88118, 4)` | `(register, 0x0, 4), (ram, 0xc88118, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (ram, 0xc88128, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (ram, 0xc8813c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (ram, 0xc88158, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (ram, 0xc88168, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (ram, 0xc88170, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (ram, 0xc88180, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (ram, 0xc88194, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (ram, 0xc88198, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (ram, 0xc881b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (ram, 0xc881c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (ram, 0xc881c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (ram, 0xc881d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (ram, 0xc881e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (ram, 0xc881ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (ram, 0xc881f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (ram, 0xc88208, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (ram, 0xc88218, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (ram, 0xc88220, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (ram, 0xc8822c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (ram, 0xc88244, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (ram, 0xc8824c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x733ae0` | **MULTIEQUAL** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (ram, 0xc88254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x733ae5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 305 | `0x733ae5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x733ae8` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (unique, 0x100000ec, 4)` | Integer addition |
| 307 | `0x733ae8` | **CAST** | `(unique, 0x100000ec, 4)` | `(ram, 0xc88118, 4)` | Type cast without changing bit representation |
| 308 | `0x733ae8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x733aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x733aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (ram, 0xc8810...` | Store value to memory address |
| 311 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x733aeb` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x733aeb` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x733aeb` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x733aeb` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x733aeb` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x733aeb` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x733aeb` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x733aeb` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x733aeb` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x733aeb` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x733aeb` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x733aeb` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x733af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88100, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x733af4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4), (unique, 0x6c...` | Store value to memory address |
| 352 | `0x733af4` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x733af4` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x733af4` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x733af4` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x733af4` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x733af4` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x733af4` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x733af4` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x733af4` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x733af4` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x733af4` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x733af4` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x733af4` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x733af4` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x733af4` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x733af4` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x733af4` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x733af4` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x733af4` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x733af4` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x733af4` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x733af4` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x733af4` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x733af4` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x733af4` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x733af4` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x733af4` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x733af4` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x733af4` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x733af4` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x733af4` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x733af4` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x733af4` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x733af4` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x733af4` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x733af4` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x733af4` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x733af4` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x733af9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x733af9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fc, 4), (unique, 0x10...` | Store value to memory address |
| 392 | `0x733af9` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x733af9` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x733af9` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x733af9` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x733af9` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x733af9` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x733af9` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x733af9` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x733af9` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x733af9` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x733af9` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x733af9` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x733af9` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x733af9` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x733af9` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x733af9` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x733af9` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x733af9` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x733af9` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x733af9` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x733af9` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x733af9` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x733af9` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x733af9` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x733af9` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x733af9` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x733af9` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x733af9` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x733af9` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x733af9` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x733af9` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x733af9` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x733af9` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x733af9` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x733af9` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x733af9` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x733af9` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x733af9` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc880f0, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x733af9` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x733b02` | **CBRANCH** | `` | `(ram, 0x733ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 432 | `0x733b02` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x733b09` | **COPY** | `(ram, 0xc880d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x733b13` | **COPY** | `(ram, 0xc880e4, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x733b1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0xfa0, 4)` | Direct function call |
| 436 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x733b1d` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x733b1d` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(unique, 0x100000a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x733b1d` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x733b1d` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x733b1d` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x733b1d` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x733b1d` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x733b34` | **PTRSUB** | `(ram, 0xc88130, 4)` | `(const, 0x0, 4), (const, 0xc88134, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x733b3e` | **PTRSUB** | `(ram, 0xc88140, 4)` | `(const, 0x0, 4), (const, 0xc88120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x733b48` | **PTRSUB** | `(ram, 0xc88158, 4)` | `(const, 0x0, 4), (const, 0xc8815c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x733b4e` | **PTRSUB** | `(ram, 0xc88168, 4)` | `(const, 0x0, 4), (const, 0xc88148, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x733b54` | **COPY** | `(register, 0x4, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x733b59` | **COPY** | `(unique, 0x100000b0, 4)` | `(ram, 0xc88158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x733b60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (ram, 0xc88078, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (ram, 0xc88080, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (ram, 0xc8808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (ram, 0xc88090, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (ram, 0xc880a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (ram, 0xc880b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (ram, 0xc880c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (ram, 0xc880d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (ram, 0xc880d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (ram, 0xc880e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (ram, 0xc88100, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (ram, 0xc88110, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (ram, 0xc88118, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88158, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (ram, 0xc88168, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88170, 4)` | `(register, 0x0, 4), (ram, 0xc88170, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (ram, 0xc88180, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (ram, 0xc88194, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (ram, 0xc88198, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (ram, 0xc881b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (ram, 0xc881c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (ram, 0xc881c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (ram, 0xc881d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (ram, 0xc881e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (ram, 0xc881ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (ram, 0xc881f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (ram, 0xc88208, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (ram, 0xc88218, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (ram, 0xc88220, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (ram, 0xc8822c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (ram, 0xc88244, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (ram, 0xc8824c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x733b60` | **MULTIEQUAL** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (ram, 0xc88254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x733b65` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 522 | `0x733b65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 523 | `0x733b68` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (unique, 0x10000100, 4)` | Integer addition |
| 524 | `0x733b68` | **CAST** | `(unique, 0x10000100, 4)` | `(ram, 0xc88170, 4)` | Type cast without changing bit representation |
| 525 | `0x733b68` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x733b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x733b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (ram, 0xc8815...` | Store value to memory address |
| 528 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x733b6b` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x733b6b` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x733b6b` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x733b6b` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x733b6b` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x733b6b` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x733b6b` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x733b74` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88158, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 568 | `0x733b74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010c, 4), (unique, 0x6c...` | Store value to memory address |
| 569 | `0x733b74` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x733b74` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x733b74` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x733b74` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x733b74` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x733b74` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x733b74` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x733b74` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x733b74` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x733b74` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x733b74` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x733b74` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x733b74` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x733b74` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x733b74` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x733b74` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x733b74` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x733b74` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x733b74` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x733b74` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x733b74` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x733b74` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x733b74` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x733b74` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x733b74` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x733b74` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x733b74` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x733b74` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x733b74` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x733b74` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x733b74` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x733b74` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x733b74` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x733b74` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x733b74` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x733b74` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x733b74` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x733b74` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x733b79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 608 | `0x733b79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000110, 4), (unique, 0x10...` | Store value to memory address |
| 609 | `0x733b79` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x733b79` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x733b79` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x733b79` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x733b79` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x733b79` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x733b79` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x733b79` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x733b79` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x733b79` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x733b79` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x733b79` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x733b79` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x733b79` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x733b79` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x733b79` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x733b79` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x733b79` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x733b79` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x733b79` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x733b79` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x733b79` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x733b79` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x733b79` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x733b79` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x733b79` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x733b79` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x733b79` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x733b79` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x733b79` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x733b79` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x733b79` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x733b79` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x733b79` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x733b79` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x733b79` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x733b79` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x733b79` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc88148, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x733b79` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x733b82` | **CBRANCH** | `` | `(ram, 0x733b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 649 | `0x733b82` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x733b89` | **COPY** | `(ram, 0xc88128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x733b93` | **COPY** | `(ram, 0xc8813c, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x733b9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x7d0, 4)` | Direct function call |
| 653 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x733b9d` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x733b9d` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x733b9d` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(unique, 0x100000b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x733b9d` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x733b9d` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x733b9d` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x733b9d` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x733bb4` | **PTRSUB** | `(ram, 0xc88188, 4)` | `(const, 0x0, 4), (const, 0xc8818c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x733bbe` | **PTRSUB** | `(ram, 0xc88198, 4)` | `(const, 0x0, 4), (const, 0xc88178, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 695 | `0x733bc8` | **PTRSUB** | `(ram, 0xc881b0, 4)` | `(const, 0x0, 4), (const, 0xc881b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 696 | `0x733bce` | **PTRSUB** | `(ram, 0xc881c0, 4)` | `(const, 0x0, 4), (const, 0xc881a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 697 | `0x733bd4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x733bd9` | **COPY** | `(unique, 0x100000bc, 4)` | `(ram, 0xc881b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x733be0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (ram, 0xc88078, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (ram, 0xc88080, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (ram, 0xc8808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (ram, 0xc88090, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (ram, 0xc880a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (ram, 0xc880b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (ram, 0xc880c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (ram, 0xc880d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (ram, 0xc880d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (ram, 0xc880e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (ram, 0xc880e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (ram, 0xc88100, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (ram, 0xc88110, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (ram, 0xc88118, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (ram, 0xc88128, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (ram, 0xc8813c, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (ram, 0xc88140, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (ram, 0xc88158, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (ram, 0xc88168, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (ram, 0xc88170, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (ram, 0xc88198, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881b0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (ram, 0xc881c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881c8, 4)` | `(register, 0x0, 4), (ram, 0xc881c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (ram, 0xc881d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (ram, 0xc881e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (ram, 0xc881ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (ram, 0xc881f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (ram, 0xc88208, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (ram, 0xc88218, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (ram, 0xc88220, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (ram, 0xc8822c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (ram, 0xc88234, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (ram, 0xc88244, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (ram, 0xc8824c, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x733be0` | **MULTIEQUAL** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (ram, 0xc88254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x733be5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 739 | `0x733be5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 740 | `0x733be8` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (unique, 0x10000114, 4)` | Integer addition |
| 741 | `0x733be8` | **CAST** | `(unique, 0x10000114, 4)` | `(ram, 0xc881c8, 4)` | Type cast without changing bit representation |
| 742 | `0x733be8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x733beb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 744 | `0x733beb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4), (ram, 0xc881b...` | Store value to memory address |
| 745 | `0x733beb` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x733beb` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x733beb` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x733beb` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x733beb` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x733beb` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x733beb` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x733beb` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x733beb` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x733beb` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x733beb` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x733beb` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x733beb` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x733beb` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x733beb` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x733beb` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x733beb` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x733beb` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x733beb` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x733beb` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x733beb` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x733beb` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x733beb` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x733beb` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(ram, 0xc881b0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x733beb` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x733beb` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x733beb` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x733beb` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x733beb` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x733beb` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x733beb` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x733beb` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x733beb` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x733beb` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x733beb` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x733beb` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x733beb` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x733beb` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x733beb` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x733bf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc881b0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 785 | `0x733bf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000120, 4), (unique, 0x6c...` | Store value to memory address |
| 786 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x733bf4` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x733bf4` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x733bf4` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x733bf4` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x733bf4` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x733bf4` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x733bf4` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x733bf4` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x733bf4` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x733bf4` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x733bf4` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x733bf4` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x733bf4` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x733bf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 825 | `0x733bf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (unique, 0x10...` | Store value to memory address |
| 826 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x733bf9` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x733bf9` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x733bf9` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x733bf9` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x733bf9` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x733bf9` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x733bf9` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x733bf9` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x733bf9` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x733bf9` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88244, 4)` | `(ram, 0xc88244, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x733bf9` | **INDIRECT** | `(ram, 0xc8824c, 4)` | `(ram, 0xc8824c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x733bf9` | **INDIRECT** | `(ram, 0xc88254, 4)` | `(ram, 0xc88254, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x733bf9` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xc881a0, 4)` | Pointer subtraction or struct field offset access |
| 864 | `0x733bf9` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x733c02` | **CBRANCH** | `` | `(ram, 0x733be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 866 | `0x733c02` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 867 | `0x733c09` | **COPY** | `(ram, 0xc88180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x733c13` | **COPY** | `(ram, 0xc88194, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x733c1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x3e8, 4)` | Direct function call |
| 870 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88078, 4)` | `(ram, 0xc88078, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88080, 4)` | `(ram, 0xc88080, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x733c1d` | **INDIRECT** | `(ram, 0xc8808c, 4)` | `(ram, 0xc8808c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880a8, 4)` | `(ram, 0xc880a8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880b8, 4)` | `(ram, 0xc880b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880c0, 4)` | `(ram, 0xc880c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880d0, 4)` | `(ram, 0xc880d0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880d8, 4)` | `(ram, 0xc880d8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880e4, 4)` | `(ram, 0xc880e4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x733c1d` | **INDIRECT** | `(ram, 0xc880e8, 4)` | `(ram, 0xc880e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88100, 4)` | `(ram, 0xc88100, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88110, 4)` | `(ram, 0xc88110, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88118, 4)` | `(ram, 0xc88118, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88128, 4)` | `(ram, 0xc88128, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x733c1d` | **INDIRECT** | `(ram, 0xc8813c, 4)` | `(ram, 0xc8813c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88140, 4)` | `(ram, 0xc88140, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88158, 4)` | `(ram, 0xc88158, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88168, 4)` | `(ram, 0xc88168, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88170, 4)` | `(ram, 0xc88170, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88180, 4)` | `(ram, 0xc88180, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88194, 4)` | `(ram, 0xc88194, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881b0, 4)` | `(unique, 0x100000c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881c0, 4)` | `(ram, 0xc881c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881c8, 4)` | `(ram, 0xc881c8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881d8, 4)` | `(ram, 0xc881d8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881e0, 4)` | `(ram, 0xc881e0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881ec, 4)` | `(ram, 0xc881ec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x733c1d` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88208, 4)` | `(ram, 0xc88208, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88218, 4)` | `(ram, 0xc88218, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88220, 4)` | `(ram, 0xc88220, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x733c1d` | **INDIRECT** | `(ram, 0xc8822c, 4)` | `(ram, 0xc8822c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x733c1d` | **INDIRECT** | `(ram, 0xc88234, 4)` | `(ram, 0xc88234, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)