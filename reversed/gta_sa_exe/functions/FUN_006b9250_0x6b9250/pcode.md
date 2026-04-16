_Part 1 of 24_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006b9250`

> **Function:** `FUN_006b9250` | **Entry:** `0x6b9250` | **Total ops:** 21078

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00502280` | `0x502280` | — | [method.md](../FUN_00502280_0x502280/method.md) | No |
| `FUN_006d21f0` | `0x6d21f0` | — | [method.md](../FUN_006d21f0_0x6d21f0/method.md) | No |
| `FUN_006d2570` | `0x6d2570` | — | [method.md](../FUN_006d2570_0x6d2570/method.md) | No |
| `FUN_006d2980` | `0x6d2980` | — | [method.md](../FUN_006d2980_0x6d2980/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_00424100` | `0x424100` | — | [method.md](../FUN_00424100_0x424100/method.md) | No |
| `FUN_005433b0` | `0x5433b0` | — | [method.md](../FUN_005433b0_0x5433b0/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_0072ddd0` | `0x72ddd0` | — | [method.md](../FUN_0072ddd0_0x72ddd0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_005485e0` | `0x5485e0` | — | [method.md](../FUN_005485e0_0x5485e0/method.md) | No |
| `FUN_006b5fb0` | `0x6b5fb0` | — | [method.md](../FUN_006b5fb0_0x6b5fb0/method.md) | No |
| `FUN_0060a8a0` | `0x60a8a0` | — | [method.md](../FUN_0060a8a0_0x60a8a0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00543d60` | `0x543d60` | — | [method.md](../FUN_00543d60_0x543d60/method.md) | No |
| `FUN_00543c90` | `0x543c90` | — | [method.md](../FUN_00543c90_0x543c90/method.md) | No |
| `FUN_0055e630` | `0x55e630` | — | [method.md](../FUN_0055e630_0x55e630/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00543e90` | `0x543e90` | — | [method.md](../FUN_00543e90_0x543e90/method.md) | No |
| `FUN_006d05e0` | `0x6d05e0` | — | [method.md](../FUN_006d05e0_0x6d05e0/method.md) | No |
| `FUN_0055eb50` | `0x55eb50` | — | [method.md](../FUN_0055eb50_0x55eb50/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0055e600` | `0x55e600` | — | [method.md](../FUN_0055e600_0x55e600/method.md) | No |
| `FUN_006d73b0` | `0x6d73b0` | — | [method.md](../FUN_006d73b0_0x6d73b0/method.md) | No |
| `FUN_006e0950` | `0x6e0950` | — | [method.md](../FUN_006e0950_0x6e0950/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004b10c0` | `0x4b10c0` | — | [method.md](../FUN_004b10c0_0x4b10c0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1170` | `0x4b1170` | — | [method.md](../FUN_004b1170_0x4b1170/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_006d1340` | `0x6d1340` | — | [method.md](../FUN_006d1340_0x6d1340/method.md) | No |
| `FUN_0055e810` | `0x55e810` | — | [method.md](../FUN_0055e810_0x55e810/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_0042ce40` | `0x42ce40` | — | [method.md](../FUN_0042ce40_0x42ce40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int * | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float[6] | float[6 | — |
| uint | uint | — |
| byte | byte | — |
| ushort | ushort | — |
| float10 | float10 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9250` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6b9252` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8482eb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b925d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6b925d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6b9271` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 5 | `0x6b9271` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6b9271` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6b9271` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6b9271` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6b9271` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6b9271` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6b9271` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6b9271` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b9271` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6b9271` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6b9271` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6b9271` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6b9271` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6b9271` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6b9271` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6b9271` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6b9271` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10003768, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b9271` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6b9271` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6b9271` | **COPY** | `(unique, 0x10003768, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6b9276` | **INT_ADD** | `(unique, 0x100037cc, 4)` | `(unique, 0x100037c8, 4), (const, 0x22, 4)` | Integer addition |
| 79 | `0x6b9276` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6b9276` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6b9276` | **CAST** | `(unique, 0x100037c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 82 | `0x6b9276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100037cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6b927a` | **INT_ADD** | `(unique, 0x100037d0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 84 | `0x6b927a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6b927a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100037d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6b927d` | **LOAD** | `(unique, 0x100037d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 87 | `0x6b927d` | **PTRSUB** | `(unique, 0x1000279c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b927d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000279c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6b927d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100037d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6b9294` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6b9298` | **CALL** | `` | `(ram, 0x502280, 8)` | Direct function call |
| 92 | `0x6b9298` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b9298` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b9298` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b9298` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b9298` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6b9298` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6b9298` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b9298` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b9298` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b9298` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b9298` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b9298` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b9298` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b9298` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6b9298` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6b9298` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6b9298` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b9298` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6b9298` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6b929d` | **INT_ADD** | `(unique, 0x100037dc, 4)` | `(unique, 0x100037d8, 4), (const, 0x429, 4)` | Integer addition |
| 168 | `0x6b929d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x6b929d` | **CAST** | `(unique, 0x100037d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 170 | `0x6b929d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100037dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6b92a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100037e0, 4)` | Load value from memory address |
| 172 | `0x6b92a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x185, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6b92a3` | **CAST** | `(unique, 0x100037e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6b92a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100037e4, 4)` | Load value from memory address |
| 175 | `0x6b92a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6b92a9` | **CAST** | `(unique, 0x100037e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6b92b1` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 178 | `0x6b92b3` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 179 | `0x6b92b5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 180 | `0x6b92b8` | **INT_ADD** | `(unique, 0x100037ec, 4)` | `(unique, 0x100037e8, 4), (const, 0x429, 4)` | Integer addition |
| 181 | `0x6b92b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 182 | `0x6b92b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6b92b8` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6b92b8` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6b92b8` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6b92b8` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6b92b8` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6b92b8` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6b92b8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6b92b8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6b92b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6b92b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6b92b8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6b92b8` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6b92b8` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6b92b8` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6b92b8` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6b92b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6b92b8` | **CAST** | `(unique, 0x100037e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 200 | `0x6b92b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100037ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6b92be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100037f0, 4), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x6b92be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b92be` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b92be` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6b92be` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6b92be` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6b92be` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6b92be` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6b92be` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6b92be` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6b92be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6b92be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6b92be` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6b92be` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6b92be` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6b92be` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6b92be` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6b92be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6b92be` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x172, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6b92be` | **CAST** | `(unique, 0x100037f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6b92c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100037f4, 4), (const, 0x0, 2)` | Store value to memory address |
| 222 | `0x6b92c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6b92c5` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6b92c5` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6b92c5` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6b92c5` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6b92c5` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6b92c5` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6b92c5` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6b92c5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6b92c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6b92c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b92c5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6b92c5` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b92c5` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b92c5` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6b92c5` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6b92c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6b92c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6b92c5` | **CAST** | `(unique, 0x100037f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6b92cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100037f8, 4), (register, 0x...` | Store value to memory address |
| 242 | `0x6b92cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6b92cc` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b92cc` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b92cc` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b92cc` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6b92cc` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6b92cc` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b92cc` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b92cc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b92cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6b92cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6b92cc` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6b92cc` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6b92cc` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6b92cc` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6b92cc` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6b92cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6b92cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x185, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x6b92cc` | **CAST** | `(unique, 0x100037f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6b92d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100037fc, 4), (register, 0x...` | Store value to memory address |
| 262 | `0x6b92d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b92d2` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b92d2` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6b92d2` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b92d2` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b92d2` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b92d2` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6b92d2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6b92d2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6b92d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6b92d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6b92d2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6b92d2` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6b92d2` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6b92d2` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6b92d2` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6b92d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b92d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6b92d2` | **CAST** | `(unique, 0x100037fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6b92d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x6b92df` | **CBRANCH** | `` | `(ram, 0x6bc914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x6b92e7` | **CALL** | `` | `(ram, 0x6d21f0, 8)` | Direct function call |
| 284 | `0x6b92e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6b92e7` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6b92e7` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6b92e7` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6b92e7` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6b92e7` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6b92e7` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6b92e7` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6b92e7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6b92e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6b92e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6b92e7` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6b92e7` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6b92e7` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b92e7` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6b92e7` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6b92e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b92e7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6b92e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x6b92ee` | **CALL** | `` | `(ram, 0x6d2570, 8)` | Direct function call |
| 360 | `0x6b92ee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6b92ee` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6b92ee` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6b92ee` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6b92ee` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b92ee` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b92ee` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b92ee` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b92ee` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6b92ee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b92ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6b92ee` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b92ee` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6b92ee` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b92ee` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b92ee` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6b92ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6b92ee` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6b92ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x6b92f5` | **CALL** | `` | `(ram, 0x6d2980, 8)` | Direct function call |
| 436 | `0x6b92f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6b92f5` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b92f5` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b92f5` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b92f5` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6b92f5` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6b92f5` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6b92f5` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6b92f5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6b92f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b92f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b92f5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b92f5` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b92f5` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6b92f5` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6b92f5` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b92f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6b92f5` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6b92f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x6b92fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 512 | `0x6b92fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x6b9300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 514 | `0x6b9302` | **CBRANCH** | `` | `(ram, 0x6b933e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x6b9304` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 516 | `0x6b9304` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6b9304` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6b9304` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6b9304` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6b9304` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6b9304` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6b9304` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6b9304` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6b9304` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6b9304` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6b9304` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6b9304` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6b9304` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6b9304` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6b9304` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6b9304` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6b9304` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6b9304` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6b9304` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x6b9309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 592 | `0x6b930b` | **CBRANCH** | `` | `(ram, 0x6b9320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x6b930d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x6b930d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x6b9313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 596 | `0x6b9315` | **CBRANCH** | `` | `(ram, 0x6b933e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x6b9317` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 598 | `0x6b9317` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6b9317` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6b9317` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6b9317` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6b9317` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6b9317` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6b9317` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6b9317` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6b9317` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6b9317` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6b9317` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6b9317` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6b9317` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6b9317` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6b9317` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6b9317` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6b9317` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6b9317` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6b9317` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x6b931c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 674 | `0x6b931e` | **CBRANCH** | `` | `(ram, 0x6b933e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x6b9320` | **INT_ADD** | `(unique, 0x1000380c, 4)` | `(unique, 0x10003808, 4), (const, 0x7b6, 4)` | Integer addition |
| 676 | `0x6b9320` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 677 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6b9320` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6b9320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6b9320` | **CAST** | `(unique, 0x10003808, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 753 | `0x6b9320` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000380c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x6b9326` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 755 | `0x6b9326` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 756 | `0x6b9328` | **CBRANCH** | `` | `(ram, 0x6b9333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0x6b932a` | **INT_ADD** | `(unique, 0x1000381c, 4)` | `(unique, 0x10003818, 4), (const, 0x7b6, 4)` | Integer addition |
| 758 | `0x6b932a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 759 | `0x6b932a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6b932a` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6b932a` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6b932a` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6b932a` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6b932a` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6b932a` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6b932a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6b932a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6b932a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6b932a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6b932a` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6b932a` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6b932a` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6b932a` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6b932a` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6b932a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6b932a` | **CAST** | `(unique, 0x10003818, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 777 | `0x6b932a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000381c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x6b9331` | **BRANCH** | `` | `(ram, 0x6b9345, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x6b9333` | **CBRANCH** | `` | `(ram, 0x6b9345, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x6b9335` | **INT_ADD** | `(unique, 0x10003814, 4)` | `(unique, 0x10003810, 4), (const, 0x7b6, 4)` | Integer addition |
| 781 | `0x6b9335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 782 | `0x6b9335` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6b9335` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6b9335` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6b9335` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6b9335` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6b9335` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6b9335` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6b9335` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6b9335` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6b9335` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6b9335` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6b9335` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6b9335` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6b9335` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6b9335` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6b9335` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6b9335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58e3, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6b9335` | **CAST** | `(unique, 0x10003810, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 800 | `0x6b9335` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10003814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x6b933c` | **BRANCH** | `` | `(ram, 0x6b9345, 1)` | Unconditional jump to target address |
| | | | | | |
| 802 | `0x6b933e` | **INT_ADD** | `(unique, 0x10003804, 4)` | `(unique, 0x10003800, 4), (const, 0x7b6, 4)` | Integer addition |
| 803 | `0x6b933e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 804 | `0x6b933e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6b933e` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6b933e` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6b933e` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6b933e` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6b933e` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6b933e` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6b933e` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x6b933e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x6b933e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x6b933e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x6b933e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x6b933e` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x6b933e` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x6b933e` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x6b933e` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x6b933e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58e7, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6b933e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x6b933e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)