# P-code Listing: `FUN_007043d0`

> **Function:** `FUN_007043d0` | **Entry:** `0x7043d0` | **Total ops:** 496

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `FUN_00703cc0` | `0x703cc0` | — | [method.md](../FUN_00703cc0_0x703cc0/method.md) | No |
| `FUN_00701450` | `0x701450` | — | [method.md](../FUN_00701450_0x701450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70440b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x70440b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x70440b` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x70440b` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70440b` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70440b` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70440b` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70440b` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70440b` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70440b` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70440b` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70440b` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x70440b` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x70440b` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70440b` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70440b` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70440b` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70440b` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70440b` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70440b` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70440b` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x70440b` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70440b` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70440b` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70440b` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70440b` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70440b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70440b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x704410` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x704415` | **INT2FLOAT** | `(unique, 0x100000b2, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 30 | `0x704426` | **CALL** | `` | `(ram, 0x8220f0, 8), (const, 0x4000000000000000, 8), (uniq...` | Direct function call |
| 31 | `0x704426` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x704426` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x704426` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x704426` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x704426` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x704426` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x704426` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x704426` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x704426` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x704426` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x704426` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x704426` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x704426` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x704426` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x704426` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x704426` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x704426` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x704426` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x704426` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x704426` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x704426` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x704426` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x704426` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x704426` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x704426` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x704426` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x704426` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x70442b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 59 | `0x70442b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70442b` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70442b` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x70442b` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70442b` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70442b` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70442b` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70442b` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70442b` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70442b` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70442b` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70442b` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70442b` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70442b` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70442b` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70442b` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70442b` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70442b` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70442b` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70442b` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70442b` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70442b` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70442b` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70442b` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70442b` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70442b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70442b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x704442` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 87 | `0x704442` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x704442` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x704442` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x704442` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x704442` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x704442` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x704442` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x704442` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x704442` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x704442` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x704442` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x704442` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x704442` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x704442` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x704442` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x704442` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x704442` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x704442` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x704442` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x704442` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x704442` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x704442` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x704442` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x704442` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x704442` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x704442` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x704442` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x704447` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x70444c` | **INT2FLOAT** | `(unique, 0x100000ce, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 116 | `0x70445d` | **CALL** | `` | `(ram, 0x8220f0, 8), (const, 0x4000000000000000, 8), (uniq...` | Direct function call |
| 117 | `0x70445d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70445d` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70445d` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70445d` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70445d` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70445d` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70445d` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70445d` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70445d` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70445d` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70445d` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70445d` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70445d` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70445d` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70445d` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70445d` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70445d` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70445d` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70445d` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70445d` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70445d` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70445d` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70445d` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70445d` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70445d` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70445d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70445d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x704465` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 145 | `0x704465` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x704465` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x704465` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x704465` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x704465` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x704465` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x704465` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x704465` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x704465` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x704465` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x704465` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x704465` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x704465` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x704465` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x704465` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x704465` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x704465` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x704465` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x704465` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x704465` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x704465` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x704465` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x704465` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x704465` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x704465` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x704465` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x704465` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x704471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x704477` | **CBRANCH** | `` | `(ram, 0x704496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x704479` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(ram, 0xc402d8, 4), (const, 0xc, 4)` | Integer addition |
| 175 | `0x704479` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x704479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 177 | `0x704479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x70447c` | **CBRANCH** | `` | `(ram, 0x704483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x70447e` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(ram, 0xc402d8, 4), (const, 0x10, 4)` | Integer addition |
| 180 | `0x70447e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x70447e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 182 | `0x70447e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x704481` | **CBRANCH** | `` | `(ram, 0x7044d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x704484` | **CALL** | `` | `(ram, 0x7fb020, 8)` | Direct function call |
| 185 | `0x704484` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x704484` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x704484` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x704484` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x704484` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x704484` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x704484` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x704484` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x704484` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x704484` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x704484` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x704484` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x704484` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x704484` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x704484` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x704484` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x704484` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x704484` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x704484` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x704484` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x704484` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x704484` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x704484` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x704484` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x704484` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x704484` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x704484` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x70448c` | **COPY** | `(ram, 0xc402d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (ram, 0xc400d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (ram, 0xc400dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (ram, 0xc400e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (ram, 0xc400e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (ram, 0xc400ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (ram, 0xc400f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (ram, 0xc400f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (ram, 0xc400f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (ram, 0xc400fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (ram, 0xc40100, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (ram, 0xc40108, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (ram, 0xc4010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (ram, 0xc40110, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (ram, 0xc40114, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (ram, 0xc40118, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (ram, 0xc4011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (ram, 0xc40124, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (ram, 0xc40128, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (ram, 0xc4012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (ram, 0xc40130, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (ram, 0xc40134, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (ram, 0xc40138, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (ram, 0xc40140, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (ram, 0xc40144, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x704496` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x70449b` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 241 | `0x70449b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x70449b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x70449e` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 244 | `0x70449e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x70449e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7044a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 247 | `0x7044a6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7044a6` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7044a6` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7044a6` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7044a6` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7044a6` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7044a6` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7044a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x7044ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x7044b5` | **CBRANCH** | `` | `(ram, 0x7044d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7044bc` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x10000376, 4)` | Direct function call |
| 277 | `0x7044bc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7044bc` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7044bc` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7044bc` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7044bc` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7044bc` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7044bc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(register, 0x0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7044bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7044bc` | **COPY** | `(unique, 0x10000376, 4)` | `(const, 0x872630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x7044c7` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc402d8, 4)` | Direct function call |
| 306 | `0x7044c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7044c7` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7044c7` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7044c7` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7044c7` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7044c7` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7044c7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7044c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x7044d1` | **COPY** | `(ram, 0xc402d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x7044d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 335 | `0x7044d6` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7044d6` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (register, 0x0, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7044d6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x7044d8` | **INT2FLOAT** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 339 | `0x7044e2` | **COPY** | `(ram, 0xc400d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x7044f0` | **COPY** | `(ram, 0xc400dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x7044fa` | **INT2FLOAT** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 342 | `0x7044fe` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 343 | `0x7044fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7044fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x704517` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ea, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 346 | `0x704519` | **FLOAT_DIV** | `(unique, 0x1000023e, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001ea, 4)` | Floating-point division |
| | | | | | |
| 347 | `0x704523` | **FLOAT_DIV** | `(unique, 0x100002aa, 4)` | `(const, 0x3f000000, 4), (unique, 0x100001ea, 4)` | Floating-point division |
| | | | | | |
| 348 | `0x70452d` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x1000011a, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 349 | `0x704533` | **FLOAT_DIV** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000011a, 4)` | Floating-point division |
| | | | | | |
| 350 | `0x704541` | **FLOAT_DIV** | `(unique, 0x100002ca, 4)` | `(const, 0x3f000000, 4), (unique, 0x1000011a, 4)` | Floating-point division |
| | | | | | |
| 351 | `0x70454b` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 352 | `0x70454b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x70454b` | **FLOAT_DIV** | `(unique, 0x100002fe, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 354 | `0x70454b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x704551` | **COPY** | `(ram, 0xc400f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x704577` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 357 | `0x704577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x704577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x704586` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 360 | `0x704586` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x704586` | **FLOAT_DIV** | `(unique, 0x1000030a, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 362 | `0x704586` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7045b8` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 364 | `0x7045b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x7045b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7045c1` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 367 | `0x7045c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x7045c1` | **FLOAT_DIV** | `(unique, 0x10000316, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 369 | `0x7045c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7045c7` | **COPY** | `(ram, 0xc40130, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7045eb` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 372 | `0x7045eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x7045eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7045fa` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 375 | `0x7045fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x7045fa` | **FLOAT_DIV** | `(unique, 0x10000322, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 377 | `0x7045fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x70461a` | **CBRANCH** | `` | `(ram, 0x704626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x70461a` | **COPY** | `(unique, 0x1000037e, 4)` | `(unique, 0x100002ca, 4)` | Direct copy/assignment of a value |
| 380 | `0x70461a` | **COPY** | `(unique, 0x10000386, 4)` | `(unique, 0x100001ea, 4)` | Direct copy/assignment of a value |
| 381 | `0x70461a` | **COPY** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000023e, 4)` | Direct copy/assignment of a value |
| 382 | `0x70461a` | **COPY** | `(unique, 0x10000396, 4)` | `(unique, 0x1000011a, 4)` | Direct copy/assignment of a value |
| 383 | `0x70461a` | **COPY** | `(unique, 0x1000039e, 4)` | `(unique, 0x1000018a, 4)` | Direct copy/assignment of a value |
| 384 | `0x70461a` | **COPY** | `(unique, 0x100003a6, 4)` | `(unique, 0x100002aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x70461c` | **CALL** | `` | `(ram, 0x703cc0, 8)` | Direct function call |
| 386 | `0x70461c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70461c` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x70461c` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x70461c` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(unique, 0x17200, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x70461c` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(unique, 0x100002fe, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70461c` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(unique, 0x100002ca, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70461c` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(unique, 0x100002aa, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x70461c` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x70461c` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(unique, 0x100001ea, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x70461c` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(unique, 0x17200, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x70461c` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(unique, 0x1000030a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70461c` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(unique, 0x1000037e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x70461c` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(unique, 0x1000023e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x70461c` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(unique, 0x1000011a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x70461c` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(unique, 0x10000386, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x70461c` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(unique, 0x17200, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x70461c` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(unique, 0x10000316, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x70461c` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(unique, 0x1000018a, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x70461c` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(unique, 0x1000038e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x70461c` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(unique, 0x10000396, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x70461c` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x70461c` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(unique, 0x17200, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x70461c` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(unique, 0x10000322, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70461c` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(unique, 0x1000039e, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70461c` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(unique, 0x100003a6, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70461c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70461c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x704621` | **CALL** | `` | `(ram, 0x701450, 8)` | Direct function call |
| 414 | `0x704621` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x704621` | **INDIRECT** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x704621` | **INDIRECT** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x704621` | **INDIRECT** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x704621` | **INDIRECT** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x704621` | **INDIRECT** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x704621` | **INDIRECT** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x704621` | **INDIRECT** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x704621` | **INDIRECT** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x704621` | **INDIRECT** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x704621` | **INDIRECT** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x704621` | **INDIRECT** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x704621` | **INDIRECT** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x704621` | **INDIRECT** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x704621` | **INDIRECT** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x704621` | **INDIRECT** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x704621` | **INDIRECT** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x704621` | **INDIRECT** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x704621` | **INDIRECT** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x704621` | **INDIRECT** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x704621` | **INDIRECT** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x704621` | **INDIRECT** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x704621` | **INDIRECT** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x704621` | **INDIRECT** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x704621` | **INDIRECT** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x704621` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x704621` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4), (ram, 0xc400d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4), (ram, 0xc400dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400e0, 4)` | `(unique, 0x17200, 4), (ram, 0xc400e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400e4, 4)` | `(unique, 0x100002fe, 4), (ram, 0xc400e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400ec, 4)` | `(unique, 0x100002ca, 4), (ram, 0xc400ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400f0, 4)` | `(unique, 0x100002aa, 4), (ram, 0xc400f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4), (ram, 0xc400f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400f8, 4)` | `(unique, 0x100001ea, 4), (ram, 0xc400f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc400fc, 4)` | `(unique, 0x17200, 4), (ram, 0xc400fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40100, 4)` | `(unique, 0x1000030a, 4), (ram, 0xc40100, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40108, 4)` | `(unique, 0x1000037e, 4), (ram, 0xc40108, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc4010c, 4)` | `(unique, 0x1000023e, 4), (ram, 0xc4010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40110, 4)` | `(unique, 0x1000011a, 4), (ram, 0xc40110, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40114, 4)` | `(unique, 0x10000386, 4), (ram, 0xc40114, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40118, 4)` | `(unique, 0x17200, 4), (ram, 0xc40118, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc4011c, 4)` | `(unique, 0x10000316, 4), (ram, 0xc4011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40124, 4)` | `(unique, 0x1000018a, 4), (ram, 0xc40124, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40128, 4)` | `(unique, 0x1000038e, 4), (ram, 0xc40128, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc4012c, 4)` | `(unique, 0x10000396, 4), (ram, 0xc4012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4), (ram, 0xc40130, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40134, 4)` | `(unique, 0x17200, 4), (ram, 0xc40134, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40138, 4)` | `(unique, 0x10000322, 4), (ram, 0xc40138, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40140, 4)` | `(unique, 0x1000039e, 4), (ram, 0xc40140, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc40144, 4)` | `(unique, 0x100003a6, 4), (ram, 0xc40144, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x704626` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x70462b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 469 | `0x70462b` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 470 | `0x70462b` | **COPY** | `(ram, 0xc400d8, 4)` | `(ram, 0xc400d8, 4)` | Direct copy/assignment of a value |
| 471 | `0x70462b` | **COPY** | `(ram, 0xc400dc, 4)` | `(ram, 0xc400dc, 4)` | Direct copy/assignment of a value |
| 472 | `0x70462b` | **COPY** | `(ram, 0xc400e0, 4)` | `(ram, 0xc400e0, 4)` | Direct copy/assignment of a value |
| 473 | `0x70462b` | **COPY** | `(ram, 0xc400e4, 4)` | `(ram, 0xc400e4, 4)` | Direct copy/assignment of a value |
| 474 | `0x70462b` | **COPY** | `(ram, 0xc400ec, 4)` | `(ram, 0xc400ec, 4)` | Direct copy/assignment of a value |
| 475 | `0x70462b` | **COPY** | `(ram, 0xc400f0, 4)` | `(ram, 0xc400f0, 4)` | Direct copy/assignment of a value |
| 476 | `0x70462b` | **COPY** | `(ram, 0xc400f4, 4)` | `(ram, 0xc400f4, 4)` | Direct copy/assignment of a value |
| 477 | `0x70462b` | **COPY** | `(ram, 0xc400f8, 4)` | `(ram, 0xc400f8, 4)` | Direct copy/assignment of a value |
| 478 | `0x70462b` | **COPY** | `(ram, 0xc400fc, 4)` | `(ram, 0xc400fc, 4)` | Direct copy/assignment of a value |
| 479 | `0x70462b` | **COPY** | `(ram, 0xc40100, 4)` | `(ram, 0xc40100, 4)` | Direct copy/assignment of a value |
| 480 | `0x70462b` | **COPY** | `(ram, 0xc40108, 4)` | `(ram, 0xc40108, 4)` | Direct copy/assignment of a value |
| 481 | `0x70462b` | **COPY** | `(ram, 0xc4010c, 4)` | `(ram, 0xc4010c, 4)` | Direct copy/assignment of a value |
| 482 | `0x70462b` | **COPY** | `(ram, 0xc40110, 4)` | `(ram, 0xc40110, 4)` | Direct copy/assignment of a value |
| 483 | `0x70462b` | **COPY** | `(ram, 0xc40114, 4)` | `(ram, 0xc40114, 4)` | Direct copy/assignment of a value |
| 484 | `0x70462b` | **COPY** | `(ram, 0xc40118, 4)` | `(ram, 0xc40118, 4)` | Direct copy/assignment of a value |
| 485 | `0x70462b` | **COPY** | `(ram, 0xc4011c, 4)` | `(ram, 0xc4011c, 4)` | Direct copy/assignment of a value |
| 486 | `0x70462b` | **COPY** | `(ram, 0xc40124, 4)` | `(ram, 0xc40124, 4)` | Direct copy/assignment of a value |
| 487 | `0x70462b` | **COPY** | `(ram, 0xc40128, 4)` | `(ram, 0xc40128, 4)` | Direct copy/assignment of a value |
| 488 | `0x70462b` | **COPY** | `(ram, 0xc4012c, 4)` | `(ram, 0xc4012c, 4)` | Direct copy/assignment of a value |
| 489 | `0x70462b` | **COPY** | `(ram, 0xc40130, 4)` | `(ram, 0xc40130, 4)` | Direct copy/assignment of a value |
| 490 | `0x70462b` | **COPY** | `(ram, 0xc40134, 4)` | `(ram, 0xc40134, 4)` | Direct copy/assignment of a value |
| 491 | `0x70462b` | **COPY** | `(ram, 0xc40138, 4)` | `(ram, 0xc40138, 4)` | Direct copy/assignment of a value |
| 492 | `0x70462b` | **COPY** | `(ram, 0xc40140, 4)` | `(ram, 0xc40140, 4)` | Direct copy/assignment of a value |
| 493 | `0x70462b` | **COPY** | `(ram, 0xc40144, 4)` | `(ram, 0xc40144, 4)` | Direct copy/assignment of a value |
| 494 | `0x70462b` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 495 | `0x70462b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |