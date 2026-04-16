_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00579fa4`

> **Function:** `FUN_00579fa4` | **Entry:** `0x579fa4` | **Total ops:** 4106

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
| `FUN_0057e240` | `0x57e240` | — | [method.md](../FUN_0057e240_0x57e240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |
| ushort | ushort | — |
| float10 | float10 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5798f7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x5798f9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001026, 4), (unique, 0x10001086, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2 | `0x5798f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3 | `0x5798f9` | **PTRSUB** | `(unique, 0x10001026, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5798f9` | **INT_ADD** | `(unique, 0x10001086, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 5 | `0x579902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x579907` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x57990d` | **INT_SUB** | `(unique, 0x10000faa, 2)` | `(unique, 0x10000fae, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 8 | `0x57990e` | **INT_AND** | `(unique, 0x10000fa6, 2)` | `(unique, 0x10000faa, 2), (const, 0xa, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x579911` | **INT_ADD** | `(stack, 0x14, 2)` | `(unique, 0x10000fa6, 2), (const, 0x14, 2)` | Integer addition |
| | | | | | |
| 10 | `0x57991a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 11 | `0x57991a` | **CBRANCH** | `` | `(ram, 0x5799ac, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x579922` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 13 | `0x579922` | **CBRANCH** | `` | `(ram, 0x5799ac, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x57992a` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 15 | `0x57992a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57992a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57992a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57992a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57992a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57992a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57992a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57992a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57992a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57992a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57992a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57992a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x579931` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 28 | `0x579931` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x579931` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x579931` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x579931` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x579931` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x579931` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x579931` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x579931` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x579931` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x579931` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x579931` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x579931` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x57993e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x579943` | **CBRANCH** | `` | `(ram, 0x579952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x579945` | **COPY** | `(stack, 0x94, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x579950` | **BRANCH** | `` | `(ram, 0x579965, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x579952` | **INT2FLOAT** | `(unique, 0x10000d62, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 45 | `0x579958` | **FLOAT_MULT** | `(unique, 0x10000d5e, 4)` | `(unique, 0x10000d62, 4), (const, 0x3b0af8af, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x579965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 47 | `0x579965` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (unique, 0x10000d5e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x57996f` | **CBRANCH** | `` | `(ram, 0x57997b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x579971` | **COPY** | `(stack, 0x40, 4)` | `(const, 0x3ed70a3e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x579979` | **BRANCH** | `` | `(ram, 0x57998b, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x57997b` | **INT2FLOAT** | `(unique, 0x10000d6e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 52 | `0x579981` | **FLOAT_MULT** | `(unique, 0x10000d6a, 4)` | `(unique, 0x10000d6e, 4), (const, 0x3a2c0832, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x57998b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (unique, 0x10000d6a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x579998` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0x40, 4), (stack, 0x94, 4)` | Direct function call |
| 55 | `0x579998` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x579998` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x579998` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x579998` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x579998` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x579998` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x579998` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x579998` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x579998` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x579998` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x579998` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x579998` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x5799a7` | **BRANCH** | `` | `(ram, 0x579a34, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x5799ae` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 69 | `0x5799ae` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5799ae` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5799ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5799ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5799ae` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5799ae` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5799ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5799ae` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5799ae` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5799ae` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5799ae` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5799ae` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5799bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5799c0` | **CBRANCH** | `` | `(ram, 0x5799cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5799c2` | **COPY** | `(stack, 0x9c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5799cd` | **BRANCH** | `` | `(ram, 0x5799e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5799cf` | **INT2FLOAT** | `(unique, 0x10000d7a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 86 | `0x5799d5` | **FLOAT_MULT** | `(unique, 0x10000d76, 4)` | `(unique, 0x10000d7a, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x5799e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 88 | `0x5799e2` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (unique, 0x10000d76, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5799ec` | **CBRANCH** | `` | `(ram, 0x5799fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5799ee` | **COPY** | `(stack, 0x8c, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5799f9` | **BRANCH** | `` | `(ram, 0x579a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x5799fb` | **INT2FLOAT** | `(unique, 0x10000d86, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 93 | `0x579a01` | **FLOAT_MULT** | `(unique, 0x10000d82, 4)` | `(unique, 0x10000d86, 4), (const, 0x3a8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x579a0e` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (unique, 0x10000d82, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x579a1e` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0x8c, 4), (stack, 0x9c, 4)` | Direct function call |
| 96 | `0x579a1e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x579a1e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x579a1e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x579a1e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x579a1e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x579a1e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x579a1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x579a1e` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x579a1e` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x579a1e` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x579a1e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x579a1e` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x579a25` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 109 | `0x579a25` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x579a25` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x579a25` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x579a25` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x579a25` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x579a25` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x579a25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x579a25` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x579a25` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x579a25` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x579a25` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x579a25` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x579a34` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x579a34` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x579a34` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x579a34` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x579a34` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x579a34` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x579a3f` | **CALL** | `(unique, 0x10001492, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 134 | `0x579a3f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x579a3f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x579a3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x579a3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x579a3f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x579a3f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x579a3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x579a3f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x579a3f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x579a3f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x579a3f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x579a3f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x579a3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x579a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x579a47` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 149 | `0x579a47` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x579a47` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x579a47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x579a47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x579a47` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x579a47` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x579a47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x579a47` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x579a47` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x579a47` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x579a47` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x579a47` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x579a4c` | **INT_ADD** | `(unique, 0x10001496, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 162 | `0x579a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x579a4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x579a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x579a54` | **CBRANCH** | `` | `(ram, 0x579a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x579a56` | **INT_ADD** | `(unique, 0x1000149a, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer addition |
| 167 | `0x579a56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x579a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000149a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x579a59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x579a5b` | **CBRANCH** | `` | `(ram, 0x579a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x579a78` | **CALL** | `(unique, 0x100014a2, 4)` | `(ram, 0x7170c0, 8), (const, 0xac, 4), (const, 0xcb, 4), (...` | Direct function call |
| 172 | `0x579a78` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x579a78` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x579a78` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x579a78` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x579a78` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x579a78` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x579a78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x579a78` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x579a78` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x579a78` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x579a78` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x579a78` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x579a78` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x579a7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x579a80` | **BRANCH** | `` | `(ram, 0x579a9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x579a94` | **CALL** | `(unique, 0x1000149e, 4)` | `(ram, 0x7170c0, 8), (const, 0x4a, 4), (const, 0x5a, 4), (...` | Direct function call |
| 188 | `0x579a94` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x579a94` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x579a94` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x579a94` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x579a94` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x579a94` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x579a94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x579a94` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x579a94` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x579a94` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x579a94` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x579a94` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x579a94` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000149e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x579a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x579a9c` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 203 | `0x579a9c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x579a9c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x579a9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x579a9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x579a9c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x579a9c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x579a9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x579a9c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x579a9c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x579a9c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x579a9c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x579a9c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x579a9c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x579a9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x579aa1` | **INT_ADD** | `(unique, 0x100014a6, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 229 | `0x579aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x579aa1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 231 | `0x579aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x579aa8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 233 | `0x579aae` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000106a, 4), (unique, 0x1000108a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 234 | `0x579aae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 235 | `0x579aae` | **PTRSUB** | `(unique, 0x1000106a, 4)` | `(const, 0x0, 4), (const, 0x8ce022, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x579aae` | **INT_ADD** | `(unique, 0x1000108a, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 237 | `0x579ab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x579aba` | **CBRANCH** | `` | `(ram, 0x579ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x579abc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x579abd` | **CBRANCH** | `` | `(ram, 0x579ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x579abf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x579ac1` | **BRANCH** | `` | `(ram, 0x579ac9, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x579ac3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x579ac5` | **BRANCH** | `` | `(ram, 0x579ac9, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x579ac7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x579ac9` | **CALL** | `` | `(ram, 0x719610, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 247 | `0x579ac9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x579ac9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x579ac9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x579ac9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x579ac9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x579ac9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x579ac9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x579ac9` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x579ac9` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x579ac9` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x579ac9` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x579ac9` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x579ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x579ace` | **INT_ADD** | `(unique, 0x100014aa, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 261 | `0x579ace` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x579ace` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 263 | `0x579ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x579ad5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 265 | `0x579adb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 266 | `0x579ae1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001036, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 267 | `0x579ae1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100014ae, 4)` | Load value from memory address |
| 268 | `0x579ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 269 | `0x579ae1` | **PTRSUB** | `(unique, 0x10001036, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 270 | `0x579ae1` | **CAST** | `(unique, 0x100014ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x579ae9` | **CBRANCH** | `` | `(ram, 0x579af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x579aeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001056, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 273 | `0x579aeb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100014b2, 4)` | Load value from memory address |
| 274 | `0x579aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 275 | `0x579aeb` | **PTRSUB** | `(unique, 0x10001056, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x579aeb` | **CAST** | `(unique, 0x100014b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x579af3` | **CBRANCH** | `` | `(ram, 0x579afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x579af5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000102a, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 279 | `0x579af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x579af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| 281 | `0x579af5` | **PTRSUB** | `(unique, 0x1000102a, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x579afc` | **CBRANCH** | `` | `(ram, 0x579b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x579afe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x579b00` | **CBRANCH** | `` | `(ram, 0x579b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x579b02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x579b05` | **CBRANCH** | `` | `(ram, 0x579b0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x579b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x579b0b` | **CBRANCH** | `` | `(ram, 0x579b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x579b0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000fd6, 4), (unique, 0x1000108e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 290 | `0x579b0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100014c2, 4)` | Load value from memory address |
| 291 | `0x579b0d` | **PTRSUB** | `(unique, 0x10000fd6, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x579b0d` | **INT_ADD** | `(unique, 0x1000108e, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 293 | `0x579b0d` | **CAST** | `(unique, 0x100014c2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x579b14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000103a, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 295 | `0x579b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014c6, 4), (unique, 0x17...` | Store value to memory address |
| 296 | `0x579b14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x579b14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x579b14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x579b14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x579b14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x579b14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x579b14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x579b14` | **PTRSUB** | `(unique, 0x1000103a, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x579b14` | **CAST** | `(unique, 0x100014c6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x579b1b` | **INT_ADD** | `(unique, 0x100014ca, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 306 | `0x579b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x579b1b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 308 | `0x579b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x579b22` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x579b28` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 311 | `0x579b2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000fde, 4), (unique, 0x10001092, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 312 | `0x579b2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100014ce, 4)` | Load value from memory address |
| 313 | `0x579b2b` | **PTRSUB** | `(unique, 0x10000fde, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x579b2b` | **INT_ADD** | `(unique, 0x10001092, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 315 | `0x579b2b` | **CAST** | `(unique, 0x100014ce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x579b32` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (stack, 0x14, 2)` | Integer addition |
| 317 | `0x579b32` | **INT_ZEXT** | `(unique, 0x10000fae, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 318 | `0x579b37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000105a, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 319 | `0x579b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014d2, 4), (register, 0x...` | Store value to memory address |
| 320 | `0x579b37` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x579b37` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x579b37` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x579b37` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x579b37` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x579b37` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x579b37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x579b37` | **PTRSUB** | `(unique, 0x1000105a, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x579b37` | **CAST** | `(unique, 0x100014d2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x579b3e` | **BRANCH** | `` | `(ram, 0x579b60, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x579b40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001046, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 331 | `0x579b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014b6, 4), (const, 0x140...` | Store value to memory address |
| 332 | `0x579b40` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x579b40` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x579b40` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x579b40` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x579b40` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x579b40` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x579b40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x579b40` | **PTRSUB** | `(unique, 0x10001046, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x579b40` | **CAST** | `(unique, 0x100014b6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x579b49` | **INT_ADD** | `(unique, 0x100014ba, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 342 | `0x579b49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x579b49` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 344 | `0x579b49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x579b50` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 346 | `0x579b56` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001062, 4), (unique, 0x10001096, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 347 | `0x579b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014be, 4), (const, 0x82, 2)` | Store value to memory address |
| 348 | `0x579b56` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x579b56` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x579b56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x579b56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x579b56` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x579b56` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x579b56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x579b56` | **PTRSUB** | `(unique, 0x10001062, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x579b56` | **INT_ADD** | `(unique, 0x10001096, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| 357 | `0x579b56` | **CAST** | `(unique, 0x100014be, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x579b60` | **INT_ADD** | `(unique, 0x100014d6, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 359 | `0x579b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x579b60` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 361 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x579b60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x579b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x579b67` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 370 | `0x579b6d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ff6, 4), (unique, 0x1000109a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 371 | `0x579b6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 372 | `0x579b6d` | **PTRSUB** | `(unique, 0x10000ff6, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x579b6d` | **INT_ADD** | `(unique, 0x1000109a, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 374 | `0x579b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x579b77` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ffa, 4), (unique, 0x1000109e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 376 | `0x579b77` | **PTRSUB** | `(unique, 0x10000ffa, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x579b77` | **INT_ADD** | `(unique, 0x1000109e, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 378 | `0x579b7e` | **CBRANCH** | `` | `(ram, 0x57b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x579b7e` | **COPY** | `(unique, 0x100012e2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x579b88` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000101e, 4), (unique, 0x100010a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 381 | `0x579b88` | **PTRSUB** | `(unique, 0x1000101e, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x579b88` | **INT_ADD** | `(unique, 0x100010a2, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 383 | `0x579b8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 384 | `0x579b8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x579b92` | **CBRANCH** | `` | `(ram, 0x57b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 386 | `0x579b92` | **COPY** | `(unique, 0x100012e6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x579b9c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000102e, 4), (unique, 0x100010a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 388 | `0x579b9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 389 | `0x579b9c` | **PTRSUB** | `(unique, 0x1000102e, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| 390 | `0x579b9c` | **INT_ADD** | `(unique, 0x100010a6, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 391 | `0x579ba6` | **COPY** | `(unique, 0x10000fbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x579bae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 393 | `0x579bae` | **CBRANCH** | `` | `(ram, 0x579cd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x579bb7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 395 | `0x579bb7` | **CBRANCH** | `` | `(ram, 0x579cd8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x579bbf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000103e, 4), (unique, 0x100010aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 397 | `0x579bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014f6, 4), (const, 0x50, 2)` | Store value to memory address |
| 398 | `0x579bbf` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x579bbf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x579bbf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x579bbf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x579bbf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x579bbf` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x579bbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x579bbf` | **PTRSUB** | `(unique, 0x1000103e, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x579bbf` | **INT_ADD** | `(unique, 0x100010aa, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 407 | `0x579bbf` | **CAST** | `(unique, 0x100014f6, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x579bc9` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 409 | `0x579bc9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x579bc9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x579bc9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x579bc9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x579bc9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x579bc9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x579bc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x579bc9` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x579bc9` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x579bc9` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x579bc9` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x579bc9` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x579bd2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 422 | `0x579bd2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001076, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 423 | `0x579bd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100014fa, 4)` | Load value from memory address |
| 424 | `0x579bd2` | **PTRSUB** | `(unique, 0x10001076, 4)` | `(const, 0x0, 4), (const, 0xc16eb8, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x579bd2` | **CAST** | `(unique, 0x100014fa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x579bdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x579bde` | **CBRANCH** | `` | `(ram, 0x579c29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x579be4` | **CALL** | `(unique, 0x10001502, 4)` | `(ram, 0x5d0f40, 8), (stack, 0x24, 4)` | Direct function call |
| 429 | `0x579be4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x579be4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x579be4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x579be4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x579be4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x579be4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x579be4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x579be4` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x579be4` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x579be4` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x579be4` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x579be4` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x579be4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x579bf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x718690, 8), (register, 0x0, 4)` | Direct function call |
| 443 | `0x579bf0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x579bf0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x579bf0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x579bf0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x579bf0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x579bf0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x579bf0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x579bf0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x579bf0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x579bf0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x579bf0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x579bf0` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x579bf8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfd, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 456 | `0x579bfd` | **CBRANCH** | `` | `(ram, 0x579c1c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x579c09` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000fd2, 4), (unique, 0x1...` | Direct function call |
| 458 | `0x579c09` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x579c09` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x579c09` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x579c09` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x579c09` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x579c09` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x579c09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x579c09` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x579c09` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x579c09` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x579c09` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x579c09` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x579c09` | **COPY** | `(unique, 0x10000fd2, 4)` | `(const, 0x86550c, 4)` | Direct copy/assignment of a value |
| 471 | `0x579c09` | **PTRSUB** | `(unique, 0x1000107a, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x579c14` | **CALL** | `` | `(ram, 0x718630, 8), (register, 0x0, 4), (unique, 0x100010...` | Direct function call |
| 473 | `0x579c14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x579c14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x579c14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x579c14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x579c14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x579c14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x579c14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x579c14` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x579c14` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x579c14` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x579c14` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x579c14` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x579c14` | **PTRSUB** | `(unique, 0x1000107e, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x579c1c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x579c1c` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x579c1d` | **CALL** | `(unique, 0x10001506, 4)` | `(ram, 0x618d00, 8), (stack, 0x24, 4)` | Direct function call |
| 499 | `0x579c1d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x579c1d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x579c1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x579c1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x579c1d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x579c1d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x579c1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x579c1d` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x579c1d` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x579c1d` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x579c1d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x579c1d` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x579c1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x579c27` | **BRANCH** | `` | `(ram, 0x579c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x579c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 514 | `0x579c2c` | **CBRANCH** | `` | `(ram, 0x579c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x579c38` | **CALL** | `(unique, 0x100014fe, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000fce, 4)` | Direct function call |
| 516 | `0x579c38` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x579c38` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x579c38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x579c38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x579c38` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x579c38` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x579c38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x579c38` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x579c38` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x579c38` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x579c38` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x579c38` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x579c38` | **COPY** | `(unique, 0x10000fce, 4)` | `(const, 0x865504, 4)` | Direct copy/assignment of a value |
| 529 | `0x579c38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x579c43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 531 | `0x579c43` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x579c43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x579c43` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x579c43` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x579c45` | **CBRANCH** | `` | `(ram, 0x579c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x579c47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 547 | `0x579c47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x579c4a` | **CBRANCH** | `` | `(ram, 0x579d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x579c50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x579c50` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x579c50` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 562 | `0x579c5f` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000106e, 4), (unique, 0x1...` | Direct function call |
| 563 | `0x579c5f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x579c5f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x579c5f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x579c5f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x579c5f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x579c5f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x579c5f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x579c5f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x579c5f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x579c5f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x579c5f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x579c5f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x579c5f` | **COPY** | `(unique, 0x10000fca, 4)` | `(const, 0x8654f8, 4)` | Direct copy/assignment of a value |
| 576 | `0x579c5f` | **PTRSUB** | `(unique, 0x1000106e, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 577 | `0x579c66` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 578 | `0x579c66` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x579c66` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x579c66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x579c66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x579c66` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x579c66` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x579c66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x579c66` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x579c66` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x579c66` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x579c66` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x579c66` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x579c6b` | **INT_ADD** | `(unique, 0x1000150a, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 591 | `0x579c6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 592 | `0x579c6b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 593 | `0x579c6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000150a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x579c76` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 595 | `0x579c7f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001042, 4), (unique, 0x100010ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 596 | `0x579c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000150e, 4), (const, 0x140...` | Store value to memory address |
| 597 | `0x579c7f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x579c7f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x579c7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x579c7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x579c7f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x579c7f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x579c7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x579c7f` | **PTRSUB** | `(unique, 0x10001042, 4)` | `(const, 0x0, 4), (const, 0x8ce01e, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x579c7f` | **INT_ADD** | `(unique, 0x100010ae, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| 606 | `0x579c7f` | **CAST** | `(unique, 0x1000150e, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x579c93` | **CALL** | `(unique, 0x10001512, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10001072, 4)` | Direct function call |
| 608 | `0x579c93` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x579c93` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x579c93` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x579c93` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x579c93` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x579c93` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x579c93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x579c93` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x579c93` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x579c93` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x579c93` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x579c93` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x579c93` | **PTRSUB** | `(unique, 0x10001072, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 621 | `0x579c93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x579c9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x579ca8` | **CBRANCH** | `` | `(ram, 0x579cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x579cb0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 625 | `0x579cb0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x579cb0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x579cb0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x579cb0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x579cb0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x579cb0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x579cb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x579cb0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x579cb0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x579cb0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x579cb0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x579cb0` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x579cb9` | **BRANCH** | `` | `(ram, 0x579d7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 638 | `0x579cca` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 639 | `0x579cca` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x579cca` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x579cca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x579cca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x579cca` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x579cca` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x579cca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x579cca` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x579cca` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x579cca` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x579cca` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x579cca` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x579cd3` | **BRANCH** | `` | `(ram, 0x579d7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x579cd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 653 | `0x579cdb` | **CBRANCH** | `` | `(ram, 0x579d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x579ce1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x105, 4)` | Integer multiplication |
| | | | | | |
| 655 | `0x579ce7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xffffff57, 4)` | Integer addition |
| 656 | `0x579ce7` | **INT_ADD** | `(unique, 0x100014e2, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 657 | `0x579ce7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 658 | `0x579ce7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100014e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x579cee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 660 | `0x579cf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 661 | `0x579cf2` | **CBRANCH** | `` | `(ram, 0x579d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x579cf4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff58, 4)` | Integer addition |
| | | | | | |
| 663 | `0x579cff` | **CALL** | `` | `(ram, 0x718600, 8), (register, 0x0, 4), (unique, 0x100010...` | Direct function call |
| 664 | `0x579cff` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x579cff` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x579cff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x579cff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x579cff` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x579cff` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x579cff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x579cff` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x579cff` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x579cff` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x579cff` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x579cff` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x579cff` | **PTRSUB** | `(unique, 0x10001082, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 677 | `0x579d04` | **INT_ADD** | `(unique, 0x100014f2, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 678 | `0x579d04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 679 | `0x579d04` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 680 | `0x579d04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x579d12` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 682 | `0x579d18` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 683 | `0x579d1d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001002, 4), (unique, 0x100010b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 684 | `0x579d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xb, 1)` | Store value to memory address |
| 685 | `0x579d1d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x579d1d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x579d1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x579d1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x579d1d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x579d1d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x579d1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x579d1d` | **PTRSUB** | `(unique, 0x10001002, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x579d1d` | **INT_ADD** | `(unique, 0x100010b2, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 694 | `0x579d25` | **BRANCH** | `` | `(ram, 0x579d7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 695 | `0x579d2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x14, 1)` | Store value to memory address |
| 696 | `0x579d2b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x579d2b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x579d2b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x579d2b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x579d2b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x579d2b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x579d2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x579d2e` | **INT_ADD** | `(unique, 0x100014e6, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 704 | `0x579d2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x579d2e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 706 | `0x579d2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x579d35` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 708 | `0x579d3b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fe6, 4), (unique, 0x10001146, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 709 | `0x579d3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100014ea, 4)` | Load value from memory address |
| 710 | `0x579d3b` | **PTRSUB** | `(unique, 0x10000fe6, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| 711 | `0x579d3b` | **INT_ADD** | `(unique, 0x100010b6, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 712 | `0x579d3b` | **INT_ADD** | `(unique, 0x10001146, 4)` | `(register, 0x1c, 4), (unique, 0x100010b6, 4)` | Integer addition |
| 713 | `0x579d3b` | **CAST** | `(unique, 0x100014ea, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x579d43` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x579d45` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 716 | `0x579d47` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000105e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x579d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014ee, 4), (unique, 0x17...` | Store value to memory address |
| 718 | `0x579d47` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x579d47` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x579d47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x579d47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x579d47` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x579d47` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x579d47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x579d47` | **PTRSUB** | `(unique, 0x1000105e, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x579d47` | **CAST** | `(unique, 0x100014ee, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x579d4e` | **BRANCH** | `` | `(ram, 0x579d7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 728 | `0x579d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 729 | `0x579d58` | **CBRANCH** | `` | `(ram, 0x579d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x579d5a` | **INT_ADD** | `(unique, 0x100014da, 4)` | `(register, 0x14, 4), (const, 0xd0, 4)` | Integer addition |
| 731 | `0x579d5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 732 | `0x579d5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x579d60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 734 | `0x579d62` | **CBRANCH** | `` | `(ram, 0x579d6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x579d64` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x579d69` | **BRANCH** | `` | `(ram, 0x579d73, 1)` | Unconditional jump to target address |
| | | | | | |
| 737 | `0x579d6b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8654e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x579d70` | **BRANCH** | `` | `(ram, 0x579d73, 1)` | Unconditional jump to target address |
| | | | | | |
| 739 | `0x579d73` | **CALL** | `(unique, 0x100014de, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 740 | `0x579d73` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x579d73` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x579d73` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x579d73` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x579d73` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x579d73` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x579d73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x579d73` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x579d73` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x579d73` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x579d73` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x579d73` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)