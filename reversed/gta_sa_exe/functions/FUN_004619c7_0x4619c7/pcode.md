_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004619c7`

> **Function:** `FUN_004619c7` | **Entry:** `0x4619c7` | **Total ops:** 4959

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_006144b0` | `0x6144b0` | — | [method.md](../FUN_006144b0_0x6144b0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00561f80` | `0x561f80` | — | [method.md](../FUN_00561f80_0x561f80/method.md) | No |
| `FUN_00561f60` | `0x561f60` | — | [method.md](../FUN_00561f60_0x561f60/method.md) | No |
| `FUN_00561f40` | `0x561f40` | — | [method.md](../FUN_00561f40_0x561f40/method.md) | No |
| `FUN_00407c50` | `0x407c50` | — | [method.md](../FUN_00407c50_0x407c50/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_00461020` | `0x461020` | — | [method.md](../FUN_00461020_0x461020/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0053a050` | `0x53a050` | — | [method.md](../FUN_0053a050_0x53a050/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006a27f0` | `0x6a27f0` | — | [method.md](../FUN_006a27f0_0x6a27f0/method.md) | No |
| `FUN_006d8470` | `0x6d8470` | — | [method.md](../FUN_006d8470_0x6d8470/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_006c26f0` | `0x6c26f0` | — | [method.md](../FUN_006c26f0_0x6c26f0/method.md) | No |
| `FUN_005a1980` | `0x5a1980` | — | [method.md](../FUN_005a1980_0x5a1980/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| bool | bool | — |
| char | char | — |
| uint | uint | — |
| float10 | float10 | — |
| float[3] | float[3 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4619cd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4619cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4619e1` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4619e8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4619f6` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(stack, 0x20, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x4619fd` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x461a0b` | **FLOAT_SUB** | `(unique, 0x10000211, 4)` | `(stack, 0x1c, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x461a19` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x461a46` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x461a4c` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000211, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x461a4e` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001e5, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x461a52` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x461a54` | **FLOAT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001dd, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x461a5a` | **FLOAT_SQRT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001bd, 4)` | Floating-point square root |
| | | | | | |
| 14 | `0x461a6a` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(stack, 0x14, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x461a78` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0x10, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x461a86` | **FLOAT_ADD** | `(unique, 0x10000291, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x461a96` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x1000023d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x461aa4` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000261, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x461ac4` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000291, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x461ad8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 21 | `0x461ad8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x461ad8` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x461ad8` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x461ad8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x461ad8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x461ad8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000d23, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x461ad8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000d33, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000d37, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000d3b, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100001d1, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000029d, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000d67, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000d6b, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x461ad8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x461ad8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x461ad8` | **COPY** | `(unique, 0x10000d23, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 60 | `0x461ad8` | **COPY** | `(unique, 0x10000d33, 4)` | `(unique, 0x10000231, 4)` | Direct copy/assignment of a value |
| 61 | `0x461ad8` | **COPY** | `(unique, 0x10000d37, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| 62 | `0x461ad8` | **COPY** | `(unique, 0x10000d3b, 4)` | `(unique, 0x10000189, 4)` | Direct copy/assignment of a value |
| 63 | `0x461ad8` | **COPY** | `(unique, 0x10000d67, 4)` | `(unique, 0x10000279, 4)` | Direct copy/assignment of a value |
| 64 | `0x461ad8` | **COPY** | `(unique, 0x10000d6b, 4)` | `(unique, 0x10000251, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x461ae9` | **FLOAT_NEG** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000231, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 66 | `0x461af3` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x461af7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 68 | `0x461af7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x461af7` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x461af7` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x461af7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x461af7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x461af7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x461af7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000d2f, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100002ad, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x461af7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x461af7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x461af7` | **COPY** | `(unique, 0x10000d2f, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x461aff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x461b08` | **CALL** | `(unique, 0x10000d77, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 112 | `0x461b08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x461b08` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x461b08` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x461b08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x461b08` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x461b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x461b08` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x461b08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x461b08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x461b08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x461b0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x461b0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x461b10` | **FLOAT_SUB** | `(unique, 0x100002c5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000251, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x461b17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x461b17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x461b1a` | **FLOAT_SUB** | `(unique, 0x10000305, 4)` | `(unique, 0xa900, 4), (unique, 0x10000279, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x461b1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x461b20` | **FLOAT_SUB** | `(unique, 0x10000325, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x461b29` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002c5, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x461b2f` | **FLOAT_MULT** | `(unique, 0x10000311, 4)` | `(unique, 0x10000325, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x461b33` | **FLOAT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000311, 4), (unique, 0x100002d5, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x461b35` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000305, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x461b39` | **FLOAT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002e1, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x461b3b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002e9, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 168 | `0x461b46` | **CBRANCH** | `` | `(ram, 0x461b72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x461b4c` | **FLOAT_MULT** | `(unique, 0x1000033d, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x461b5a` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x461b68` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x461b72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x1000033d, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x461b72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000349, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x461b72` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000355, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x461b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x461b7b` | **CBRANCH** | `` | `(ram, 0x461b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x461b7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6144b0, 8)` | Direct function call |
| 178 | `0x461b7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x461b7d` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x461b7d` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x461b7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x461b7d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x461b7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x461b7d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x461b7d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x461b7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x461b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x461b8a` | **CBRANCH** | `` | `(ram, 0x461c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x461b9d` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 222 | `0x461b9d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x461b9d` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x461b9d` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x461b9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x461b9d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x461b9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x461b9d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x461b9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x461b9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x461ba7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f80, 8)` | Direct function call |
| 264 | `0x461ba7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x461ba7` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x461ba7` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x461ba7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x461ba7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x461ba7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x461ba7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x461ba7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x461ba7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x461bac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x461bae` | **CBRANCH** | `` | `(ram, 0x461bb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x461bb0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x461bb5` | **BRANCH** | `` | `(ram, 0x461bf8, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x461bb8` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 310 | `0x461bb8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x461bb8` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x461bb8` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x461bb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x461bb8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x461bb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x461bb8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x461bb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x461bb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x461bc2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f60, 8)` | Direct function call |
| 352 | `0x461bc2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x461bc2` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x461bc2` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x461bc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x461bc2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x461bc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x461bc2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x461bc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x461bc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x461bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x461bc9` | **CBRANCH** | `` | `(ram, 0x461bd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x461bcb` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x461bd0` | **BRANCH** | `` | `(ram, 0x461bf8, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x461bd3` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 398 | `0x461bd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x461bd3` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x461bd3` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x461bd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x461bd3` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x461bd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x461bd3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x461bd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x461bd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x461bdd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f40, 8)` | Direct function call |
| 440 | `0x461bdd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x461bdd` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x461bdd` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x461bdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x461bdd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x461bdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x461bdd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x461bdd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x461bdd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x461be2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x461be4` | **CBRANCH** | `` | `(ram, 0x461bed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x461be6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x461beb` | **BRANCH** | `` | `(ram, 0x461bf8, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x461bee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c50, 8), (const, 0x0, 4)` | Direct function call |
| 486 | `0x461bee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x461bee` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x461bee` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x461bee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x461bee` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x461bee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x461bee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x461bee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x461bee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x461bf8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x461bf8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x461bf8` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x461bf8` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2), (ram, 0x8cd580, 2...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x461bf8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x461bf8` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x461bf8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x461bf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x461bfc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer multiplication |
| 570 | `0x461bfc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b8d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 571 | `0x461bfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 572 | `0x461bfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 573 | `0x461bfc` | **PTRSUB** | `(unique, 0x10000b8d, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 574 | `0x461c08` | **CBRANCH** | `` | `(ram, 0x461c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x461c0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c50, 8), (const, 0x0, 4)` | Direct function call |
| 576 | `0x461c0b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x461c0b` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x461c0b` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x461c0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x461c0b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x461c0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x461c0b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x461c0b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x461c0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x461c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x20b, 4)` | Integer equality comparison (==) |
| 618 | `0x461c19` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x461c19` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x461c19` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x461c19` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x461c19` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x461c19` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x461c19` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x461c19` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x461c19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 660 | `0x461c1f` | **CBRANCH** | `` | `(ram, 0x461c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 661 | `0x461c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 662 | `0x461c2d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x461c2d` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x461c2d` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x461c2d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x461c2d` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x461c2d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x461c2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x461c2d` | **PTRSUB** | `(unique, 0x10000b91, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 698 | `0x461c2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b91, 4), (stack, 0xffffffffffffff00, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 699 | `0x461c34` | **INT_ADD** | `(unique, 0x10000d7b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 700 | `0x461c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x461c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x461c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 703 | `0x461c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x461c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x461c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x461c4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x461c54` | **INT_ADD** | `(unique, 0x10000d7f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 708 | `0x461c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x461c54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x461c57` | **INT_ADD** | `(unique, 0x10000d83, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 711 | `0x461c57` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x461c5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 713 | `0x461c5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 714 | `0x461c66` | **FLOAT_SUB** | `(unique, 0x10000b46, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 715 | `0x461c6d` | **INT_ADD** | `(unique, 0x10000d87, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 716 | `0x461c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x461c6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x461c74` | **INT_ADD** | `(unique, 0x10000d8b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 719 | `0x461c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x461c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x461c77` | **FLOAT_ADD** | `(unique, 0x10000b4a, 4)` | `(unique, 0x10000b46, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 722 | `0x461c89` | **FLOAT_SUB** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 723 | `0x461c90` | **FLOAT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x100003ae, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 724 | `0x461c9a` | **CBRANCH** | `` | `(ram, 0x461caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x461ca0` | **FLOAT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003b2, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 726 | `0x461caa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x461cb1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x461cb3` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x461cb7` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x461cbb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 731 | `0x461cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)` | Integer equality comparison (==) |
| 732 | `0x461cc0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x461cc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x461cc0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x461cc0` | **MULTIEQUAL** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (ram, 0x8cd57c, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x461cc0` | **MULTIEQUAL** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (ram, 0x8cd580, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x461cc0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x461cc0` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x461cc0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x100003f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x461cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 776 | `0x461cc6` | **CBRANCH** | `` | `(ram, 0x461ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x461cc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 778 | `0x461ccf` | **CBRANCH** | `` | `(ram, 0x461ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x461cd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 780 | `0x461cd1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x461cd1` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x461cd1` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x461cd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x461cd1` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x461cd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x461cd1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x461cd1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x461cd1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x461cd6` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 822 | `0x461cd6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 823 | `0x461cd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 824 | `0x461cd8` | **PTRSUB** | `(unique, 0x10000bbd, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 825 | `0x461cd8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bbd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x461cdf` | **BRANCH** | `` | `(ram, 0x461ce9, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_2.md)