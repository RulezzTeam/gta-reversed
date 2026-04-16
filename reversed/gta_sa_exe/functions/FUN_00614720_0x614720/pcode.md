_Part 1 of 13_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00614720`

> **Function:** `FUN_00614720` | **Entry:** `0x614720` | **Total ops:** 11483

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156eff0` | `0x4439c0` | — | [method.md](../thunk_FUN_0156eff0_0x4439c0/method.md) | No |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `thunk_FUN_01563620` | `0x443ac0` | — | [method.md](../thunk_FUN_01563620_0x443ac0/method.md) | No |
| `FUN_006116c0` | `0x6116c0` | — | [method.md](../FUN_006116c0_0x6116c0/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `thunk_FUN_015635c0` | `0x43d1f0` | — | [method.md](../thunk_FUN_015635c0_0x43d1f0/method.md) | No |
| `FUN_0072dd90` | `0x72dd90` | — | [method.md](../FUN_0072dd90_0x72dd90/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0060fbd0` | `0x60fbd0` | — | [method.md](../FUN_0060fbd0_0x60fbd0/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00613180` | `0x613180` | — | [method.md](../FUN_00613180_0x613180/method.md) | No |
| `FUN_00610db0` | `0x610db0` | — | [method.md](../FUN_00610db0_0x610db0/method.md) | No |
| `FUN_0044e790` | `0x44e790` | — | [method.md](../FUN_0044e790_0x44e790/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0044da30` | `0x44da30` | — | [method.md](../FUN_0044da30_0x44da30/method.md) | No |
| `FUN_006117d0` | `0x6117d0` | — | [method.md](../FUN_006117d0_0x6117d0/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00616860` | `0x616860` | — | [method.md](../FUN_00616860_0x616860/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_005e04b0` | `0x5e04b0` | — | [method.md](../FUN_005e04b0_0x5e04b0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006836f0` | `0x6836f0` | — | [method.md](../FUN_006836f0_0x6836f0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `thunk_FUN_01566e30` | `0x420b80` | — | [method.md](../thunk_FUN_01566e30_0x420b80/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_006114c0` | `0x6114c0` | — | [method.md](../FUN_006114c0_0x6114c0/method.md) | No |
| `FUN_00611760` | `0x611760` | — | [method.md](../FUN_00611760_0x611760/method.md) | No |
| `FUN_006143e0` | `0x6143e0` | — | [method.md](../FUN_006143e0_0x6143e0/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_0055e750` | `0x55e750` | — | [method.md](../FUN_0055e750_0x55e750/method.md) | No |
| `FUN_00632140` | `0x632140` | — | [method.md](../FUN_00632140_0x632140/method.md) | No |
| `FUN_0043e0c0` | `0x43e0c0` | — | [method.md](../FUN_0043e0c0_0x43e0c0/method.md) | No |
| `FUN_006eaba0` | `0x6eaba0` | — | [method.md](../FUN_006eaba0_0x6eaba0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00631f80` | `0x631f80` | — | [method.md](../FUN_00631f80_0x631f80/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_0156f300` | `0x48e610` | — | [method.md](../thunk_FUN_0156f300_0x48e610/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |
| `FUN_006913a0` | `0x6913a0` | — | [method.md](../FUN_006913a0_0x6913a0/method.md) | No |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |
| `FUN_0046ff20` | `0x46ff20` | — | [method.md](../FUN_0046ff20_0x46ff20/method.md) | No |
| `FUN_00401f53` | `0x401f53` | — | [method.md](../FUN_00401f53_0x401f53/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| float[6] | float[6 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |
| bool | bool | — |
| float10 | float10 | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x614720` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x614722` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ef8e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x61472d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x61472d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x61473e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x614745` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x614751` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x614754` | **COPY** | `(unique, 0x10000cd3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x614756` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x61475a` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x61475e` | **SUBPIECE** | `(stack, 0xffffffffffffff2a, 2)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x61475e` | **PIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff2a, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x614763` | **SUBPIECE** | `(stack, 0xffffffffffffff2e, 2)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x614763` | **PIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2e, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 14 | `0x614768` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x614770` | **PTRSUB** | `(unique, 0x10000d04, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x614770` | **INT_MULT** | `(unique, 0x10000d10, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer multiplication |
| 17 | `0x614770` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000d04, 4), (unique, 0x10000d10, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x61477a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439c0, 8)` | Direct function call |
| 19 | `0x61477a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61477a` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61477a` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x61477a` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x61477a` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x61477a` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x61477a` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x61477a` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61477a` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61477a` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x61477a` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x61477a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x61477a` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x61477a` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x61477a` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x61477a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x61477a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x61477a` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x61477a` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x61477a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x61477a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x61477a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x61477a` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x61477a` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x61477a` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x61477a` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x61477a` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61477a` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x61477a` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x61477a` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61477a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000f7e, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x61477a` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x61477a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x61477a` | **COPY** | `(unique, 0x10000f7e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x61477f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x614781` | **CBRANCH** | `` | `(ram, 0x61478c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x614788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x61478a` | **CBRANCH** | `` | `(ram, 0x614793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x61479b` | **CALL** | `(unique, 0x10000fb6, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 100 | `0x61479b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x61479b` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x61479b` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x61479b` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x61479b` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x61479b` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x61479b` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x61479b` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x61479b` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x61479b` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x61479b` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x61479b` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x61479b` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x61479b` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x61479b` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x61479b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x61479b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61479b` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61479b` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x61479b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x61479b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x61479b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x61479b` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x61479b` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61479b` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61479b` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x61479b` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x61479b` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x61479b` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x61479b` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x61479b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x61479b` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x61479b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x61479b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6147a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x6147a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6147a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x6147a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x6147a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6147ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 178 | `0x6147ae` | **INT_ADD** | `(unique, 0x10000fba, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 179 | `0x6147ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x6147ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6147b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x6147c1` | **CBRANCH** | `` | `(ram, 0x6147c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x6147c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x6147c5` | **BRANCH** | `` | `(ram, 0x6147c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x6147c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x6147c9` | **INT_ADD** | `(unique, 0x10000fbe, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 187 | `0x6147c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x6147c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6147c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6147cf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 191 | `0x6147cf` | **CBRANCH** | `` | `(ram, 0x6148aa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6147cf` | **COPY** | `(unique, 0x10000fa6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x6147d5` | **INT_ADD** | `(unique, 0x10000fc2, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 194 | `0x6147d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x6147d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6147db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x6147dd` | **CBRANCH** | `` | `(ram, 0x6147e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6147df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x6147e1` | **BRANCH** | `` | `(ram, 0x6147e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x6147e3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6147e5` | **INT_ADD** | `(unique, 0x10000fc6, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 202 | `0x6147e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x6147e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x6147e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6147e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6147ef` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc0ec68, 4), (unique, 0x10000fca, 4)` | Signed integer less-than (<) |
| 207 | `0x6147ef` | **CBRANCH** | `` | `(ram, 0x6148aa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6147ef` | **CAST** | `(unique, 0x10000fca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6147f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443ac0, 8)` | Direct function call |
| 210 | `0x6147f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6147f5` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6147f5` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6147f5` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6147f5` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6147f5` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6147f5` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6147f5` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6147f5` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6147f5` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6147f5` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6147f5` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6147f5` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6147f5` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6147f5` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6147f5` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6147f5` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6147f5` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6147f5` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6147f5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6147f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6147f5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6147f5` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6147f5` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6147f5` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6147f5` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6147f5` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6147f5` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6147f5` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6147f5` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6147f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000fa6, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6147f5` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6147f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x6147fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x6147fc` | **CBRANCH** | `` | `(ram, 0x6148aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x614802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 287 | `0x614804` | **INT_ADD** | `(unique, 0x10000fce, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 288 | `0x614804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x614804` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x61480a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000269, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x61480a` | **INT_AND** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 292 | `0x61480d` | **CBRANCH** | `` | `(ram, 0x6148aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x614813` | **INT_ADD** | `(unique, 0x10000fd2, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 294 | `0x614813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x614813` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x614819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x61481b` | **CBRANCH** | `` | `(ram, 0x614821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x61481d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 299 | `0x61481f` | **BRANCH** | `` | `(ram, 0x614823, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x614821` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x614823` | **INT_ADD** | `(unique, 0x10000fd6, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| 302 | `0x614823` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x614823` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x614823` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x614823` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x61482f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000fda, 4), (ram, 0x969098, 4)` | Signed integer less-than-or-equal (<=) |
| 307 | `0x61482f` | **CBRANCH** | `` | `(ram, 0x614884, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 308 | `0x61482f` | **CAST** | `(unique, 0x10000fda, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x614831` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d08, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 310 | `0x614831` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000fde, 4)` | Load value from memory address |
| 311 | `0x614831` | **INT_ZEXT** | `(unique, 0x10000fe2, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 312 | `0x614831` | **PTRSUB** | `(unique, 0x10000d08, 4)` | `(const, 0x0, 4), (const, 0xb7cec8, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x614831` | **CAST** | `(unique, 0x10000fde, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 314 | `0x614831` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fe2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x614838` | **INT2FLOAT** | `(unique, 0x10000c0c, 4)` | `(ram, 0x969094, 4)` | P-code operation |
| | | | | | |
| 316 | `0x614842` | **INT2FLOAT** | `(unique, 0x10000c10, 4)` | `(unique, 0x10000fe6, 4)` | P-code operation |
| 317 | `0x614842` | **CAST** | `(unique, 0x10000fe6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x614846` | **FLOAT_MULT** | `(unique, 0x10000c08, 4)` | `(unique, 0x10000c10, 4), (ram, 0x8a5b20, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x61484c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c08, 4), (unique, 0x10000c0c, 4)` | Floating-point less-than |
| 320 | `0x61484c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000c08, 4), (unique, 0x10000c0c, 4)` | Floating-point equality comparison |
| | | | | | |
| 321 | `0x614850` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 322 | `0x614853` | **CBRANCH** | `` | `(ram, 0x614884, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x614866` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690a8, 4)` | Integer addition |
| | | | | | |
| 324 | `0x61486e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x9690a0, 4)` | Integer addition |
| | | | | | |
| 325 | `0x614876` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x96909c, 4)` | Integer addition |
| | | | | | |
| 326 | `0x614878` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x969094, 4)` | Integer addition |
| | | | | | |
| 327 | `0x61487a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x969098, 4)` | Integer addition |
| | | | | | |
| 328 | `0x614882` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0x8a5b24, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 329 | `0x614882` | **CBRANCH** | `` | `(ram, 0x6148aa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x614884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x614884` | **COPY** | `(unique, 0x10000cd2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x614886` | **CALL** | `(unique, 0x10000fea, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 333 | `0x614886` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x614886` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x614886` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x614886` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x614886` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x614886` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x614886` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x614886` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x614886` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x614886` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x614886` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x614886` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x614886` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x614886` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x614886` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x614886` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x614886` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x614886` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x614886` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x614886` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x614886` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x614886` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x614886` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x614886` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x614886` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x614886` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x614886` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x614886` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x614886` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x614886` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x614886` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x614886` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x614886` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x614886` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000fea, 10)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x61488b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x422a0000, 4)` | P-code operation |
| 409 | `0x61488b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x614891` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 411 | `0x614898` | **CALL** | `(unique, 0x10000ff4, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 412 | `0x614898` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x614898` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x614898` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x614898` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x614898` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x614898` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x614898` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x614898` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x614898` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x614898` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x614898` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x614898` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x614898` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x614898` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x614898` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x614898` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x614898` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x614898` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x614898` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x614898` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x614898` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x614898` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x614898` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x614898` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x614898` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x614898` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x614898` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x614898` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x614898` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x614898` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x614898` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x614898` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x614898` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x614898` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ff4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x61489d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 488 | `0x61489d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x6148a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 490 | `0x6148aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 491 | `0x6148aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6148aa` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4), (ram, 0x8a5b20, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6148aa` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4), (ram, 0x8a5b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6148aa` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2), (ram, 0x8cd5a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6148aa` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (ram, 0x8d2530, 4), (ram, 0x8d2530, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6148aa` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (ram, 0x8d2534, 4), (ram, 0x8d2534, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6148aa` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (ram, 0x8d2538, 4), (ram, 0x8d2538, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6148aa` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4), (ram, 0x8d253c, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6148aa` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (ram, 0x8e6314, 1), (ram, 0x8e6314, 1...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6148aa` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (ram, 0x8e6328, 1), (ram, 0x8e6328, 1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6148aa` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (ram, 0x8e633c, 1), (ram, 0x8e633c, 1...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6148aa` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (ram, 0x969094, 4), (ram, 0x969094, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6148aa` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6148aa` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (ram, 0x96909c, 4), (ram, 0x96909c, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6148aa` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6148aa` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6148aa` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6148aa` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6148aa` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (ram, 0x96917a, 1), (ram, 0x96917a, 1...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6148aa` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6148aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6148aa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6148aa` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4), (ram, 0xc0bc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6148aa` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4), (ram, 0xc0bc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6148aa` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4), (ram, 0xc0bc48, 4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6148aa` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6148aa` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6148aa` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6148aa` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (ram, 0xc19708, 4), (ram, 0xc19708, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6148aa` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (ram, 0xc1970c, 4), (ram, 0xc1970c, 4...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6148aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6148aa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000fa6, 4), (unique, 0x10000fa6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6148aa` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6148aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6148aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6148aa` | **MULTIEQUAL** | `(unique, 0x10000cd1, 1)` | `(unique, 0x10000cd3, 1), (unique, 0x10000cd3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x6148af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x6148b1` | **CBRANCH** | `` | `(ram, 0x6148d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x6148c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (ram, 0x8d2530, 4)` | Floating-point less-than |
| | | | | | |
| 645 | `0x6148c4` | **CBRANCH** | `` | `(ram, 0x6148d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x6148cd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc0ec68, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 647 | `0x6148cd` | **CBRANCH** | `` | `(ram, 0x6148d1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 648 | `0x6148cf` | **COPY** | `(unique, 0x10000cd0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x6148d1` | **INT2FLOAT** | `(unique, 0x10000c20, 4)` | `(ram, 0x8d2538, 4)` | P-code operation |
| 650 | `0x6148d1` | **MULTIEQUAL** | `(unique, 0x10000ccf, 1)` | `(unique, 0x10000cd1, 1), (unique, 0x10000cd1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x6148db` | **CALL** | `` | `(ram, 0x43d1f0, 8)` | Direct function call |
| 652 | `0x6148db` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6148db` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6148db` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6148db` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6148db` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6148db` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6148db` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6148db` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6148db` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6148db` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6148db` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6148db` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6148db` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6148db` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6148db` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6148db` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6148db` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6148db` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6148db` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6148db` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6148db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6148db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6148db` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6148db` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6148db` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6148db` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6148db` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6148db` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6148db` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6148db` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6148db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000c20, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6148db` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6148db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x6148e6` | **FLOAT_ADD** | `(unique, 0x10000c28, 4)` | `(ram, 0xc0bc40, 4), (ram, 0xc0bc44, 4)` | Floating-point addition |
| | | | | | |
| 728 | `0x6148ec` | **FLOAT_ADD** | `(unique, 0x10000c2c, 4)` | `(unique, 0x10000c28, 4), (ram, 0xc0bc48, 4)` | Floating-point addition |
| | | | | | |
| 729 | `0x6148f2` | **FLOAT_ADD** | `(unique, 0x10000c30, 4)` | `(unique, 0x10000c2c, 4), (ram, 0xc0e978, 4)` | Floating-point addition |
| | | | | | |
| 730 | `0x6148fc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c30, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 731 | `0x614903` | **CBRANCH** | `` | `(ram, 0x61490b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x614909` | **BRANCH** | `` | `(ram, 0x61490d, 1)` | Unconditional jump to target address |
| 733 | `0x614909` | **COPY** | `(unique, 0x10000f8a, 4)` | `(unique, 0x10000c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x61490d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000f8a, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x614912` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 736 | `0x614914` | **CBRANCH** | `` | `(ram, 0x614920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x614916` | **INT2FLOAT** | `(unique, 0x10000c45, 4)` | `(ram, 0x8d253c, 4)` | P-code operation |
| | | | | | |
| 738 | `0x614920` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72dd90, 8)` | Direct function call |
| 739 | `0x614920` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x614920` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x614920` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x614920` | **INDIRECT** | `(ram, 0x8cd5a8, 2)` | `(ram, 0x8cd5a8, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x614920` | **INDIRECT** | `(ram, 0x8d2530, 4)` | `(ram, 0x8d2530, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x614920` | **INDIRECT** | `(ram, 0x8d2534, 4)` | `(ram, 0x8d2534, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x614920` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x614920` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x614920` | **INDIRECT** | `(ram, 0x8e6314, 1)` | `(ram, 0x8e6314, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x614920` | **INDIRECT** | `(ram, 0x8e6328, 1)` | `(ram, 0x8e6328, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x614920` | **INDIRECT** | `(ram, 0x8e633c, 1)` | `(ram, 0x8e633c, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x614920` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x614920` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x614920` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x614920` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x614920` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x614920` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x614920` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x614920` | **INDIRECT** | `(ram, 0x96917a, 1)` | `(ram, 0x96917a, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x614920` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x614920` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x614920` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x614920` | **INDIRECT** | `(ram, 0xc0bc40, 4)` | `(ram, 0xc0bc40, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x614920` | **INDIRECT** | `(ram, 0xc0bc44, 4)` | `(ram, 0xc0bc44, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x614920` | **INDIRECT** | `(ram, 0xc0bc48, 4)` | `(ram, 0xc0bc48, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x614920` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x614920` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x614920` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x614920` | **INDIRECT** | `(ram, 0xc19708, 4)` | `(ram, 0xc19708, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x614920` | **INDIRECT** | `(ram, 0xc1970c, 4)` | `(ram, 0xc1970c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x614920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffedf, 1)` | `(stack, 0xfffffffffffffedf, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x614920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x10000c45, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffefe, 1)` | `(stack, 0xfffffffffffffefe, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x614920` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x614920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)