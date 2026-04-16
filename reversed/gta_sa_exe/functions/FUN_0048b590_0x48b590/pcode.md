_Part 1 of 14_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0048b590`

> **Function:** `FUN_0048b590` | **Entry:** `0x48b590` | **Total ops:** 12875

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464790` | `0x464790` | — | [method.md](../FUN_00464790_0x464790/method.md) | No |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00404910` | `0x404910` | — | [method.md](../FUN_00404910_0x404910/method.md) | No |
| `thunk_FUN_01568bd0` | `0x454ac0` | — | [method.md](../thunk_FUN_01568bd0_0x454ac0/method.md) | No |
| `FUN_00464370` | `0x464370` | — | [method.md](../FUN_00464370_0x464370/method.md) | No |
| `FUN_0044fee0` | `0x44fee0` | — | [method.md](../FUN_0044fee0_0x44fee0/method.md) | No |
| `FUN_004505e0` | `0x4505e0` | — | [method.md](../FUN_004505e0_0x4505e0/method.md) | No |
| `FUN_004048e0` | `0x4048e0` | — | [method.md](../FUN_004048e0_0x4048e0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_004094b0` | `0x4094b0` | — | [method.md](../FUN_004094b0_0x4094b0/method.md) | No |
| `thunk_FUN_0156ab70` | `0x460df0` | — | [method.md](../thunk_FUN_0156ab70_0x460df0/method.md) | No |
| `thunk_FUN_0156ef70` | `0x460ec0` | — | [method.md](../thunk_FUN_0156ef70_0x460ec0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_00464250` | `0x464250` | — | [method.md](../FUN_00464250_0x464250/method.md) | No |
| `FUN_00582870` | `0x582870` | — | [method.md](../FUN_00582870_0x582870/method.md) | No |
| `FUN_00583920` | `0x583920` | — | [method.md](../FUN_00583920_0x583920/method.md) | No |
| `FUN_00583d70` | `0x583d70` | — | [method.md](../FUN_00583d70_0x583d70/method.md) | No |
| `FUN_006a2450` | `0x6a2450` | — | [method.md](../FUN_006a2450_0x6a2450/method.md) | No |
| `FUN_006a2460` | `0x6a2460` | — | [method.md](../FUN_006a2460_0x6a2460/method.md) | No |
| `FUN_006a2470` | `0x6a2470` | — | [method.md](../FUN_006a2470_0x6a2470/method.md) | No |
| `FUN_0044f8c0` | `0x44f8c0` | — | [method.md](../FUN_0044f8c0_0x44f8c0/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_00465040` | `0x465040` | — | [method.md](../FUN_00465040_0x465040/method.md) | No |
| `FUN_0056ea30` | `0x56ea30` | — | [method.md](../FUN_0056ea30_0x56ea30/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006af910` | `0x6af910` | — | [method.md](../FUN_006af910_0x6af910/method.md) | No |
| `FUN_004e3ed0` | `0x4e3ed0` | — | [method.md](../FUN_004e3ed0_0x4e3ed0/method.md) | No |
| `FUN_00410c00` | `0x410c00` | — | [method.md](../FUN_00410c00_0x410c00/method.md) | No |
| `FUN_00487d10` | `0x487d10` | — | [method.md](../FUN_00487d10_0x487d10/method.md) | No |
| `FUN_00489150` | `0x489150` | — | [method.md](../FUN_00489150_0x489150/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f690` | `0x62f690` | — | [method.md](../FUN_0062f690_0x62f690/method.md) | No |
| `FUN_00465c20` | `0x465c20` | — | [method.md](../FUN_00465c20_0x465c20/method.md) | No |
| `FUN_00463d50` | `0x463d50` | — | [method.md](../FUN_00463d50_0x463d50/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0156ace0` | `0x4704b0` | — | [method.md](../thunk_FUN_0156ace0_0x4704b0/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `thunk_FUN_0156b210` | `0x470510` | — | [method.md](../thunk_FUN_0156b210_0x470510/method.md) | No |
| `FUN_0048b570` | `0x48b570` | — | [method.md](../FUN_0048b570_0x48b570/method.md) | No |
| `FUN_005e7cb0` | `0x5e7cb0` | — | [method.md](../FUN_005e7cb0_0x5e7cb0/method.md) | No |
| `thunk_FUN_0156f340` | `0x464700` | — | [method.md](../thunk_FUN_0156f340_0x464700/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `thunk_FUN_01561c50` | `0x44cda0` | — | [method.md](../thunk_FUN_01561c50_0x44cda0/method.md) | No |
| `FUN_00499500` | `0x499500` | — | [method.md](../FUN_00499500_0x499500/method.md) | No |
| `FUN_0055fec0` | `0x55fec0` | — | [method.md](../FUN_0055fec0_0x55fec0/method.md) | No |
| `FUN_0055ff20` | `0x55ff20` | — | [method.md](../FUN_0055ff20_0x55ff20/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_00558d10` | `0x558d10` | — | [method.md](../FUN_00558d10_0x558d10/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_00659410` | `0x659410` | — | [method.md](../FUN_00659410_0x659410/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00608540` | `0x608540` | — | [method.md](../FUN_00608540_0x608540/method.md) | No |
| `FUN_006083e0` | `0x6083e0` | — | [method.md](../FUN_006083e0_0x6083e0/method.md) | No |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `thunk_FUN_0156cd40` | `0x4442d0` | — | [method.md](../thunk_FUN_0156cd40_0x4442d0/method.md) | No |
| `thunk_FUN_01565d40` | `0x4637e0` | — | [method.md](../thunk_FUN_01565d40_0x4637e0/method.md) | No |
| `FUN_006a4520` | `0x6a4520` | — | [method.md](../FUN_006a4520_0x6a4520/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |
| `FUN_00588e30` | `0x588e30` | — | [method.md](../FUN_00588e30_0x588e30/method.md) | No |
| `FUN_00408115` | `0x408115` | — | [method.md](../FUN_00408115_0x408115/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined2 | undefined2 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b590` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x48b592` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8384ba, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x48b59d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x48b59d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x48b5c6` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 2)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x48b5c6` | **PIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff7a, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 71 | `0x48b5cb` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x48b5cb` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7e, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 73 | `0x48b5dd` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 74 | `0x48b5dd` | **COPY** | `(unique, 0x1000109e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x48b5e8` | **CALL** | `(unique, 0x100012ba, 4)` | `(ram, 0x464790, 8), (const, 0x2, 4)` | Direct function call |
| 76 | `0x48b5e8` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x48b5e8` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x48b5e8` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x48b5e8` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x48b5e8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x48b5e8` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x48b5e8` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x48b5e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001096, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x48b5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x48b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x48b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x48b5e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x48b5e8` | **COPY** | `(unique, 0x10001096, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 129 | `0x48b5e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x48b5f3` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 131 | `0x48b5f3` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x48b5f3` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x48b5f3` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x48b5f3` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x48b5f3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x48b5f3` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x48b5f3` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x48b5f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x48b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x48b5f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x48b5f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x48b5f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x48b5fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x48b602` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100012be, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 185 | `0x48b602` | **CAST** | `(unique, 0x100012be, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x48b608` | **CALL** | `` | `(ram, 0x4859d0, 8), (unique, 0x19000, 1)` | Direct function call |
| 187 | `0x48b608` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x48b608` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x48b608` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x48b608` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x48b608` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x48b608` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x48b608` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x48b608` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x48b608` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x48b608` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x48b608` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x48b608` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x48b608` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x48b608` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x48b608` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x48b608` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x48b608` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x48b608` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x48b60f` | **BRANCH** | `` | `(ram, 0x48cc3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x48b618` | **CALL** | `(unique, 0x100012b2, 4)` | `(ram, 0x464790, 8), (const, 0x1, 4)` | Direct function call |
| 241 | `0x48b618` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x48b618` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x48b618` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x48b618` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x48b618` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x48b618` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x48b618` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x48b618` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x48b618` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x48b618` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x48b618` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x48b618` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x48b618` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x48b618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001092, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x48b618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x48b618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x48b618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x48b618` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1528, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x48b618` | **COPY** | `(unique, 0x10001092, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 294 | `0x48b618` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x48b623` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 296 | `0x48b623` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x48b623` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x48b623` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x48b623` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x48b623` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x48b623` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x48b623` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x48b623` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x48b623` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x48b623` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x48b623` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x48b623` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x48b623` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x48b623` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x48b623` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x48b623` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x48b623` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x48b623` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1530, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x48b62e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x48b632` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100012b6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 350 | `0x48b632` | **CAST** | `(unique, 0x100012b6, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x48b638` | **CALL** | `` | `(ram, 0x4859d0, 8), (unique, 0x19000, 1)` | Direct function call |
| 352 | `0x48b638` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x48b638` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x48b638` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x48b638` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x48b638` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x48b638` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x48b638` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x48b638` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x48b638` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x48b638` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x48b638` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x48b638` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x48b638` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x48b638` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x48b638` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x48b638` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x48b638` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x48b638` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x48b63f` | **BRANCH** | `` | `(ram, 0x48cc3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x48b648` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 406 | `0x48b648` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x48b648` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x48b648` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x48b648` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x48b648` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x48b648` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x48b648` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x48b648` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x48b648` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x48b648` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x48b648` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x48b648` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x48b648` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x48b648` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000108e, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x48b648` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x48b648` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x48b648` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x48b648` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x48b648` | **COPY** | `(unique, 0x1000108e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x48b651` | **CALL** | `(unique, 0x100012aa, 4)` | `(ram, 0x464790, 8), (const, 0x2, 4)` | Direct function call |
| 460 | `0x48b651` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x48b651` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x48b651` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x48b651` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x48b651` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x48b651` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x48b651` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x48b651` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x48b651` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x48b651` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x48b651` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x48b651` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x48b651` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x48b651` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x48b651` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x48b651` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x48b651` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x48b651` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14ff, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x48b651` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x48b656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x48b660` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x100012ae, 4)` | Signed integer less-than (<) |
| 515 | `0x48b660` | **CAST** | `(unique, 0x100012ae, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x48b666` | **CALL** | `` | `(ram, 0x4859d0, 8), (unique, 0x19000, 1)` | Direct function call |
| 517 | `0x48b666` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x48b666` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x48b666` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x48b666` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x48b666` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x48b666` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x48b666` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x48b666` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x48b666` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x48b666` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x48b666` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x48b666` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x48b666` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x48b666` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x48b666` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x48b666` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x48b666` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x48b666` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x48b66d` | **BRANCH** | `` | `(ram, 0x48cc3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 570 | `0x48b676` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 571 | `0x48b676` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x48b676` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x48b676` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x48b676` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x48b676` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x48b676` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x48b676` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x48b676` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x48b676` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x48b676` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x48b676` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x48b676` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x48b676` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x48b676` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000108a, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x48b676` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x48b676` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x48b676` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x48b676` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x48b676` | **COPY** | `(unique, 0x1000108a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x48b67f` | **CALL** | `(unique, 0x1000129e, 4)` | `(ram, 0x464790, 8), (const, 0x1, 4)` | Direct function call |
| 625 | `0x48b67f` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x48b67f` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x48b67f` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x48b67f` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x48b67f` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x48b67f` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x48b67f` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x48b67f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x48b67f` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x48b67f` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x48b67f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x48b67f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x48b67f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x48b67f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x48b67f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x48b67f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000129e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x48b684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 679 | `0x48b68e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x100012a2, 4)` | Signed integer less-than (<) |
| 680 | `0x48b68e` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000f76, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 681 | `0x48b68e` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (unique, 0x19000, 1)` | Concatenate two values into a larger one |
| 682 | `0x48b68e` | **INT_RIGHT** | `(unique, 0x10000f76, 4)` | `(unique, 0x100012a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 683 | `0x48b68e` | **CAST** | `(unique, 0x100012a2, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| 684 | `0x48b68e` | **CAST** | `(unique, 0x100012a6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x48b694` | **CALL** | `` | `(ram, 0x4859d0, 8), (register, 0x8, 4)` | Direct function call |
| 686 | `0x48b694` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x48b694` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x48b694` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x48b694` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x48b694` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x48b694` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x48b694` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x48b694` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x48b694` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x48b694` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x48b694` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x48b694` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x48b694` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x48b694` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x48b694` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x48b694` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x48b694` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x48b694` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x48b69b` | **BRANCH** | `` | `(ram, 0x48cc3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 739 | `0x48b6a4` | **CALL** | `(unique, 0x10001296, 4)` | `(ram, 0x464790, 8), (const, 0x2, 4)` | Direct function call |
| 740 | `0x48b6a4` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x48b6a4` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x48b6a4` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x48b6a4` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x48b6a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x48b6a4` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x48b6a4` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x48b6a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001086, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x48b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x48b6a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x48b6a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x48b6a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x48b6a4` | **COPY** | `(unique, 0x10001086, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 793 | `0x48b6a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x48b6af` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 795 | `0x48b6af` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x48b6af` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x48b6af` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43ca4, 4)` | `(ram, 0xa43ca4, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x48b6af` | **INDIRECT** | `(ram, 0xa43ca8, 4)` | `(ram, 0xa43ca8, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x48b6af` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x48b6af` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x48b6af` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x48b6af` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x48b6af` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x48b6af` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x48b6af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x48b6af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x48b6af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x48b6af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x48b6af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 847 | `0x48b6ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 848 | `0x48b6be` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000129a, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 849 | `0x48b6be` | **CAST** | `(unique, 0x1000129a, 4)` | `(ram, 0xa43c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x48b6c4` | **CALL** | `` | `(ram, 0x4859d0, 8), (unique, 0x18900, 1)` | Direct function call |
| 851 | `0x48b6c4` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x48b6c4` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x48b6c4` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x48b6c4` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x48b6c4` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x48b6c4` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x48b6c4` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x48b6c4` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x48b6c4` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)