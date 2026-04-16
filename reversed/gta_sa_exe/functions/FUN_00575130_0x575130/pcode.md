_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00575130`

> **Function:** `FUN_00575130` | **Entry:** `0x575130` | **Total ops:** 3325

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00585960` | `0x585960` | — | [method.md](../FUN_00585960_0x585960/method.md) | No |
| `FUN_00580750` | `0x580750` | — | [method.md](../FUN_00580750_0x580750/method.md) | No |
| `FUN_0056e320` | `0x56e320` | — | [method.md](../FUN_0056e320_0x56e320/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00574010` | `0x574010` | — | [method.md](../FUN_00574010_0x574010/method.md) | No |
| `FUN_00586520` | `0x586520` | — | [method.md](../FUN_00586520_0x586520/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_00586650` | `0x586650` | — | [method.md](../FUN_00586650_0x586650/method.md) | No |
| `FUN_00588050` | `0x588050` | — | [method.md](../FUN_00588050_0x588050/method.md) | No |
| `FUN_00571d90` | `0x571d90` | — | [method.md](../FUN_00571d90_0x571d90/method.md) | No |
| `FUN_00572130` | `0x572130` | — | [method.md](../FUN_00572130_0x572130/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_005828a0` | `0x5828a0` | — | [method.md](../FUN_005828a0_0x5828a0/method.md) | No |
| `FUN_00582630` | `0x582630` | — | [method.md](../FUN_00582630_0x582630/method.md) | No |
| `FUN_0057e240` | `0x57e240` | — | [method.md](../FUN_0057e240_0x57e240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| float[2] | float[2 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575139` | **INT_ADD** | `(unique, 0x10000eab, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 1 | `0x575139` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x575139` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x575141` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 4 | `0x575141` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x575141` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x575141` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x575141` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x575141` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x575141` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x575141` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x575141` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x575141` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x575141` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x575141` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x575141` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x575141` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x575141` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x575141` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x575141` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x575141` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x575141` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x575141` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x575141` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x575149` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7325c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x575151` | **CBRANCH** | `` | `(ram, 0x57516d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x575153` | **INT_ADD** | `(unique, 0x10000eaf, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 27 | `0x575153` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x575153` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x57515b` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 30 | `0x57515b` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57515b` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x57515b` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57515b` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57515b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57515b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57515b` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57515b` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57515b` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57515b` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57515b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57515b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57515b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57515b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57515b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57515b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57515b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57515b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57515b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57515b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x575163` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7329c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x57516b` | **CBRANCH** | `` | `(ram, 0x575178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x57516d` | **INT_ADD** | `(unique, 0x10000eb3, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 53 | `0x57516d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x57516d` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x57516d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x57516d` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x57516d` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x57516d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x57516d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x57516d` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x57516d` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x57516d` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x57516d` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x57516d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x57516d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57516d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x57516d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x57516d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x575171` | **INT_ADD** | `(unique, 0x10000eb7, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 88 | `0x575171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x575171` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x575171` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x575171` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x575171` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x575171` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x575171` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x575171` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x575171` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x575171` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x575171` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x575171` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x575171` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x575171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x575178` | **INT_ADD** | `(unique, 0x10000ebb, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 103 | `0x575178` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x575178` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x575178` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x575178` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x575178` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x575178` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x575178` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x575178` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x575178` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x575178` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x575178` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x575178` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x575178` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x575178` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x575178` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x575178` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x575178` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x575178` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x575178` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x575178` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x575178` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x575178` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x575178` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x575178` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x575178` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x575178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x575178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x575178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x575178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x575178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x575178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x575178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x575178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x575178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ebb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x57517c` | **CALL** | `` | `(ram, 0x585960, 8)` | Direct function call |
| 138 | `0x57517c` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57517c` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57517c` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57517c` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57517c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57517c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57517c` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57517c` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57517c` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57517c` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57517c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57517c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57517c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57517c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57517c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57517c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57517c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57517c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57517c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57517c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x575181` | **INT_ADD** | `(unique, 0x10000ebf, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 159 | `0x575181` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x575181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ebf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x575184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x575186` | **CBRANCH** | `` | `(ram, 0x575246, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x57518e` | **INT_ADD** | `(unique, 0x10000ec3, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 164 | `0x57518e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x57518e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x575191` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 167 | `0x575193` | **CBRANCH** | `` | `(ram, 0x5751a2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x575196` | **CALL** | `` | `(ram, 0x580750, 8), (unique, 0x17000, 1)` | Direct function call |
| 169 | `0x575196` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x575196` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x575196` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x575196` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x575196` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x575196` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x575196` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x575196` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x575196` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x575196` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x575196` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x575196` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x575196` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x575196` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x575196` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x57519e` | **INT_ADD** | `(unique, 0x10000ec7, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 185 | `0x57519e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9d, 1)` | Store value to memory address |
| 186 | `0x57519e` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57519e` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57519e` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57519e` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57519e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57519e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57519e` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57519e` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57519e` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57519e` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x57519e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57519e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57519e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5751a2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5751a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5751a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5751a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x5751a4` | **INT_ADD** | `(unique, 0x10000ecb, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 215 | `0x5751a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x43a0000...` | Store value to memory address |
| 216 | `0x5751a4` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5751a4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5751a4` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5751a4` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5751a4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5751a4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5751a4` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5751a4` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5751a4` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5751a4` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5751a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5751a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5751a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ecb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5751ab` | **INT_ADD** | `(unique, 0x10000ecf, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 230 | `0x5751ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x434e000...` | Store value to memory address |
| 231 | `0x5751ab` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5751ab` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5751ab` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5751ab` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5751ab` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5751ab` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5751ab` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5751ab` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5751ab` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5751ab` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5751ab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5751ab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5751ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ecf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x5751b2` | **INT_ADD** | `(unique, 0x10000ed3, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 245 | `0x5751b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x430c000...` | Store value to memory address |
| 246 | `0x5751b2` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5751b2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5751b2` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5751b2` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5751b2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5751b2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5751b2` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5751b2` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5751b2` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5751b2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5751b2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5751b2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5751b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5751b9` | **CALL** | `(unique, 0x10000ed7, 4)` | `(ram, 0x56e320, 8), (const, 0x0, 4)` | Direct function call |
| 260 | `0x5751b9` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5751b9` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5751b9` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5751b9` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5751b9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5751b9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5751b9` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5751b9` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5751b9` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5751b9` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5751b9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5751b9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5751b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5751b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5751b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5751b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ed7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x5751be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x5751c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x5751c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5751c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x5751c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x5751d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x5751db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x5751e8` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 284 | `0x5751e8` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5751e8` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5751e8` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5751e8` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5751e8` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5751e8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5751e8` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5751e8` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5751e8` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5751e8` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5751e8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5751e8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5751e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5751e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5751e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5751e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5751e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5751e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000e3b, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5751e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000e43, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5751e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5751e8` | **COPY** | `(unique, 0x10000e3b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 305 | `0x5751e8` | **COPY** | `(unique, 0x10000e43, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5751ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x5751f2` | **CALL** | `` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 308 | `0x5751f2` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5751f2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5751f2` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5751f2` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5751f2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5751f2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5751f2` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5751f2` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5751f2` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5751f2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5751f2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5751f2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5751f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5751f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5751f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5751f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5751f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5751f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5751f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5751f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x5751f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x5751fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x575203` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 331 | `0x575203` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x575203` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x575203` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x575203` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x575203` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x575203` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x575203` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x575203` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x575203` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x575203` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x575203` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x575203` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x575203` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x575203` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x575203` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x575203` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x575203` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x575203` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x575203` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x575203` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x575208` | **INT_ADD** | `(unique, 0x10000edb, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 352 | `0x575208` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x575208` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000edb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x57520b` | **FLOAT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| | | | | | |
| 355 | `0x57521c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000213, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 356 | `0x57521f` | **CBRANCH** | `` | `(ram, 0x575276, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 357 | `0x57521f` | **COPY** | `(unique, 0x10000e33, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x575225` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000213, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x575225` | **FLOAT_SUB** | `(unique, 0x10000227, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000223, 4)` | Floating-point subtraction |
| 360 | `0x575225` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x10000e37, 4), (unique, 0x10000e33, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x575227` | **INT_ADD** | `(unique, 0x10000ee3, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 362 | `0x575227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x575227` | **FLOAT_SUB** | `(unique, 0x1000022b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000227, 4)` | Floating-point subtraction |
| 364 | `0x575227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x57522a` | **INT_ADD** | `(unique, 0x10000ee7, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 366 | `0x57522a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 367 | `0x57522a` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x57522a` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x57522a` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x57522a` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x57522a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x57522a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x57522a` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57522a` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57522a` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57522a` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57522a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x57522a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57522a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x57522f` | **INT_ADD** | `(unique, 0x10000f03, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 381 | `0x57522f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x57522f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x57522f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x575232` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| | | | | | |
| 396 | `0x57523d` | **CBRANCH** | `` | `(ram, 0x575246, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x57523f` | **INT_ADD** | `(unique, 0x10000f07, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 398 | `0x57523f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x428c000...` | Store value to memory address |
| 399 | `0x57523f` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x57523f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x57523f` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x57523f` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57523f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57523f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57523f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57523f` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57523f` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x57523f` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57523f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57523f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57523f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x575246` | **INT_ADD** | `(unique, 0x10000f0b, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 413 | `0x575246` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x575246` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x575246` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x575246` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x575246` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x575246` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x575246` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x575246` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x575246` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x575246` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x575246` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x575246` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x575246` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x575246` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x575246` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x575246` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x575246` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x575246` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x575246` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x575246` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x575246` | **COPY** | `(unique, 0x10000dfb, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 434 | `0x575246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x575255` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 436 | `0x57525f` | **INT_ADD** | `(unique, 0x10000f0f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 437 | `0x57525f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x57525f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x575262` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x575278` | **INT_ADD** | `(unique, 0x10000edf, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 441 | `0x575278` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x575278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000edf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x57527b` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0xa900, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| | | | | | |
| 444 | `0x575289` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000024f, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 445 | `0x57528c` | **CBRANCH** | `` | `(ram, 0x575294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 446 | `0x57528c` | **COPY** | `(unique, 0x10000e37, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x575296` | **INT_ADD** | `(unique, 0x10000eeb, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 448 | `0x575296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x575296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x575299` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(unique, 0xa900, 4), (const, 0x430c0000, 4)` | Floating-point subtraction |
| | | | | | |
| 451 | `0x5752a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000293, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 452 | `0x5752aa` | **CBRANCH** | `` | `(ram, 0x5752bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x5752ac` | **FLOAT_SUB** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000293, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 454 | `0x5752b0` | **INT_ADD** | `(unique, 0x10000efb, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 455 | `0x5752b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x5752b0` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (unique, 0x1000029f, 4)` | Floating-point subtraction |
| 457 | `0x5752b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000efb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x5752b3` | **INT_ADD** | `(unique, 0x10000eff, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 459 | `0x5752b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 460 | `0x5752b3` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5752b3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5752b3` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5752b3` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5752b3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5752b3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5752b3` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5752b3` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5752b3` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5752b3` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5752b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5752b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x190e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5752b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x5752b6` | **BRANCH** | `` | `(ram, 0x57522f, 1)` | Unconditional jump to target address |
| | | | | | |
| 474 | `0x5752bd` | **INT_ADD** | `(unique, 0x10000eef, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 475 | `0x5752bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x5752bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x5752c0` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(unique, 0xa900, 4), (const, 0x430c0000, 4)` | Floating-point subtraction |
| | | | | | |
| 478 | `0x5752ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100002bb, 4)` | Floating-point less-than |
| | | | | | |
| 479 | `0x5752d1` | **CBRANCH** | `` | `(ram, 0x57522d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x5752d7` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002bb, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 481 | `0x5752db` | **INT_ADD** | `(unique, 0x10000ef3, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 482 | `0x5752db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x5752db` | **FLOAT_SUB** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4), (unique, 0x100002c7, 4)` | Floating-point subtraction |
| 484 | `0x5752db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x5752de` | **INT_ADD** | `(unique, 0x10000ef7, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 486 | `0x5752de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 487 | `0x5752de` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5752de` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5752de` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5752de` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5752de` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5752de` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5752de` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5752de` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5752de` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5752de` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5752de` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5752de` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1970, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5752de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x5752e1` | **BRANCH** | `` | `(ram, 0x57522f, 1)` | Unconditional jump to target address |
| | | | | | |
| 501 | `0x5752f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 502 | `0x5752f2` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5752f2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5752f2` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5752f2` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5752f2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5752f2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5752f2` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5752f2` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5752f2` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5752f2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5752f2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5752f2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5752f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5752f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5752f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5752f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5752f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5752f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5752f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x575317` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 522 | `0x575317` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x575317` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x575317` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x575317` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x575317` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x575317` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x575317` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x575317` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x575317` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x575317` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x575317` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x575317` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x575317` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x575317` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x575317` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x575317` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x575317` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x575317` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x575317` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x575317` | **COPY** | `(unique, 0x10000df7, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x575342` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 543 | `0x575342` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x575342` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x575342` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x575342` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x575342` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x575342` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x575342` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x575342` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x575342` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x575342` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x575342` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x575342` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x575342` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x575342` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x575342` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x575342` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x575342` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x575342` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x575342` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x575367` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 563 | `0x575367` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x575367` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x575367` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x575367` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x575367` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x575367` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x575367` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x575367` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x575367` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x575367` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x575367` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x575367` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x575367` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x575367` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x575367` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x575367` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x575367` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x575367` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x575367` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x57536c` | **INT_ADD** | `(unique, 0x10000f13, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 583 | `0x57536c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x57536c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x57536f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000df7, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x575375` | **INT_ADD** | `(unique, 0x10000f17, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 587 | `0x575375` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x575375` | **FLOAT_SUB** | `(unique, 0x10000802, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 589 | `0x575375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x57537c` | **CBRANCH** | `` | `(ram, 0x575384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x575384` | **INT2FLOAT** | `(unique, 0x10000812, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 592 | `0x57538a` | **FLOAT_MULT** | `(unique, 0x10000806, 4)` | `(unique, 0x10000812, 4), (unique, 0x10000802, 4)` | Floating-point multiplication |
| | | | | | |
| 593 | `0x57538c` | **FLOAT_MULT** | `(unique, 0x1000080a, 4)` | `(unique, 0x10000806, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 594 | `0x575398` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000dfb, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 595 | `0x575398` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000080a, 4), (unique, 0x10000802, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 596 | `0x57539e` | **INT_ADD** | `(unique, 0x10000f1b, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 597 | `0x57539e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x57539e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x5753a1` | **INT_ADD** | `(unique, 0x10000f1f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 600 | `0x5753a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x5753a1` | **FLOAT_SUB** | `(unique, 0x1000081e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 602 | `0x5753a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x5753a4` | **CBRANCH** | `` | `(ram, 0x5753ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x5753ac` | **INT2FLOAT** | `(unique, 0x1000082e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 605 | `0x5753b2` | **FLOAT_MULT** | `(unique, 0x10000822, 4)` | `(unique, 0x1000082e, 4), (unique, 0x1000081e, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x5753b4` | **FLOAT_MULT** | `(unique, 0x10000826, 4)` | `(unique, 0x10000822, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x5753c0` | **INT_ADD** | `(unique, 0x10000f23, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 608 | `0x5753c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x5753c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000826, 4), (unique, 0x1000081e, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5753c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x5753c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 612 | `0x5753c5` | **CBRANCH** | `` | `(ram, 0x5753fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x5753c7` | **INT_ADD** | `(unique, 0x10000f27, 4)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Integer addition |
| 614 | `0x5753c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x5753c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x5753ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 617 | `0x5753d1` | **CBRANCH** | `` | `(ram, 0x5753e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x5753d3` | **INT_ADD** | `(unique, 0x10000f2b, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 619 | `0x5753d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x5753d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x5753d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 622 | `0x5753d8` | **CBRANCH** | `` | `(ram, 0x5753e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x5753da` | **COPY** | `(ram, 0xba8274, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x5753df` | **COPY** | `(ram, 0xba8270, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x5753e6` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba8274, 4)` | Integer subtraction |
| 626 | `0x5753e6` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5753e6` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x5753f1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x190, 4), (unique, 0x10000f2f, 4)` | Unsigned integer less-than (<) |
| 629 | `0x5753f1` | **CBRANCH** | `` | `(ram, 0x57540f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 630 | `0x5753f1` | **CAST** | `(unique, 0x10000f2f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x5753f3` | **COPY** | `(ram, 0xba8270, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x5753fa` | **BRANCH** | `` | `(ram, 0x57540f, 1)` | Unconditional jump to target address |
| | | | | | |
| 633 | `0x575402` | **COPY** | `(ram, 0xba8274, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x575408` | **COPY** | `(ram, 0xba8270, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x57540f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 636 | `0x57540f` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x57540f` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x575411` | **CBRANCH** | `` | `(ram, 0x575715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x575417` | **INT_ADD** | `(unique, 0x10000f83, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 640 | `0x575417` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x575417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x57541a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x57541c` | **CBRANCH** | `` | `(ram, 0x575422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x57541e` | **INT_ADD** | `(unique, 0x10000f87, 4)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Integer addition |
| 645 | `0x57541e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 646 | `0x57541e` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x57541e` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x57541e` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x57541e` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x57541e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57541e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57541e` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57541e` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57541e` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57541e` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57541e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x57541e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x57541e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x575422` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x575422` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x575422` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x575422` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x575422` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x575422` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x575422` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x575422` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x575422` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x575422` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x575422` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x575422` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x575422` | **INT2FLOAT** | `(unique, 0x1000083a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 672 | `0x57542d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8270, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 673 | `0x575437` | **INT2FLOAT** | `(unique, 0x1000083e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 674 | `0x575442` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x57544a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x575456` | **CBRANCH** | `` | `(ram, 0x575486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x57545e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 678 | `0x57545e` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57545e` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x57545e` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x57545e` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x57545e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x57545e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x57545e` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x57545e` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x57545e` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x57545e` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x57545e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x57545e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x57545e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x57545e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x57545e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x57545e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x57545e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x57545e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000083e, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x57545e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000083a, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x57545e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x575464` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 699 | `0x575469` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 700 | `0x575469` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x575469` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x575469` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x575469` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x575469` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x575469` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x575469` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x575469` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x575469` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x575469` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x575469` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x575469` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x575469` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x575469` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x575469` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x575469` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x575469` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x575469` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x575469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x575469` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x575478` | **CALL** | `` | `(ram, 0x574010, 8), (unique, 0x10000d85, 4)` | Direct function call |
| 721 | `0x575478` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x575478` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x575478` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x575478` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x575478` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x575478` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x575478` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x575478` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x575478` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x575478` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x575478` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x575478` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x575478` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x575478` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x575478` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x575478` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x575478` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x575478` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x575478` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x575478` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x575478` | **COPY** | `(unique, 0x10000d85, 4)` | `(const, 0x865364, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x57547d` | **INT_ADD** | `(unique, 0x10000f8b, 4)` | `(register, 0x4, 4), (const, 0x5b, 4)` | Integer addition |
| 743 | `0x57547d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 744 | `0x57547d` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x57547d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x57547d` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x57547d` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x57547d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x57547d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x57547d` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x57547d` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x57547d` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x57547d` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x57547d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x57547d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x57547d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x575481` | **BRANCH** | `` | `(ram, 0x5759ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 758 | `0x575492` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x6f, 4), (const, 0x89, 4), (...` | Direct function call |
| 759 | `0x575492` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x575492` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x575492` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x575492` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x575492` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x575492` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x575492` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x575492` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x575492` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x575492` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x575492` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x575492` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x575492` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x575492` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x575492` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x575492` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000083e, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x575492` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000083a, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x575492` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x575498` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x57549d` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 779 | `0x57549d` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x57549d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x57549d` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x57549d` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x57549d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x57549d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57549d` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57549d` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x57549d` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x57549d` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x57549d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x57549d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x57549d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x57549d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x57549d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x57549d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x57549d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x57549d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x5754a2` | **INT2FLOAT** | `(unique, 0x1000034f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 798 | `0x5754bb` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 799 | `0x5754bb` | **COPY** | `(unique, 0x10000e17, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 800 | `0x5754bb` | **COPY** | `(unique, 0x10000e2f, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x5754c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000e17, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x5754c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000e2f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x5754c0` | **INT2FLOAT** | `(unique, 0x10000353, 4)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 804 | `0x5754c0` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x5754c0` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x5754c0` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)