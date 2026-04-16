# P-code Listing: `FUN_005b98c0`

> **Function:** `FUN_005b98c0` | **Entry:** `0x5b98c0` | **Total ops:** 445

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e37b0` | `0x4e37b0` | — | [method.md](../FUN_004e37b0_0x4e37b0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b98c5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb61c40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b98ca` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b98d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000072, 4), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x5b98d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5b98d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (ram, 0xb613dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5b98d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b98d2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5b98d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5b98d2` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5b98d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b98d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b98d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5b98d9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b98d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5b98db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000076, 4), (const, 0xfff...` | Store value to memory address |
| 75 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b98db` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b98db` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b98db` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b98db` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b98db` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b98db` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b98db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b98db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5b98db` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5b98df` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x6, 4)` | Integer addition |
| 94 | `0x5b98df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 95 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b98df` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b98df` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b98df` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b98df` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b98df` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b98df` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b98df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b98df` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 112 | `0x5b98df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5b98e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b98e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b98e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5b98e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000082, 4), (const, 0xfff...` | Store value to memory address |
| 132 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b98e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b98e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5b98e6` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5b98ea` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0xe, 4)` | Integer addition |
| 151 | `0x5b98ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 152 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b98ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b98ea` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 169 | `0x5b98ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x5b98ee` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0x11, 4)` | Integer addition |
| 171 | `0x5b98ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b98ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b98ee` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 189 | `0x5b98ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5b98f1` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x12, 4)` | Integer addition |
| 191 | `0x5b98f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b98f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b98f1` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 209 | `0x5b98f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5b98f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b98f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b98f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x5b98f4` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5b98f7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x5b98fa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 231 | `0x5b98fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x5b98fb` | **CBRANCH** | `` | `(ram, 0x5b98d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x5b98fd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6141a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x5b9902` | **COPY** | `(register, 0x4, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5b9907` | **BRANCH** | `` | `(ram, 0x5b9910, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x5b9910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 237 | `0x5b9910` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5b9910` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (ram, 0xb613dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5b9910` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5b9910` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5b9910` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5b9910` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5b9910` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5b9910` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5b9910` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b9910` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5b9910` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x5b9914` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| 273 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b9914` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b9914` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b9914` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5b9914` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5b9914` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5b9914` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5b9914` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x5b9917` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x5b991a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 291 | `0x5b991a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x5b991b` | **CBRANCH** | `` | `(ram, 0x5b9910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x5b991f` | **COPY** | `(ram, 0xb61414, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x5b9926` | **CALL** | `` | `(ram, 0x4e37b0, 8)` | Direct function call |
| 295 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b9926` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b9926` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b9926` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5b9926` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b9926` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b9926` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b9926` | **INDIRECT** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b9926` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x5b992b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb61670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x5b9930` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x5b9938` | **BRANCH** | `` | `(ram, 0x5b9940, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x5b9940` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (ram, 0xb613d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (ram, 0xb613d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (ram, 0xb613d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (ram, 0xb613dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (ram, 0xb613e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (ram, 0xb613e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (ram, 0xb61414, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5b9940` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5b9940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5b9940` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x5b9950` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0xbb8, 4), (const, 0x1b58, 4)` | Direct function call |
| 336 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5b9950` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b9950` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5b9950` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b9950` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b9950` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b9950` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b9950` | **INDIRECT** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b9950` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x5b9955` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000006e, 4)` | Integer addition |
| | | | | | |
| 354 | `0x5b9957` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 355 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b9957` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b9957` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b9957` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b9957` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b9957` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b9957` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b9957` | **INDIRECT** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b9957` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x5b9960` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x5b9963` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 374 | `0x5b9963` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x5b9968` | **CBRANCH** | `` | `(ram, 0x5b9940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x5b996b` | **COPY** | `(ram, 0xb61410, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x5b9971` | **COPY** | `(ram, 0xb6140c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5b9977` | **COPY** | `(ram, 0xb61408, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x5b997e` | **COPY** | `(ram, 0xb61404, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x5b9985` | **COPY** | `(ram, 0xb61400, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x5b998b` | **COPY** | `(ram, 0xb613fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x5b9991` | **COPY** | `(ram, 0xb613fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x5b9997` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb613ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x5b999c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x5b99a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 386 | `0x5b99a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5b99a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (ram, 0xb613fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (ram, 0xb613fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (ram, 0xb61400, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (ram, 0xb61404, 2)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (ram, 0xb61408, 2)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5b99a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b99a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5b99a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x5b99a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| 406 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b99a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x5b99a9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x5b99ac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 416 | `0x5b99ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x5b99ad` | **CBRANCH** | `` | `(ram, 0x5b99a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5b99af` | **COPY** | `(ram, 0xb613dc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5b99b6` | **COPY** | `(ram, 0xb613d8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x5b99bd` | **COPY** | `(ram, 0xb613d4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x5b99c4` | **COPY** | `(ram, 0xb613d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x5b99cc` | **COPY** | `(ram, 0xb61414, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x5b99d3` | **COPY** | `(ram, 0xb613e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x5b99d9` | **COPY** | `(ram, 0xb613e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x5b99df` | **COPY** | `(ram, 0xb613e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x5b99e5` | **COPY** | `(ram, 0xb613e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x5b99ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 428 | `0x5b99ed` | **COPY** | `(ram, 0xb613d0, 2)` | `(ram, 0xb613d0, 2)` | Direct copy/assignment of a value |
| 429 | `0x5b99ed` | **COPY** | `(ram, 0xb613d4, 2)` | `(ram, 0xb613d4, 2)` | Direct copy/assignment of a value |
| 430 | `0x5b99ed` | **COPY** | `(ram, 0xb613d8, 2)` | `(ram, 0xb613d8, 2)` | Direct copy/assignment of a value |
| 431 | `0x5b99ed` | **COPY** | `(ram, 0xb613dc, 2)` | `(ram, 0xb613dc, 2)` | Direct copy/assignment of a value |
| 432 | `0x5b99ed` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 433 | `0x5b99ed` | **COPY** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1)` | Direct copy/assignment of a value |
| 434 | `0x5b99ed` | **COPY** | `(ram, 0xb613e5, 1)` | `(ram, 0xb613e5, 1)` | Direct copy/assignment of a value |
| 435 | `0x5b99ed` | **COPY** | `(ram, 0xb613e6, 1)` | `(ram, 0xb613e6, 1)` | Direct copy/assignment of a value |
| 436 | `0x5b99ed` | **COPY** | `(ram, 0xb613fc, 1)` | `(ram, 0xb613fc, 1)` | Direct copy/assignment of a value |
| 437 | `0x5b99ed` | **COPY** | `(ram, 0xb613fd, 1)` | `(ram, 0xb613fd, 1)` | Direct copy/assignment of a value |
| 438 | `0x5b99ed` | **COPY** | `(ram, 0xb61400, 4)` | `(ram, 0xb61400, 4)` | Direct copy/assignment of a value |
| 439 | `0x5b99ed` | **COPY** | `(ram, 0xb61404, 2)` | `(ram, 0xb61404, 2)` | Direct copy/assignment of a value |
| 440 | `0x5b99ed` | **COPY** | `(ram, 0xb61408, 2)` | `(ram, 0xb61408, 2)` | Direct copy/assignment of a value |
| 441 | `0x5b99ed` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 442 | `0x5b99ed` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 443 | `0x5b99ed` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |
| 444 | `0x5b99ed` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |