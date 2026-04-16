_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057b246`

> **Function:** `FUN_0057b246` | **Entry:** `0x57b246` | **Total ops:** 2899

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_005d0f40` | `0x5d0f40` | — | [method.md](../FUN_005d0f40_0x5d0f40/method.md) | No |
| `FUN_00718690` | `0x718690` | — | [method.md](../FUN_00718690_0x718690/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_00718630` | `0x718630` | — | [method.md](../FUN_00718630_0x718630/method.md) | No |
| `FUN_00618d00` | `0x618d00` | — | [method.md](../FUN_00618d00_0x618d00/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00507000` | `0x507000` | — | [method.md](../FUN_00507000_0x507000/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_00403a5c` | `0x403a5c` | — | [method.md](../FUN_00403a5c_0x403a5c/method.md) | No |
| `thunk_FUN_00402012` | `0x745af0` | — | [method.md](../thunk_FUN_00402012_0x745af0/method.md) | No |
| `FUN_0072f460` | `0x72f460` | — | [method.md](../FUN_0072f460_0x72f460/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `thunk_FUN_005733ea` | `0x5733e0` | — | [method.md](../thunk_FUN_005733ea_0x5733e0/method.md) | No |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_0057cd30` | `0x57cd30` | — | [method.md](../FUN_0057cd30_0x57cd30/method.md) | No |
| `FUN_0057cd10` | `0x57cd10` | — | [method.md](../FUN_0057cd10_0x57cd10/method.md) | No |
| `FUN_00576860` | `0x576860` | — | [method.md](../FUN_00576860_0x576860/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `thunk_FUN_0040178c` | `0x57c4f0` | — | [method.md](../thunk_FUN_0040178c_0x57c4f0/method.md) | No |
| `FUN_00409b33` | `0x409b33` | — | [method.md](../FUN_00409b33_0x409b33/method.md) | No |
| `FUN_0071a5e0` | `0x71a5e0` | — | [method.md](../FUN_0071a5e0_0x71a5e0/method.md) | No |
| `FUN_0057e240` | `0x57e240` | — | [method.md](../FUN_0057e240_0x57e240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| bool | bool | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float | float | — |
| short | short | — |
| ushort | ushort | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5798f7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x5798f9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fee, 4), (unique, 0x1000102e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2 | `0x5798f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3 | `0x5798f9` | **PTRSUB** | `(unique, 0x10000fee, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5798f9` | **INT_ADD** | `(unique, 0x1000102e, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 5 | `0x579902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x579907` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x57990d` | **INT_SUB** | `(unique, 0x10000f9a, 2)` | `(unique, 0x10000f9e, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 8 | `0x57990e` | **INT_AND** | `(unique, 0x10000f96, 2)` | `(unique, 0x10000f9a, 2), (const, 0xa, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x579911` | **INT_ADD** | `(stack, 0x20, 2)` | `(unique, 0x10000f96, 2), (const, 0x14, 2)` | Integer addition |
| | | | | | |
| 10 | `0x57991a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 11 | `0x57991a` | **CBRANCH** | `` | `(ram, 0x5799ac, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x579922` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 13 | `0x579922` | **CBRANCH** | `` | `(ram, 0x5799ac, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x57992a` | **CALL** | `` | `(ram, 0x719490, 8)` | Direct function call |
| 15 | `0x57992a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57992a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57992a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57992a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57992a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57992a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57992a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57992a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x579931` | **CALL** | `` | `(ram, 0x719590, 8)` | Direct function call |
| 24 | `0x579931` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x579931` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x579931` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x579931` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x579931` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x579931` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x579931` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x579931` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x579998` | **CALL** | `` | `(ram, 0x719380, 8)` | Direct function call |
| 33 | `0x579998` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x579998` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x579998` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x579998` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x579998` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x579998` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x579998` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x579998` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5799a7` | **BRANCH** | `` | `(ram, 0x579a34, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5799ae` | **CALL** | `` | `(ram, 0x719490, 8)` | Direct function call |
| 43 | `0x5799ae` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5799ae` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5799ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5799ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5799ae` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5799ae` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5799ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5799ae` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x579a1e` | **CALL** | `` | `(ram, 0x719380, 8)` | Direct function call |
| 52 | `0x579a1e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x579a1e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x579a1e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x579a1e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x579a1e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x579a1e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x579a1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x579a1e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x579a25` | **CALL** | `` | `(ram, 0x719590, 8)` | Direct function call |
| 61 | `0x579a25` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x579a25` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x579a25` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x579a25` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x579a25` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x579a25` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x579a25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x579a25` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x579a34` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x579a3f` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0x0, 4)` | Direct function call |
| 78 | `0x579a3f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x579a3f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x579a3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x579a3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x579a3f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x579a3f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x579a3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x579a3f` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x579a47` | **CALL** | `` | `(ram, 0x719510, 8)` | Direct function call |
| 87 | `0x579a47` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x579a47` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x579a47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x579a47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x579a47` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x579a47` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x579a47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x579a47` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x579a4c` | **INT_ADD** | `(unique, 0x10001163, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 96 | `0x579a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x579a4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x579a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x579a54` | **CBRANCH** | `` | `(ram, 0x579a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x579a56` | **INT_ADD** | `(unique, 0x10001167, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer addition |
| 101 | `0x579a56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x579a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x579a59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x579a5b` | **CBRANCH** | `` | `(ram, 0x579a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x579a78` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xac, 4)` | Direct function call |
| 106 | `0x579a78` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x579a78` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x579a78` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x579a78` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x579a78` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x579a78` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x579a78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x579a78` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x579a80` | **BRANCH** | `` | `(ram, 0x579a9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x579a94` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0x4a, 4)` | Direct function call |
| 116 | `0x579a94` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x579a94` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x579a94` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x579a94` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x579a94` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x579a94` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x579a94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x579a94` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x579a9c` | **CALL** | `` | `(ram, 0x719430, 8)` | Direct function call |
| 125 | `0x579a9c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x579a9c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x579a9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x579a9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x579a9c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x579a9c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x579a9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x579a9c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x579ac9` | **CALL** | `` | `(ram, 0x719610, 8)` | Direct function call |
| 142 | `0x579ac9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x579ac9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x579ac9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x579ac9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x579ac9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x579ac9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x579ac9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x579ac9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x579ace` | **INT_ADD** | `(unique, 0x1000116b, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 151 | `0x579ace` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x579ace` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 153 | `0x579ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000116b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x579ad5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 155 | `0x579adb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 156 | `0x579ae1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffe, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0x579ae1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000116f, 4)` | Load value from memory address |
| 158 | `0x579ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 159 | `0x579ae1` | **PTRSUB** | `(unique, 0x10000ffe, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x579ae1` | **CAST** | `(unique, 0x1000116f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x579ae9` | **CBRANCH** | `` | `(ram, 0x579af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x579aeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001012, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 163 | `0x579aeb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001173, 4)` | Load value from memory address |
| 164 | `0x579aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 165 | `0x579aeb` | **PTRSUB** | `(unique, 0x10001012, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x579aeb` | **CAST** | `(unique, 0x10001173, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x579af3` | **CBRANCH** | `` | `(ram, 0x579afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x579af5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff2, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 169 | `0x579af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x579af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 171 | `0x579af5` | **PTRSUB** | `(unique, 0x10000ff2, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x579afc` | **CBRANCH** | `` | `(ram, 0x579b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x579afe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x579b00` | **CBRANCH** | `` | `(ram, 0x579b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x579b02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x579b05` | **CBRANCH** | `` | `(ram, 0x579b0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x579b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x579b0b` | **CBRANCH** | `` | `(ram, 0x579b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x579b0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000fa2, 4), (unique, 0x10001036, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 180 | `0x579b0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001183, 4)` | Load value from memory address |
| 181 | `0x579b0d` | **PTRSUB** | `(unique, 0x10000fa2, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x579b0d` | **INT_ADD** | `(unique, 0x10001036, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x579b0d` | **CAST** | `(unique, 0x10001183, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x579b14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001002, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 185 | `0x579b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001187, 4), (unique, 0x17...` | Store value to memory address |
| 186 | `0x579b14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x579b14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x579b14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x579b14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x579b14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x579b14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x579b14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x579b14` | **PTRSUB** | `(unique, 0x10001002, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x579b14` | **CAST** | `(unique, 0x10001187, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x579b1b` | **INT_ADD** | `(unique, 0x1000118b, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 196 | `0x579b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x579b1b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 198 | `0x579b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000118b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x579b22` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x579b28` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 201 | `0x579b2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000faa, 4), (unique, 0x1000103a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 202 | `0x579b2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000118f, 4)` | Load value from memory address |
| 203 | `0x579b2b` | **PTRSUB** | `(unique, 0x10000faa, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x579b2b` | **INT_ADD** | `(unique, 0x1000103a, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 205 | `0x579b2b` | **CAST** | `(unique, 0x1000118f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x579b32` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (stack, 0x20, 2)` | Integer addition |
| 207 | `0x579b32` | **INT_ZEXT** | `(unique, 0x10000f9e, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 208 | `0x579b37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001016, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 209 | `0x579b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001193, 4), (register, 0x...` | Store value to memory address |
| 210 | `0x579b37` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x579b37` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x579b37` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x579b37` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x579b37` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x579b37` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x579b37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x579b37` | **PTRSUB** | `(unique, 0x10001016, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x579b37` | **CAST** | `(unique, 0x10001193, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x579b3e` | **BRANCH** | `` | `(ram, 0x579b60, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x579b40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000100e, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 221 | `0x579b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001177, 4), (const, 0x140...` | Store value to memory address |
| 222 | `0x579b40` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x579b40` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x579b40` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x579b40` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x579b40` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x579b40` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x579b40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x579b40` | **PTRSUB** | `(unique, 0x1000100e, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x579b40` | **CAST** | `(unique, 0x10001177, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x579b49` | **INT_ADD** | `(unique, 0x1000117b, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 232 | `0x579b49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x579b49` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 234 | `0x579b49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000117b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x579b50` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 236 | `0x579b56` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000101e, 4), (unique, 0x1000103e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 237 | `0x579b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000117f, 4), (const, 0x82, 2)` | Store value to memory address |
| 238 | `0x579b56` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x579b56` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x579b56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x579b56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x579b56` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x579b56` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x579b56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x579b56` | **PTRSUB** | `(unique, 0x1000101e, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x579b56` | **INT_ADD** | `(unique, 0x1000103e, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| 247 | `0x579b56` | **CAST** | `(unique, 0x1000117f, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x579b60` | **INT_ADD** | `(unique, 0x10001197, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 249 | `0x579b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x579b60` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 251 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x579b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x579b67` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 260 | `0x579b6d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fbe, 4), (unique, 0x10001042, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 261 | `0x579b6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 262 | `0x579b6d` | **PTRSUB** | `(unique, 0x10000fbe, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x579b6d` | **INT_ADD** | `(unique, 0x10001042, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 264 | `0x579b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x579b77` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fc2, 4), (unique, 0x10001046, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 266 | `0x579b77` | **PTRSUB** | `(unique, 0x10000fc2, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x579b77` | **INT_ADD** | `(unique, 0x10001046, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 268 | `0x579b7e` | **CBRANCH** | `` | `(ram, 0x57b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x579b88` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fd2, 4), (unique, 0x1000104a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 270 | `0x579b88` | **PTRSUB** | `(unique, 0x10000fd2, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x579b88` | **INT_ADD** | `(unique, 0x1000104a, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 272 | `0x579b8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 273 | `0x579b8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x579b92` | **CBRANCH** | `` | `(ram, 0x57b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x579b9c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ff6, 4), (unique, 0x1000104e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 276 | `0x579b9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 277 | `0x579b9c` | **PTRSUB** | `(unique, 0x10000ff6, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x579b9c` | **INT_ADD** | `(unique, 0x1000104e, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 279 | `0x579ba6` | **COPY** | `(stack, 0x2c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x579bae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 281 | `0x579bae` | **CBRANCH** | `` | `(ram, 0x579cd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x579bb7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 283 | `0x579bb7` | **CBRANCH** | `` | `(ram, 0x579cd8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x579bbf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001006, 4), (unique, 0x10001052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 285 | `0x579bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100011b3, 4), (const, 0x50, 2)` | Store value to memory address |
| 286 | `0x579bbf` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x579bbf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x579bbf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x579bbf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x579bbf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x579bbf` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x579bbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x579bbf` | **PTRSUB** | `(unique, 0x10001006, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x579bbf` | **INT_ADD** | `(unique, 0x10001052, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 295 | `0x579bbf` | **CAST** | `(unique, 0x100011b3, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x579bc9` | **CALL** | `` | `(ram, 0x719610, 8)` | Direct function call |
| 297 | `0x579bc9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x579bc9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x579bc9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x579bc9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x579bc9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x579bc9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x579bc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x579bc9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x579bd2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 306 | `0x579bd2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000102a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 307 | `0x579bd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100011b7, 4)` | Load value from memory address |
| 308 | `0x579bd2` | **PTRSUB** | `(unique, 0x1000102a, 4)` | `(const, 0x0, 4), (const, 0xc16eb8, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x579bd2` | **CAST** | `(unique, 0x100011b7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x579bdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x579bde` | **CBRANCH** | `` | `(ram, 0x579c29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x579be4` | **CALL** | `(unique, 0x100011bf, 4)` | `(ram, 0x5d0f40, 8)` | Direct function call |
| 313 | `0x579be4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x579be4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x579be4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x579be4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x579be4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x579be4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x579be4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x579be4` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x579be4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x579bf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x718690, 8)` | Direct function call |
| 323 | `0x579bf0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x579bf0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x579bf0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x579bf0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x579bf0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x579bf0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x579bf0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x579bf0` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x579bf8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfd, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 332 | `0x579bfd` | **CBRANCH** | `` | `(ram, 0x579c1c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x579c09` | **CALL** | `` | `(ram, 0x718600, 8)` | Direct function call |
| 334 | `0x579c09` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x579c09` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x579c09` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x579c09` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x579c09` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x579c09` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x579c09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x579c09` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x579c14` | **CALL** | `` | `(ram, 0x718630, 8), (register, 0x0, 4)` | Direct function call |
| 343 | `0x579c14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x579c14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x579c14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x579c14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x579c14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x579c14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x579c14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x579c14` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x579c1d` | **CALL** | `(unique, 0x100011c3, 4)` | `(ram, 0x618d00, 8)` | Direct function call |
| 360 | `0x579c1d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x579c1d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x579c1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x579c1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x579c1d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x579c1d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x579c1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x579c1d` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x579c1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x579c27` | **BRANCH** | `` | `(ram, 0x579c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x579c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x579c2c` | **CBRANCH** | `` | `(ram, 0x579c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x579c38` | **CALL** | `(unique, 0x100011bb, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 373 | `0x579c38` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x579c38` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x579c38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x579c38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x579c38` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x579c38` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x579c38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x579c38` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x579c38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x579c43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 383 | `0x579c43` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x579c43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x579c45` | **CBRANCH** | `` | `(ram, 0x579c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x579c47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 395 | `0x579c47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x579c4a` | **CBRANCH** | `` | `(ram, 0x579d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x579c50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x579c5f` | **CALL** | `` | `(ram, 0x821bb5, 8)` | Direct function call |
| 407 | `0x579c5f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x579c5f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x579c5f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x579c5f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x579c5f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x579c5f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x579c5f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x579c5f` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x579c66` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 416 | `0x579c66` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x579c66` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x579c66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x579c66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x579c66` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x579c66` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x579c66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x579c66` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x579c6b` | **INT_ADD** | `(unique, 0x100011c7, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 425 | `0x579c6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 426 | `0x579c6b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 427 | `0x579c6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x579c76` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 429 | `0x579c7f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000100a, 4), (unique, 0x10001056, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 430 | `0x579c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100011cb, 4), (const, 0x140...` | Store value to memory address |
| 431 | `0x579c7f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x579c7f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x579c7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x579c7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x579c7f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x579c7f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x579c7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x579c7f` | **PTRSUB** | `(unique, 0x1000100a, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x579c7f` | **INT_ADD** | `(unique, 0x10001056, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 440 | `0x579c7f` | **CAST** | `(unique, 0x100011cb, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x579c93` | **CALL** | `(unique, 0x100011cf, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 442 | `0x579c93` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x579c93` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x579c93` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x579c93` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x579c93` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x579c93` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x579c93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x579c93` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x579c93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x579c9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 452 | `0x579ca8` | **CBRANCH** | `` | `(ram, 0x579cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x579cb0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 454 | `0x579cb0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x579cb0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x579cb0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x579cb0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x579cb0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x579cb0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x579cb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x579cb0` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x579cb9` | **BRANCH** | `` | `(ram, 0x579d7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x579cca` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 464 | `0x579cca` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x579cca` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x579cca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x579cca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x579cca` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x579cca` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x579cca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x579cca` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x579cd3` | **BRANCH** | `` | `(ram, 0x579d7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x579cd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x579cdb` | **CBRANCH** | `` | `(ram, 0x579d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x579ce1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x105, 4)` | Integer multiplication |
| | | | | | |
| 476 | `0x579ce7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xffffff57, 4)` | Integer addition |
| 477 | `0x579ce7` | **INT_ADD** | `(unique, 0x1000119f, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 478 | `0x579ce7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 479 | `0x579ce7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000119f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x579cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x579cf2` | **CBRANCH** | `` | `(ram, 0x579d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x579cff` | **CALL** | `` | `(ram, 0x718600, 8)` | Direct function call |
| 483 | `0x579cff` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x579cff` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x579cff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x579cff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x579cff` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x579cff` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x579cff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x579cff` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x579d04` | **INT_ADD** | `(unique, 0x100011af, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 492 | `0x579d04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x579d04` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 494 | `0x579d04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x579d12` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 496 | `0x579d18` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 497 | `0x579d1d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fce, 4), (unique, 0x1000105a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 498 | `0x579d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xb, 1)` | Store value to memory address |
| 499 | `0x579d1d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x579d1d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x579d1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x579d1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x579d1d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x579d1d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x579d1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x579d1d` | **PTRSUB** | `(unique, 0x10000fce, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x579d1d` | **INT_ADD** | `(unique, 0x1000105a, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 508 | `0x579d25` | **BRANCH** | `` | `(ram, 0x579d7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x579d2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x14, 1)` | Store value to memory address |
| 510 | `0x579d2b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x579d2b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x579d2b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x579d2b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x579d2b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x579d2b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x579d2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x579d2e` | **INT_ADD** | `(unique, 0x100011a3, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 518 | `0x579d2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 519 | `0x579d2e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 520 | `0x579d2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x579d35` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 522 | `0x579d3b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fb2, 4), (unique, 0x100010da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 523 | `0x579d3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100011a7, 4)` | Load value from memory address |
| 524 | `0x579d3b` | **PTRSUB** | `(unique, 0x10000fb2, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x579d3b` | **INT_ADD** | `(unique, 0x1000105e, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 526 | `0x579d3b` | **INT_ADD** | `(unique, 0x100010da, 4)` | `(register, 0x1c, 4), (unique, 0x1000105e, 4)` | Integer addition |
| 527 | `0x579d3b` | **CAST** | `(unique, 0x100011a7, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x579d43` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x579d45` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 530 | `0x579d47` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000101a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x579d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100011ab, 4), (unique, 0x17...` | Store value to memory address |
| 532 | `0x579d47` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x579d47` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x579d47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x579d47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x579d47` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x579d47` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x579d47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x579d47` | **PTRSUB** | `(unique, 0x1000101a, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x579d47` | **CAST** | `(unique, 0x100011ab, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x579d4e` | **BRANCH** | `` | `(ram, 0x579d7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 542 | `0x579d73` | **CALL** | `(unique, 0x1000119b, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 543 | `0x579d73` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x579d73` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x579d73` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x579d73` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x579d73` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x579d73` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x579d73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x579d73` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x579d73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000119b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x579d7e` | **INT_ADD** | `(unique, 0x100011d3, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 553 | `0x579d7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 554 | `0x579d7e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 555 | `0x579d7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x579d7e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1), (stack, 0xfc, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x579d7e` | **MULTIEQUAL** | `(stack, 0x2c, 2)` | `(stack, 0x2c, 2), (register, 0x0, 2), (register, 0x0, 2),...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x579d7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x579d89` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 568 | `0x579d8f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fc6, 4), (unique, 0x10001062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 569 | `0x579d8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 570 | `0x579d8f` | **PTRSUB** | `(unique, 0x10000fc6, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x579d8f` | **INT_ADD** | `(unique, 0x10001062, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 572 | `0x579daa` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 573 | `0x579db4` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 574 | `0x579dbc` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x579dcc` | **CALL** | `(unique, 0x1000120f, 4)` | `(ram, 0x507000, 8)` | Direct function call |
| 576 | `0x579dcc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x579dcc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x579dcc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x579dcc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x579dcc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x579dcc` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x579dcc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x579dcc` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x10d2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x579dcc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000120f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x579dd1` | **BRANCH** | `` | `(ram, 0x57a166, 1)` | Unconditional jump to target address |
| | | | | | |
| 586 | `0x579dd9` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 587 | `0x579de1` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 588 | `0x579de9` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 589 | `0x579dee` | **INT_ADD** | `(unique, 0x10001203, 4)` | `(register, 0x14, 4), (const, 0x84, 4)` | Integer addition |
| 590 | `0x579dee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 591 | `0x579dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x579dfe` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 593 | `0x579e0a` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 594 | `0x579e14` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 595 | `0x579e1e` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 596 | `0x579e28` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 597 | `0x579e32` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x579e37` | **INT_ADD** | `(unique, 0x10001207, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 599 | `0x579e37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x579e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x579e3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x579e3d` | **CBRANCH** | `` | `(ram, 0x579e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x579e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 604 | `0x579e40` | **CBRANCH** | `` | `(ram, 0x579e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x579e42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x579e43` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x579e6a` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 608 | `0x579e75` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 609 | `0x579e7a` | **INT_ADD** | `(unique, 0x100011d7, 4)` | `(register, 0x14, 4), (const, 0xb0, 4)` | Integer addition |
| 610 | `0x579e7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 611 | `0x579e7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x579e81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 613 | `0x579e84` | **CBRANCH** | `` | `(ram, 0x579ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x579e86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 615 | `0x579e87` | **CBRANCH** | `` | `(ram, 0x579e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x579e89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 617 | `0x579e8a` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x579eb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 619 | `0x579eb3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x579eb3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x579eb3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x579eb3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x579eb3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x579eb3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x579eb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x579eb3` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x579ec1` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 628 | `0x579ecd` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x579ed7` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 630 | `0x579ee1` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 631 | `0x579eeb` | **BRANCH** | `` | `(ram, 0x57a15c, 1)` | Unconditional jump to target address |
| | | | | | |
| 632 | `0x579ef3` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 633 | `0x579f13` | **CALL** | `(unique, 0x100011fb, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 634 | `0x579f13` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x579f13` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x579f13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x579f13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x579f13` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x579f13` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x579f13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x579f13` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x579f13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x579f1a` | **INT_ADD** | `(unique, 0x100011ff, 4)` | `(register, 0x14, 4), (const, 0xe9, 4)` | Integer addition |
| 644 | `0x579f1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 645 | `0x579f1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x579f20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 647 | `0x579f22` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x579f3a` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xe, 4)` | Direct function call |
| 649 | `0x579f3a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x579f3a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x579f3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x579f3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x579f3a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x579f3a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x579f3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x579f3a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x579f42` | **CALL** | `` | `(ram, 0x719430, 8)` | Direct function call |
| 658 | `0x579f42` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x579f42` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x579f42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x579f42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x579f42` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x579f42` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x579f42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x579f42` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x579f4a` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 667 | `0x579f55` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 668 | `0x579f75` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 669 | `0x579f7d` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x579f85` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 671 | `0x579f8d` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0x579f95` | **BRANCH** | `` | `(ram, 0x579f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 673 | `0x579f9f` | **CALL** | `` | `(ram, 0x403a5c, 8)` | Direct function call |
| 674 | `0x579f9f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 675 | `0x579f9f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x579f9f` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 677 | `0x579f9f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x579f9f` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 679 | `0x579f9f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x579f9f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 681 | `0x579f9f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x579f9f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 683 | `0x579f9f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x579f9f` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 685 | `0x579f9f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x579f9f` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 687 | `0x579f9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x579f9f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 689 | `0x579f9f` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x579fca` | **CALL** | `(unique, 0x100011e3, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 691 | `0x579fca` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x579fca` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x579fca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x579fca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x579fca` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x579fca` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x579fca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x579fca` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xe8e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x579fca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x579fd1` | **INT_ADD** | `(unique, 0x100011e7, 4)` | `(register, 0x14, 4), (const, 0xd0, 4)` | Integer addition |
| 701 | `0x579fd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 702 | `0x579fd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 703 | `0x579fd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x579fd8` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x579ff0` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xe, 4)` | Direct function call |
| 706 | `0x579ff0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x579ff0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x579ff0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x579ff0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x579ff0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x579ff0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x579ff0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x579ff0` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xeae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x579ff8` | **CALL** | `` | `(ram, 0x719430, 8)` | Direct function call |
| 715 | `0x579ff8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x579ff8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x579ff8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x579ff8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x579ff8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x579ff8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x579ff8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x579ff8` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x57a000` | **BRANCH** | `` | `(ram, 0x57a168, 1)` | Unconditional jump to target address |
| | | | | | |
| 724 | `0x57a01f` | **CALL** | `(unique, 0x100011db, 4)` | `(ram, 0x6a0050, 8)` | Direct function call |
| 725 | `0x57a01f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x57a01f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x57a01f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x57a01f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x57a01f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x57a01f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x57a01f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x57a01f` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x57a01f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x57a026` | **INT_ADD** | `(unique, 0x100011df, 4)` | `(register, 0x14, 4), (const, 0xd0, 4)` | Integer addition |
| 735 | `0x57a026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 736 | `0x57a026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 737 | `0x57a026` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x57a02d` | **CBRANCH** | `` | `(ram, 0x57a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)